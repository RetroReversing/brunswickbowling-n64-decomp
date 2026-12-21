#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to linkNodeAtHead in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to linkNodeAtHead in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FFAC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to linkNodeAtHead in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to linkNodeAtHead in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C3FC in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1D0C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to linkNodeAtHead in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to linkNodeAtHead in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to linkNodeAtHead in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
struct N { struct N *next; struct N **prev; };
/* Links node at the front of the list whose head pointer is *head, fixing up the old head's prev link. */ void alLink(struct N *node, struct N **head) { node->next = *head; node->prev = head; if (*head) (*head)->prev = (struct N **)node; *head = node; }

