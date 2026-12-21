/* Calls each non-null function pointer in the table from first up to (not including) end, with no arguments. */
void callFunctionTable(s32 first, s32 end) {
    s32 (*entry)();

    if (first < end) {
        do {
            entry = *(s32 *)first;
            first += 4;
            if (entry != NULL) {
                entry();
            }
        } while (first < end);
    }
}
