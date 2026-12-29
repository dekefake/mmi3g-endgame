/* cflags: -gcc=3.4 -Os -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-delayed-branch */

struct SNfNode1 {
    const void *vt;
    int a;
};

struct SNfNode3 {
    const void *vt;
    int a;
    int b;
    int c;
};

char *nfPoolAlloc(char *pool, int size) __asm__("FUN_08a6c3e4");
char *nfPoolDeref(char *pool, char *handle) __asm__("FUN_08b04d18");
extern char g_nfNodeVt_0[] __asm__("d_0977aeb4");
extern char g_nfNodeVt_1[] __asm__("d_0977aeac");
extern char g_nfNodeVt_2[] __asm__("d_0977add4");
extern char g_nfNodeVt_3[] __asm__("d_0977adcc");
extern char g_nfNodeVt_4[] __asm__("d_0977adc4");
extern char g_nfNodeVt_5[] __asm__("d_0977aebc");
extern char g_nfNodeVt_6[] __asm__("d_0977ae6c");
extern char g_nfNodeVt_7[] __asm__("d_0977ad8c");
extern char g_nfNodeVt_8[] __asm__("d_0977ad1c");
extern char g_nfNodeVt_9[] __asm__("d_0977ad04");
extern char g_nfNodeVt_10[] __asm__("d_0977ae94");
extern char g_nfNodeVt_11[] __asm__("d_0977ae8c");
extern char g_nfNodeVt_12[] __asm__("d_0977ad84");
extern char g_nfNodeVt_13[] __asm__("d_0977ad44");
extern char g_nfNodeVt_14[] __asm__("d_0977c780");
extern char g_nfNodeVt_15[] __asm__("d_0977c770");
extern char g_nfNodeVt_16[] __asm__("d_0977c778");
extern char g_nfNodeVt_17[] __asm__("d_0977c768");
extern char g_nfNodeVt_18[] __asm__("d_0977c760");

char *nfCreateNode3_1(char *self, int a, int b, int c) __asm__("FUN_08acf870");
char *nfCreateNode3_1(char * const self, int a, int b, int c)
{
    char *r = nfPoolAlloc(self, 108);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode3 *s = (SNfNode3 *)(o + *(short *)q);
        s->a = a;
        s->vt = g_nfNodeVt_0;
        s->b = b;
        s->c = c;
    }
    return r;
}
char *nfCreateNode3_2(char *self, int a, int b, int c) __asm__("FUN_08acf8d4");
char *nfCreateNode3_2(char * const self, int a, int b, int c)
{
    char *r = nfPoolAlloc(self, 20);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode3 *s = (SNfNode3 *)(o + *(short *)q);
        s->a = a;
        s->vt = g_nfNodeVt_1;
        s->b = b;
        s->c = c;
    }
    return r;
}
char *nfCreateNode3_3(char *self, int a, int b, int c) __asm__("FUN_08ad00ec");
char *nfCreateNode3_3(char * const self, int a, int b, int c)
{
    char *r = nfPoolAlloc(self, 16);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode3 *s = (SNfNode3 *)(o + *(short *)q);
        s->a = a;
        s->vt = g_nfNodeVt_2;
        s->b = b;
        s->c = c;
    }
    return r;
}
char *nfCreateNode3_4(char *self, int a, int b, int c) __asm__("FUN_08ad0150");
char *nfCreateNode3_4(char * const self, int a, int b, int c)
{
    char *r = nfPoolAlloc(self, 16);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode3 *s = (SNfNode3 *)(o + *(short *)q);
        s->a = a;
        s->vt = g_nfNodeVt_3;
        s->b = b;
        s->c = c;
    }
    return r;
}
char *nfCreateNode3_5(char *self, int a, int b, int c) __asm__("FUN_08ad01b4");
char *nfCreateNode3_5(char * const self, int a, int b, int c)
{
    char *r = nfPoolAlloc(self, 16);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode3 *s = (SNfNode3 *)(o + *(short *)q);
        s->a = a;
        s->vt = g_nfNodeVt_4;
        s->b = b;
        s->c = c;
    }
    return r;
}
char *nfCreateNode0_6(char *self) __asm__("FUN_08acf824");
char *nfCreateNode0_6(char * const self)
{
    char *r = nfPoolAlloc(self, 4);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        *(const void **)(o + *(short *)q) = g_nfNodeVt_5;
    }
    return r;
}
char *nfCreateNode0_7(char *self) __asm__("FUN_08acfbb0");
char *nfCreateNode0_7(char * const self)
{
    char *r = nfPoolAlloc(self, 4);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        *(const void **)(o + *(short *)q) = g_nfNodeVt_6;
    }
    return r;
}
char *nfCreateNode0_8(char *self) __asm__("FUN_08ad0500");
char *nfCreateNode0_8(char * const self)
{
    char *r = nfPoolAlloc(self, 28);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        *(const void **)(o + *(short *)q) = g_nfNodeVt_7;
    }
    return r;
}
char *nfCreateNode0_9(char *self) __asm__("FUN_08ad0b94");
char *nfCreateNode0_9(char * const self)
{
    char *r = nfPoolAlloc(self, 4);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        *(const void **)(o + *(short *)q) = g_nfNodeVt_8;
    }
    return r;
}
char *nfCreateNode0_10(char *self) __asm__("FUN_08ad0cbc");
char *nfCreateNode0_10(char * const self)
{
    char *r = nfPoolAlloc(self, 4);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        *(const void **)(o + *(short *)q) = g_nfNodeVt_9;
    }
    return r;
}
char *nfCreateNode1_11(char *self, int a) __asm__("FUN_08acfa0c");
char *nfCreateNode1_11(char * const self, int a)
{
    char *r = nfPoolAlloc(self, 8);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode1 *s = (SNfNode1 *)(o + *(short *)q);
        s->a = a;
        s->vt = g_nfNodeVt_10;
    }
    return r;
}
char *nfCreateNode1_12(char *self, int a) __asm__("FUN_08acfa60");
char *nfCreateNode1_12(char * const self, int a)
{
    char *r = nfPoolAlloc(self, 8);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode1 *s = (SNfNode1 *)(o + *(short *)q);
        s->a = a;
        s->vt = g_nfNodeVt_11;
    }
    return r;
}
char *nfCreateNode1_13(char *self, int a) __asm__("FUN_08ad054c");
char *nfCreateNode1_13(char * const self, int a)
{
    char *r = nfPoolAlloc(self, 8);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode1 *s = (SNfNode1 *)(o + *(short *)q);
        s->a = a;
        s->vt = g_nfNodeVt_12;
    }
    return r;
}
char *nfCreateNode1_14(char *self, int a) __asm__("FUN_08ad09a0");
char *nfCreateNode1_14(char * const self, int a)
{
    char *r = nfPoolAlloc(self, 8);
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode1 *s = (SNfNode1 *)(o + *(short *)q);
        s->a = a;
        s->vt = g_nfNodeVt_13;
    }
    return r;
}
char *nfCreateItem_15(char *self, int a) __asm__("FUN_08a85830");
char *nfCreateItem_15(char * const self, int a)
{
    char *r = nfPoolAlloc(self, 16);
    if (!r)
        return 0;
    char *o = nfPoolDeref(self, r);
    char *q = self;
    q += 16;
    char *s = o + *(short *)q;
    *(short *)s = 1;
    *(int *)(s + 4) = 2;
    *(short *)(s + 2) = 0;
    *(int *)(s + 12) = a;
    return r;
}
char *nfCreateItem_16(char *self, int a) __asm__("FUN_08a85a10");
char *nfCreateItem_16(char * const self, int a)
{
    char *r = nfPoolAlloc(self, 16);
    if (!r)
        return 0;
    char *o = nfPoolDeref(self, r);
    char *q = self;
    q += 16;
    char *s = o + *(short *)q;
    *(short *)s = 3;
    *(int *)(s + 4) = 3;
    *(short *)(s + 2) = 0;
    *(int *)(s + 12) = a;
    return r;
}
char *nfCreateItem_17(char *self, int a) __asm__("FUN_08a85a70");
char *nfCreateItem_17(char * const self, int a)
{
    char *r = nfPoolAlloc(self, 16);
    if (!r)
        return 0;
    char *o = nfPoolDeref(self, r);
    char *q = self;
    q += 16;
    char *s = o + *(short *)q;
    *(short *)s = 4;
    *(int *)(s + 4) = 3;
    *(short *)(s + 2) = 0;
    *(int *)(s + 12) = a;
    return r;
}
char *nfCreateEventNode_18(char *self, int x, int y, int z) __asm__("FUN_08b14860");
char *nfCreateEventNode_18(char * const self, int x, int y, int z)
{
    char *r = nfPoolAlloc(self, (*(int (**)(int, int, int))(self + 32))(3, 0, 16));
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode3 *s = (SNfNode3 *)(o + *(short *)q);
        s->a = z;
        s->vt = g_nfNodeVt_14;
        s->b = x;
        s->c = y;
    }
    return r;
}
char *nfCreateEventNode_19(char *self, int x, int y, int z) __asm__("FUN_08b148d4");
char *nfCreateEventNode_19(char * const self, int x, int y, int z)
{
    char *r = nfPoolAlloc(self, (*(int (**)(int, int, int))(self + 32))(3, 0, 16));
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode3 *s = (SNfNode3 *)(o + *(short *)q);
        s->a = z;
        s->vt = g_nfNodeVt_15;
        s->b = x;
        s->c = y;
    }
    return r;
}
char *nfCreateEventNode_20(char *self, int x, int y, int z) __asm__("FUN_08b14948");
char *nfCreateEventNode_20(char * const self, int x, int y, int z)
{
    char *r = nfPoolAlloc(self, (*(int (**)(int, int, int))(self + 32))(3, 0, 16));
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode3 *s = (SNfNode3 *)(o + *(short *)q);
        s->a = z;
        s->vt = g_nfNodeVt_16;
        s->b = x;
        s->c = y;
    }
    return r;
}
char *nfCreateEventNode_21(char *self, int x, int y, int z) __asm__("FUN_08b149bc");
char *nfCreateEventNode_21(char * const self, int x, int y, int z)
{
    char *r = nfPoolAlloc(self, (*(int (**)(int, int, int))(self + 32))(4, 0, 16));
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode3 *s = (SNfNode3 *)(o + *(short *)q);
        s->a = z;
        s->vt = g_nfNodeVt_17;
        s->b = x;
        s->c = y;
    }
    return r;
}
char *nfCreateEventNode_22(char *self, int x, int y, int z) __asm__("FUN_08b14a30");
char *nfCreateEventNode_22(char * const self, int x, int y, int z)
{
    char *r = nfPoolAlloc(self, (*(int (**)(int, int, int))(self + 32))(5, 0, 16));
    if (r) {
        char *o = nfPoolDeref(self, r);
        char *q = self;
        q += 16;
        SNfNode3 *s = (SNfNode3 *)(o + *(short *)q);
        s->a = z;
        s->vt = g_nfNodeVt_18;
        s->b = x;
        s->c = y;
    }
    return r;
}
