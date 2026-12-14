void func_8004EA00(void *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4)
{
    u32 temp;
    u32 both;
    s32 a1;
    s32 a2;

    temp = (arg3 >> 2) & 0x3E;
    a1 = ((s8)arg1 << 8) & ~0x7FF;
    a2 = (arg2 << 3) & 0x7C0;
    a1 = a1 | a2;
    temp = temp | a1;
    temp = (arg4 & 1) | temp;
    temp = temp & 0xFFFF;
    both = (temp << 16) | temp;
    *(s32 *)((char *)arg0 + 0x98) = (s32)both >> 31;
    *(u32 *)((char *)arg0 + 0x9C) = both;
}
