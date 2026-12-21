#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to pfsCountInodeCopies in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800645C4 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077788 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D294 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028F68 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013084 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6494 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D1D4 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800555B8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodeCopies in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
	int		status;
	void	*queue;
	int		channel;
	u8		id[32];
	u8		label[32];
	int		version;
	int		dir_size;
	int		inode_table;
	int		minode_table;
	int		dir_table;
	int		inode_start_page;
	u8		banks;
	u8		activebank;
} OSPfs;

typedef union {
      struct
    {
          u8 bank;
          u8 page;
    } inode_t;
      u16 ipage;
} __OSInodeUnit;

typedef struct
{
      __OSInodeUnit inode_page[128];
} __OSInode;

typedef struct
{
      __OSInode inode;
      u8 bank;
      u8 map[(8  * 32 ) ];
} __OSInodeCache;

s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);

/* Looks up fpage (an inode page reference) in the inode cache of the pack. Loads
   the bank's inode table into the cache when needed, counts how many inode entries
   in the cached banks point at fpage, and returns 2 once it has found two copies. */
/* Counts how many inode entries in the cached banks point at inodePage, loading each needed bank into the cache; returns 2 as soon as two copies are found. */ /* Looks up an inode page in the pack's inode cache, loading banks as needed, and returns 2 once it finds two copies. */ s32 corrupted(OSPfs* pfs, __OSInodeUnit inodePage, __OSInodeCache* cache) {
    int entryIndex;
    int mapIndex;
    int copyCount;
    u8 bank;
    int firstEntry;
    s32 status;

    copyCount = 0;
    status = 0;
    mapIndex = (inodePage.inode_t.page / (128 / 32)) + (inodePage.inode_t.bank % 8) * 32;

    for (bank = 0; bank < pfs->banks; bank++) {
        firstEntry = bank > 0 ? 1 : pfs->inode_start_page;

        if (bank == inodePage.inode_t.bank || cache->map[mapIndex] & (1 << (bank % 8))) {
            if (bank != cache->bank) {
                status = __osPfsRWInode(pfs, &cache->inode, 0, bank);

                if (status != 0 && status != 3) {
                    return status;
                }

                cache->bank = bank;
            }

            for (entryIndex = firstEntry; copyCount < 2 && (entryIndex < ((s32) (sizeof(cache->inode.inode_page) / sizeof(cache->inode.inode_page[0])))); entryIndex++) {
                if (cache->inode.inode_page[entryIndex].ipage == inodePage.ipage) {
                    copyCount++;
                }
            }

            if (copyCount >= 2) {
                return 2;
            }
        }
    }
    return copyCount;
}

