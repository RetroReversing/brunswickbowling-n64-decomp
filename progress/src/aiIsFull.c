/* Returns 1 when the AI DMA buffer is full (AI_STATUS bit 31 is set), else 0. */
static inline s32 aiStatusBelow(s32 limit)
{
    return (*((volatile s32 *) 0xA450000C)) < limit;
}

s32 aiIsFull(void)
{
    return aiStatusBelow(0);
}
