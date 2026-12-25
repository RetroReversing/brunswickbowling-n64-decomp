extern s32 D_8007E4E0[];
/* Menu row callback for the bowler edit list: stores the chosen value in the shared edit slot and returns 1 to keep the menu open. */ s32 setEditMenuValue(s32 value) {
    D_8007E4E0[0] = value;
    return 1;
}
