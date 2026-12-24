typedef struct {
    u8 pad0[0x14];
    s16 *colors;
    u8 pad18[4];
    u16 ncolors;
    u8 pad1E[2];
} Texture;

typedef struct {
    u8 pad0[0x10];
    u32 count;
    u8 pad14[0x1C];
    Texture *textures;
} Model;

typedef struct {
    u8 pad0[0xC8];
    Model *model;
} Object;

typedef struct {
    u8 pad0[0x19];
    u8 ball;
} Player;

extern Object D_800926E8;
extern Player *playerNameTable[];
extern s32 currentPlayer;
extern s32 oilPatternIndex;
extern char D_80077FF8[];
void releaseAndFlushSlot(s32);
void getSlotLabel(s32, char *, s32 *, s32 *);
char *strcpy(char *, const char *);
void appendString(char *, char *);
void loadObject(Object *, char *, s32, s32, s32);
void setObjectPos(Object *, f32, f32, f32);
void setObjectTilt(Object *, f32);
void func_80050EA4(void);

void func_8003875C(s32 arg0, s32 arg1)
{
    char name[0x10];
    char label[8];
    s32 width;
    s32 height;
    u32 i;
    s32 j;
    Player **table;

    table = playerNameTable;
    releaseAndFlushSlot(arg0);
    getSlotLabel(table[currentPlayer]->ball, label, &width, &height);
    strcpy(name, label);
    if (arg1 != 0) {
        appendString(name, D_80077FF8);
    }
    loadObject(&D_800926E8, name, 1, 1, 1);
    if (arg1 != 0) {
        setObjectPos(&D_800926E8, -365.0f, 380.0f, 800.0f);
        setObjectTilt(&D_800926E8, 1.5707964f);
    } else if (oilPatternIndex == 0xE) {
        i = 0;
        while (1) {
            s16 *colors;

            if (i >= D_800926E8.model->count) {
                break;
            }
            colors = D_800926E8.model->textures[i].colors;

            for (j = 0; j < D_800926E8.model->textures[i].ncolors; j++) {
                u16 c = colors[j];
                s16 r = ((colors[j] & 0xF800) >> 11) - 4;
                s16 g = (c & 0x7C0) >> 6;
                s32 b = (c & 0x3E) >> 1;

                if (r < 0) {
                    r = 0;
                }
                g -= 4;
                if (g < 0) {
                    g = 0;
                }
                r <<= 11;
                g <<= 6;
                colors[j] = (c & 1) | (g | (r | b));
            }
            i++;
        }
    }
    func_80050EA4();
}
