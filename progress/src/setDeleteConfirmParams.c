extern s32 D_800832D4[];
/* Stores the delete-confirm values in the shared confirm block and sets the dialog's word at +0x50 to arg1. */ void setDeleteConfirmParams(s32 *dialog, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 *confirmParams = D_800832D4;
    dialog[20] = arg1;
    confirmParams[1] = arg2;
    confirmParams[5] = arg3;
    confirmParams[2] = arg4;
    confirmParams[6] = arg5;
}
