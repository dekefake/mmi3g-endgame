/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SNavStreamCtx1 { int m0, m4, m8, m12; };
int NavStreamCheck1(int) __asm__("FUN_08202600");
int NavStreamWriteA1(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB1(int, int) __asm__("FUN_082041b0");
int NavStreamFunc1(SNavStreamCtx1 *self, int a, int b) __asm__("FUN_08205308");
int NavStreamFunc1(SNavStreamCtx1 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck1(self->m4)) {
        if (NavStreamWriteA1(self->m0, &a) && NavStreamWriteB1(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx2 { int m0, m4, m8, m12; };
int NavStreamCheck2(int) __asm__("FUN_08202600");
int NavStreamWriteA2(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB2(int, int) __asm__("FUN_0820461c");
int NavStreamFunc2(SNavStreamCtx2 *self, int a, int b) __asm__("FUN_08205598");
int NavStreamFunc2(SNavStreamCtx2 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck2(self->m4)) {
        if (NavStreamWriteA2(self->m0, &a) && NavStreamWriteB2(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx3 { int m0, m4, m8, m12; };
int NavStreamCheck3(int) __asm__("FUN_08202600");
int NavStreamWriteA3(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB3(int, int) __asm__("FUN_08204a44");
int NavStreamFunc3(SNavStreamCtx3 *self, int a, int b) __asm__("FUN_08205c4c");
int NavStreamFunc3(SNavStreamCtx3 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck3(self->m4)) {
        if (NavStreamWriteA3(self->m0, &a) && NavStreamWriteB3(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx4 { int m0, m4, m8, m12; };
int NavStreamCheck4(int) __asm__("FUN_08202600");
int NavStreamWriteA4(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB4(int, int) __asm__("FUN_082045dc");
int NavStreamFunc4(SNavStreamCtx4 *self, int a, int b) __asm__("FUN_08205cb0");
int NavStreamFunc4(SNavStreamCtx4 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck4(self->m4)) {
        if (NavStreamWriteA4(self->m0, &a) && NavStreamWriteB4(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx5 { int m0, m4, m8, m12; };
int NavStreamCheck5(int) __asm__("FUN_08202600");
int NavStreamWriteA5(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB5(int, int) __asm__("FUN_082045fc");
int NavStreamFunc5(SNavStreamCtx5 *self, int a, int b) __asm__("FUN_08205d14");
int NavStreamFunc5(SNavStreamCtx5 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck5(self->m4)) {
        if (NavStreamWriteA5(self->m0, &a) && NavStreamWriteB5(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx6 { int m0, m4, m8, m12; };
int NavStreamCheck6(int) __asm__("FUN_08202600");
int NavStreamWriteA6(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB6(int, int) __asm__("FUN_0820463c");
int NavStreamFunc6(SNavStreamCtx6 *self, int a, int b) __asm__("FUN_08205d78");
int NavStreamFunc6(SNavStreamCtx6 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck6(self->m4)) {
        if (NavStreamWriteA6(self->m0, &a) && NavStreamWriteB6(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx7 { int m0, m4, m8, m12; };
int NavStreamCheck7(int) __asm__("FUN_08202600");
int NavStreamWriteA7(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB7(int, int) __asm__("FUN_08205ddc");
int NavStreamFunc7(SNavStreamCtx7 *self, int a, int b) __asm__("FUN_08205e00");
int NavStreamFunc7(SNavStreamCtx7 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck7(self->m4)) {
        if (NavStreamWriteA7(self->m0, &a) && NavStreamWriteB7(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx8 { int m0, m4, m8, m12; };
int NavStreamCheck8(int) __asm__("FUN_08202600");
int NavStreamWriteA8(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB8(int, int) __asm__("FUN_082041d4");
int NavStreamFunc8(SNavStreamCtx8 *self, int a, int b) __asm__("FUN_08205e64");
int NavStreamFunc8(SNavStreamCtx8 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck8(self->m4)) {
        if (NavStreamWriteA8(self->m0, &a) && NavStreamWriteB8(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx9 { int m0, m4, m8, m12; };
int NavStreamCheck9(int) __asm__("FUN_08202600");
int NavStreamWriteA9(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB9(int, int) __asm__("FUN_08205ec8");
int NavStreamFunc9(SNavStreamCtx9 *self, int a, int b) __asm__("FUN_08205ee8");
int NavStreamFunc9(SNavStreamCtx9 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck9(self->m4)) {
        if (NavStreamWriteA9(self->m0, &a) && NavStreamWriteB9(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx10 { int m0, m4, m8, m12; };
int NavStreamCheck10(int) __asm__("FUN_08202600");
int NavStreamWriteA10(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB10(int, int) __asm__("FUN_08205f4c");
int NavStreamFunc10(SNavStreamCtx10 *self, int a, int b) __asm__("FUN_08205f6c");
int NavStreamFunc10(SNavStreamCtx10 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck10(self->m4)) {
        if (NavStreamWriteA10(self->m0, &a) && NavStreamWriteB10(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx11 { int m0, m4, m8, m12; };
int NavStreamCheck11(int) __asm__("FUN_08202600");
int NavStreamWriteA11(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB11(int, int) __asm__("FUN_08205fd0");
int NavStreamFunc11(SNavStreamCtx11 *self, int a, int b) __asm__("FUN_08205ff0");
int NavStreamFunc11(SNavStreamCtx11 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck11(self->m4)) {
        if (NavStreamWriteA11(self->m0, &a) && NavStreamWriteB11(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx12 { int m0, m4, m8, m12; };
int NavStreamCheck12(int) __asm__("FUN_08202600");
int NavStreamWriteA12(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB12(int, int) __asm__("FUN_08206054");
int NavStreamFunc12(SNavStreamCtx12 *self, int a, int b) __asm__("FUN_08206074");
int NavStreamFunc12(SNavStreamCtx12 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck12(self->m4)) {
        if (NavStreamWriteA12(self->m0, &a) && NavStreamWriteB12(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

struct SNavStreamCtx13 { int m0, m4, m8, m12; };
int NavStreamCheck13(int) __asm__("FUN_08202600");
int NavStreamWriteA13(int, int *) __asm__("FUN_08204f78");
int NavStreamWriteB13(int, int) __asm__("FUN_082060d8");
int NavStreamFunc13(SNavStreamCtx13 *self, int a, int b) __asm__("FUN_082060fc");
int NavStreamFunc13(SNavStreamCtx13 *self, int a, int b)
{
    if (self->m12 && NavStreamCheck13(self->m4)) {
        if (NavStreamWriteA13(self->m0, &a) && NavStreamWriteB13(self->m0, b))
            self->m8++;
        else
            self->m12 = 0;
    }
    return self->m12;
}

int NavStreamFunc14(int i, int n) __asm__("FUN_0820a2f4");
int NavStreamFunc14(int i, int n)
{
    return (i >= 0) & (i < n);
}

int NavStreamFunc15(int i, int n) __asm__("FUN_0820abf8");
int NavStreamFunc15(int i, int n)
{
    return (i >= 0) & (i < n);
}

int NavStreamFunc16(int i, int n) __asm__("FUN_0820ba72");
int NavStreamFunc16(int i, int n)
{
    return (i >= 0) & (i < n);
}

int NavStreamFunc17(int i, int n) __asm__("FUN_0820c404");
int NavStreamFunc17(int i, int n)
{
    return (i >= 0) & (i < n);
}

int NavStreamFunc18(int i, int n) __asm__("FUN_082136f8");
int NavStreamFunc18(int i, int n)
{
    return (i >= 0) & (i < n);
}

int NavStreamFunc19(int i, int n) __asm__("FUN_08213858");
int NavStreamFunc19(int i, int n)
{
    return (i >= 0) & (i < n);
}

int NavStreamFunc20(int i, int n) __asm__("FUN_0821820c");
int NavStreamFunc20(int i, int n)
{
    return (i >= 0) & (i < n);
}

int NavStreamFunc21(int i, int n) __asm__("FUN_08ed15d8");
int NavStreamFunc21(int i, int n)
{
    return (i >= 0) & (i < n);
}

int NavStreamFunc22(int i, int n) __asm__("FUN_08ed15f2");
int NavStreamFunc22(int i, int n)
{
    return (i >= 0) & (i < n);
}

int NavStreamFunc23(int i, int n) __asm__("FUN_08ed160c");
int NavStreamFunc23(int i, int n)
{
    return (i >= 0) & (i < n);
}

int NavStreamCall24(char *) __asm__("FUN_082f1fcc");
int NavStreamFunc24(char *self) __asm__("FUN_082f2008");
int NavStreamFunc24(char *self)
{
    if (NavStreamCall24(self))
        return 0;
    return *(int *)(self + 4);
}

int NavStreamCall25(char *) __asm__("FUN_082f3fb2");
int NavStreamFunc25(char *self) __asm__("FUN_082f3fc8");
int NavStreamFunc25(char *self)
{
    if (NavStreamCall25(self))
        return 0;
    return *(int *)(self + 4);
}

int NavStreamCall26(char *) __asm__("FUN_08eccf58");
int NavStreamFunc26(char *self) __asm__("FUN_08ecd4b8");
int NavStreamFunc26(char *self)
{
    if (NavStreamCall26(self))
        return 0;
    return *(int *)(self + 0);
}

int NavStreamCall27(char *) __asm__("FUN_08eccdb4");
int NavStreamFunc27(char *self) __asm__("FUN_08ecd4dc");
int NavStreamFunc27(char *self)
{
    if (NavStreamCall27(self))
        return 0;
    return *(int *)(self + 0);
}

int NavStreamCall28(char *) __asm__("FUN_08eccf58");
int NavStreamFunc28(char *self) __asm__("FUN_08ecd500");
int NavStreamFunc28(char *self)
{
    if (NavStreamCall28(self))
        return 0;
    return *(int *)(self + 4);
}

int NavStreamCall29(char *) __asm__("FUN_08eccdb4");
int NavStreamFunc29(char *self) __asm__("FUN_08ecd524");
int NavStreamFunc29(char *self)
{
    if (NavStreamCall29(self))
        return 0;
    return *(int *)(self + 4);
}

int NavStreamCall30(char *) __asm__("FUN_08f360d8");
int NavStreamFunc30(char *self) __asm__("FUN_08f38a88");
int NavStreamFunc30(char *self)
{
    if (NavStreamCall30(self))
        return 0;
    return *(int *)(self + 4);
}

int NavStreamCall31(char *) __asm__("FUN_08f3ab2c");
int NavStreamFunc31(char *self) __asm__("FUN_08f42144");
int NavStreamFunc31(char *self)
{
    if (NavStreamCall31(self))
        return 0;
    return *(int *)(self + 0);
}

void NavStreamFunc32(int *self, int i, int j) __asm__("FUN_08294310");
void NavStreamFunc32(int *self, int i, int j)
{
    if (i != j) {
        int t = self[1 + i];
        self[1 + i] = self[1 + j];
        self[1 + j] = t;
    }
}

void NavStreamFunc33(int *self, int i, int j) __asm__("FUN_08294366");
void NavStreamFunc33(int *self, int i, int j)
{
    if (i != j) {
        int t = self[1 + i];
        self[1 + i] = self[1 + j];
        self[1 + j] = t;
    }
}

void NavStreamFunc34(int *self, int i, int j) __asm__("FUN_082b7f94");
void NavStreamFunc34(int *self, int i, int j)
{
    if (i != j) {
        int t = self[1 + i];
        self[1 + i] = self[1 + j];
        self[1 + j] = t;
    }
}

void NavStreamFunc35(int *self, int i, int j) __asm__("FUN_082bf65c");
void NavStreamFunc35(int *self, int i, int j)
{
    if (i != j) {
        int t = self[1 + i];
        self[1 + i] = self[1 + j];
        self[1 + j] = t;
    }
}

void NavStreamFunc36(int *self, int i, int j) __asm__("FUN_082c1e78");
void NavStreamFunc36(int *self, int i, int j)
{
    if (i != j) {
        int t = self[1 + i];
        self[1 + i] = self[1 + j];
        self[1 + j] = t;
    }
}

void NavStreamFunc37(int *self, int i, int j) __asm__("FUN_082cbdf4");
void NavStreamFunc37(int *self, int i, int j)
{
    if (i != j) {
        int t = self[1 + i];
        self[1 + i] = self[1 + j];
        self[1 + j] = t;
    }
}

void NavStreamFunc38(int *self, int i, int j) __asm__("FUN_082cbe68");
void NavStreamFunc38(int *self, int i, int j)
{
    if (i != j) {
        int t = self[1 + i];
        self[1 + i] = self[1 + j];
        self[1 + j] = t;
    }
}

int NavStreamFunc39(void *a, int (*fn)(void *, int)) __asm__("FUN_0820815c");
int NavStreamFunc39(void *a, int (*fn)(void *, int))
{
    if (!fn)
        return 0;
    return fn(a, 3) == 0;
}

int NavStreamFunc40(void *a, int (*fn)(void *, int)) __asm__("FUN_0820817a");
int NavStreamFunc40(void *a, int (*fn)(void *, int))
{
    if (!fn)
        return 0;
    return fn(a, 32) == 0;
}

int NavStreamFunc41(void *a, int (*fn)(void *, int)) __asm__("FUN_0821e220");
int NavStreamFunc41(void *a, int (*fn)(void *, int))
{
    if (!fn)
        return 0;
    return fn(a, 32) == 0;
}

int NavStreamFunc42(void *a, int (*fn)(void *, int)) __asm__("FUN_08f09440");
int NavStreamFunc42(void *a, int (*fn)(void *, int))
{
    if (!fn)
        return 0;
    return fn(a, 1) == 0;
}

int NavStreamFunc43(void *a, int (*fn)(void *, int)) __asm__("FUN_08f0945e");
int NavStreamFunc43(void *a, int (*fn)(void *, int))
{
    if (!fn)
        return 0;
    return fn(a, 4) == 0;
}

void NavStreamInitA44(int *) __asm__("FUN_080825f0");
void NavStreamInitB44(int *, void *, int *) __asm__("FUN_0808264c");
int NavStreamCall44(void *, int *) __asm__("FUN_080828b4");
void NavStreamDestroyA44(int *) __asm__("FUN_0808260c");
void NavStreamDestroyB44(int *) __asm__("FUN_080825d8");
int NavStreamFunc44(void *a, void *b) __asm__("FUN_0808290c");
int NavStreamFunc44(void *a, void *b)
{
    int t2[2];
    int *p2 = t2;
    int t1[3];
    NavStreamInitA44(p2);
    NavStreamInitB44(t1, b, p2);
    int r = NavStreamCall44(a, t1);
    NavStreamDestroyA44(t1);
    NavStreamDestroyB44(p2);
    return r;
}

void NavStreamInitA45(int *) __asm__("FUN_0832fff8");
void NavStreamInitB45(int *, void *, int *) __asm__("FUN_08309b30");
int NavStreamCall45(void *, int *) __asm__("FUN_0830e608");
void NavStreamDestroyA45(int *) __asm__("FUN_08309b4c");
void NavStreamDestroyB45(int *) __asm__("FUN_08330060");
int NavStreamFunc45(void *a, void *b) __asm__("FUN_0830e660");
int NavStreamFunc45(void *a, void *b)
{
    int t2[2];
    int *p2 = t2;
    int t1[3];
    NavStreamInitA45(p2);
    NavStreamInitB45(t1, b, p2);
    int r = NavStreamCall45(a, t1);
    NavStreamDestroyA45(t1);
    NavStreamDestroyB45(p2);
    return r;
}
