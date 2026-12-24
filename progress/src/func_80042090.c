typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
} ListNode;

typedef struct {
    u8 pad0[8];
    ListNode node;
    void *type;
} Container;

extern u8 containerObjectType[];
extern u8 D_800796C8[];
extern Container D_8008EBD0;

void func_80042090(void) {
    Container *obj = &D_8008EBD0;
    ListNode *node = &obj->node;

    obj->type = containerObjectType;
    node->prev = node;
    obj->node.next = node;
    obj->type = D_800796C8;
}
