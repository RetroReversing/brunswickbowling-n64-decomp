extern f64 D_8007F580[];

/* Returns the double in the threshold table D_8007F580 selected by the byte at entry+0x22. */ f64 getIndexedThreshold(void *entry) {
    return D_8007F580[*((unsigned char *) entry + 0x22)];
}
