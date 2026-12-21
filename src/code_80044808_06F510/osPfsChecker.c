#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800771D0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800289B0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsChecker in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsChecker in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055000 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsChecker in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsChecker in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsChecker in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsChecker in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s OSMesgQueue;

typedef struct {
    int         status;
    OSMesgQueue *queue;
    int         channel;
    u8          id[32];
    u8          label[32];
    int         version;
    int         dir_size;
    int         inode_table;
    int         minode_table;
    int         dir_table;
    int         inode_start_page;
    u8          banks;
    u8          activebank;
} OSPfs;

typedef struct {
    u16 fixed1;
    u16 start_address;
    u8  nintendo_chr[0x30];
    u8  game_title[16];
    u16 company_code;
    u8  body_code;
    u8  cart_type;
    u8  rom_size;
    u8  ram_size;
    u8  country_code;
    u8  fixed2;
    u8  version;
    u8  isum;
    u16 sum;
} OSGbpakId;

typedef union {
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} __OSInodeUnit;

typedef struct {
    u32 game_code;
    u16 company_code;
    __OSInodeUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} __OSDir;

typedef struct {
    __OSInodeUnit inode_page[128];
} __OSInode;

typedef struct {
    __OSInode inode;
    u8 bank;
    u8 map[(8 * 32)];
} __OSInodeCache;

extern s32 corrupted_init(OSPfs *pfs, __OSInodeCache *cache);
extern s32 pfsCountInodeCopies(OSPfs *pfs, __OSInodeUnit fpage, __OSInodeCache *cache);
extern s32 checkPakId(OSPfs *pfs);
extern s32 __osGetId(OSPfs *pfs);
extern s32 __osContRamRead(OSMesgQueue *mq, int channel, u16 address, u8 *buffer);
extern s32 __osContRamWrite(OSMesgQueue *mq, int channel, u16 address, u8 *buffer, int force);
extern s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);
extern s32 __osPfsSelectBank(OSPfs *pfs, u8 bank);
extern void bzero(void *, int);

/* Checks the pak file system: validates each directory entry's inode chain, wipes broken entries, then rebuilds the inode tables and updates the status flag. */ /* Checks the pak file system: validates each directory entry's inode chain, wipes broken entries, then rebuilds the inode tables and updates the status flag. */ s32 osPfsChecker(OSPfs* pfs) {
    int dirIndex;
    s32 result;
    __OSInodeUnit page;
    __OSInode checked_inode;
    __OSInode tmp_inode;
    __OSDir tmp_dir;
    __OSInodeUnit file_next_node[16];
    __OSInodeCache cache;
    int fixedCount = 0;
    u8 bank;
    u8 lastBank = 254;
    s32 chainDiff;
    s32 expectedChain;
    int keepCount;

    result = checkPakId(pfs);
    if (result == 2) {
        result = __osGetId(pfs);
    }
    if (result != 0) {
        return result;
    }

    result = corrupted_init(pfs, &cache);
    if (result != 0) return result;

    for (dirIndex = 0; dirIndex < pfs->dir_size; dirIndex++) {
        result = __osContRamRead(pfs->queue, pfs->channel, pfs->dir_table + dirIndex, (u8*)&tmp_dir);
        if (result != 0) return result;

        if (tmp_dir.company_code != 0 || tmp_dir.game_code != 0) {
            if (tmp_dir.company_code == 0 || tmp_dir.game_code == 0) {
                chainDiff = -1;
            } else {
                page = tmp_dir.start_page;
                expectedChain = chainDiff = 0;
                bank = 255;

                while (page.ipage >= pfs->inode_start_page
                       && page.inode_t.bank < pfs->banks
                       && page.inode_t.page >= 0x01
                       && page.inode_t.page < 0x80) {
                    if (bank != page.inode_t.bank) {
                        bank = page.inode_t.bank;

                        if (lastBank != bank) {
                            result = __osPfsRWInode(pfs, &tmp_inode, 0, bank);
                            lastBank = bank;
                        }

                        if (result != 0 && result != 3) {
                            return result;
                        }
                    }

                    if ((chainDiff = pfsCountInodeCopies(pfs, page, &cache) - expectedChain) != 0) {
                        break;
                    }

                    expectedChain = 1;
                    page = tmp_inode.inode_page[page.inode_t.page];
                }
            }

            if (chainDiff != 0 || page.ipage != 1) {
                /* chain is broken: wipe the directory entry and write it back */
                bzero(&tmp_dir, sizeof(__OSDir));

                if (pfs->activebank != 0) {
                    result = __osPfsSelectBank(pfs, 0);
                    if (result != 0) return result;
                }
                result = __osContRamWrite(pfs->queue, pfs->channel, pfs->dir_table + dirIndex, (u8*)&tmp_dir, 0);
                if (result != 0) return result;
                fixedCount++;
            }
        }
    }

    for (dirIndex = 0; dirIndex < pfs->dir_size; dirIndex++) {
        result = __osContRamRead(pfs->queue, pfs->channel, pfs->dir_table + dirIndex, (u8*)&tmp_dir);
        if (result != 0) return result;

        if (tmp_dir.company_code != 0 && tmp_dir.game_code != 0 &&
            tmp_dir.start_page.ipage >= (u16)pfs->inode_start_page) {
            file_next_node[dirIndex].ipage = tmp_dir.start_page.ipage;
        } else {
            file_next_node[dirIndex].ipage = 0;
        }
    }

    for (bank = 0; bank < pfs->banks; bank++) {
        result = __osPfsRWInode(pfs, &tmp_inode, 0, bank);
        if (result != 0 && result != 3) {
            return result;
        }

        keepCount = (bank > 0) ? 1 : pfs->inode_start_page;

        for (dirIndex = 0; dirIndex < keepCount; dirIndex++) {
            checked_inode.inode_page[dirIndex].ipage = tmp_inode.inode_page[dirIndex].ipage;
        }
        for (; dirIndex < 128; dirIndex++) {
            checked_inode.inode_page[dirIndex].ipage = 3;
        }

        for (dirIndex = 0; dirIndex < pfs->dir_size; dirIndex++) {
            while (file_next_node[dirIndex].inode_t.bank == bank &&
                   file_next_node[dirIndex].ipage >= (u16)pfs->inode_start_page) {
                u8 page_index = file_next_node[dirIndex].inode_t.page;
                file_next_node[dirIndex] = checked_inode.inode_page[page_index] = tmp_inode.inode_page[page_index];
            }
        }
        result = __osPfsRWInode(pfs, &checked_inode, 1, bank);
        if (result != 0) return result;
    }

    if (fixedCount) {
        pfs->status |= 0x2;
    } else {
        pfs->status &= ~0x2;
    }

    return 0;
}

