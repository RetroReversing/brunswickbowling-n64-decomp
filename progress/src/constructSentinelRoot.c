extern char containerObjectType[];
extern char D_80078E50[];
extern char sentinelRootObject[];

typedef struct { u8 pad_0[0x8]; void *head; u8 pad_C[0x4]; char *type; } SentinelRoot;

/* Sets up sentinelRootObject: installs the container vtable, makes its child list empty, then installs the sentinel vtable. */ void constructSentinelRoot(void) {
    char *childList;

    ((SentinelRoot *) sentinelRootObject)->type = containerObjectType;
    childList = sentinelRootObject + 8;
    *(char **) (childList + 4) = childList;
    ((SentinelRoot *) sentinelRootObject)->head = childList;
    ((SentinelRoot *) sentinelRootObject)->type = D_80078E50;
}
