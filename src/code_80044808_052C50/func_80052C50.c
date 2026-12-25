#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
struct huft {
    u8 e;
    u8 b;
    union {
        u16 n;
        struct huft *t;
    } v;
};

extern u32 D_800A2920[];
extern s32 D_800A2970[];
extern struct huft *D_800A29C0[];
extern u32 D_800A2A00[];
extern u32 D_800A2E80[];
s32 allocHeapBytes();
s32 releaseHeapBlock();

/* Builds a DEFLATE (inflate) Huffman lookup table from code lengths, writing the root table to t and the root bit count to m; returns 0 on success, 1 if out of memory, 2 for an incomplete set, 6 for an over-subscribed one. */ s32 func_80052C50(u32 *b, u32 n, u32 s, u16 *d, u16 *e, struct huft **t, u32 *m)
{
    u32 a;
    u32 el;
    u32 f;
    s32 g;
    s32 *l = D_800A2970 + 1;
    s32 h;
    register u32 i;
    register u32 j;
    register s32 k;
    register u32 *p;
    register struct huft *q;
    struct huft r;
    register s32 w;
    u32 *xp;
    s32 y;
    u32 z;

    el = n > 256 ? b[256] : 16;
    for (i = 0; i < 17; i++)
        D_800A2920[i] = 0;
    p = b;
    i = n;
    do {
        D_800A2920[*p++]++;
    } while (--i);
    if (D_800A2920[0] == n) {
        *t = 0;
        *m = 0;
        return 0;
    }

    for (j = 1; j <= 16; j++)
        if (D_800A2920[j])
            break;
    k = j;
    if (*m < j)
        *m = j;
    for (i = 16; i; i--)
        if (D_800A2920[i])
            break;
    g = i;
    if (*m > i)
        *m = i;

    for (y = 1 << j; j < i; j++, y <<= 1)
        if ((y -= D_800A2920[j]) < 0)
            return 6;
    if ((y -= D_800A2920[i]) < 0)
        return 6;
    D_800A2920[i] += y;

    D_800A2E80[1] = j = 0;
    p = D_800A2920 + 1;
    xp = D_800A2E80 + 2;
    while (--i) {
        *xp++ = (j += *p++);
    }

    p = b;
    i = 0;
    do {
        if ((j = *p++) != 0)
            D_800A2A00[D_800A2E80[j]++] = i;
    } while (++i < n);

    D_800A2E80[0] = i = 0;
    p = D_800A2A00;
    h = -1;
    w = l[-1] = 0;
    D_800A29C0[0] = 0;
    q = 0;
    z = 0;

    for (; k <= g; k++) {
        a = D_800A2920[k];
        while (a--) {
            while (k > w + l[h]) {
                w += l[h++];

                z = (z = g - w) > *m ? *m : z;
                if ((f = 1 << (j = k - w)) > a + 1) {
                    f -= a + 1;
                    xp = D_800A2920 + k;
                    while (++j < z) {
                        if ((f <<= 1) <= *++xp)
                            break;
                        f -= *xp;
                    }
                }
                if ((u32)w + j > el && (u32)w < el)
                    j = el - w;
                z = 1 << j;
                l[h] = j;

                if ((q = (struct huft *)allocHeapBytes((z + 1) * sizeof(struct huft))) == 0) {
                    if (h)
                        releaseHeapBlock(D_800A29C0[0]);
                    return 1;
                }
                *t = q + 1;
                *(t = &(q->v.t)) = 0;
                D_800A29C0[h] = ++q;

                if (h) {
                    D_800A2E80[h] = i;
                    r.b = (u8)l[h - 1];
                    r.e = (u8)(16 + j);
                    r.v.t = q;
                    j = (i & ((1 << w) - 1)) >> (w - l[h - 1]);
                    D_800A29C0[h - 1][j] = r;
                }
            }

            r.b = (u8)(k - w);
            if (p >= D_800A2A00 + n)
                r.e = 99;
            else if (*p < s) {
                r.e = (u8)(*p < 256 ? 16 : 15);
                r.v.n = (u16)*p++;
            } else {
                r.e = (u8)e[*p - s];
                r.v.n = d[*p++ - s];
            }

            f = 1 << (k - w);
            for (j = i >> w; j < z; j += f)
                q[j] = r;

            for (j = 1 << (k - 1); i & j; j >>= 1)
                i ^= j;
            i ^= j;

            while ((i & ((1 << w) - 1)) != D_800A2E80[h])
                w -= l[--h];
        }
    }

    *m = l[0];
    return y != 0 && g != 1 ? 2 : 0;
}

