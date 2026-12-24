extern char containerObjectType[];
extern char D_80078E50[];
extern char sentinelRootObject[];

typedef struct { u8 pad_0[0x8]; void *head; u8 pad_C[0x4]; char *type; } SentinelRoot;

void func_8003E4AC(void) {
    char *listHead;

    ((SentinelRoot *) sentinelRootObject)->type = containerObjectType;
    listHead = sentinelRootObject + 8;
    *(char **) (listHead + 4) = listHead;
    ((SentinelRoot *) sentinelRootObject)->head = listHead;
    ((SentinelRoot *) sentinelRootObject)->type = D_80078E50;
}
