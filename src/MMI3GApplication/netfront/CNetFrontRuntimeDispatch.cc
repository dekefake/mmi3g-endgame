/* cflags: -gcc=3.4 -Os -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-delayed-branch */
int gNetFrontRtFlag1(char *) __asm__("FUN_08bd5f5c");
int NetFrontRtFunc1(char *self) __asm__("FUN_08bccfcc");
int NetFrontRtFunc1(char *self)
{
    return gNetFrontRtFlag1(self) == *(int *)(self + 6056);
}

int gNetFrontRtFlag2(char *) __asm__("FUN_08bd5f5c");
int NetFrontRtFunc2(char *self) __asm__("FUN_08bce4f0");
int NetFrontRtFunc2(char *self)
{
    return gNetFrontRtFlag2(self) == *(int *)(self + 6120);
}

int gNetFrontRtFlag3(char *) __asm__("FUN_08bd5f5c");
int NetFrontRtFunc3(char *self) __asm__("FUN_08bd4a1c");
int NetFrontRtFunc3(char *self)
{
    return gNetFrontRtFlag3(self) == *(int *)(self + 6180);
}

int gNetFrontRtFlag4(char *) __asm__("FUN_08bd5f5c");
int NetFrontRtFunc4(char *self) __asm__("FUN_08bdd394");
int NetFrontRtFunc4(char *self)
{
    return gNetFrontRtFlag4(self) == *(int *)(self + 6216);
}

int gNetFrontRtFlag5(char *) __asm__("FUN_08bd5f5c");
int NetFrontRtFunc5(char *self) __asm__("FUN_08be0bac");
int NetFrontRtFunc5(char *self)
{
    return gNetFrontRtFlag5(self) == *(int *)(self + 6232);
}

int gNetFrontRtFlag6(char *) __asm__("FUN_08bd5f5c");
int NetFrontRtFunc6(char *self) __asm__("FUN_08c3b2a8");
int NetFrontRtFunc6(char *self)
{
    return gNetFrontRtFlag6(self) == *(int *)(self + 6024);
}

int gNetFrontRtFlag7(char *) __asm__("FUN_08bd5f5c");
int NetFrontRtFunc7(char *self) __asm__("FUN_08c3ceb4");
int NetFrontRtFunc7(char *self)
{
    return gNetFrontRtFlag7(self) == *(int *)(self + 6040);
}

int NetFrontRtFunc8(void **self, int a) __asm__("FUN_08b196ac");
int NetFrontRtFunc8(void **self, int a)
{
    char *t = (char *)*self;
    if (*(int *)t == -1)
        t += 528;
    return (*(int (**)(void *, void *, int))(t + 8))(*self, self + 1, a);
}

int NetFrontRtFunc9(void **self, int a) __asm__("FUN_08b1b29c");
int NetFrontRtFunc9(void **self, int a)
{
    char *t = (char *)*self;
    if (*(int *)t == -1)
        t += 264;
    return (*(int (**)(void *, void *, int))(t + 8))(*self, self + 1, a);
}

int NetFrontRtFunc10(void **self, int a) __asm__("FUN_08b1c658");
int NetFrontRtFunc10(void **self, int a)
{
    char *t = (char *)*self;
    if (*(int *)t == -1)
        t += 352;
    return (*(int (**)(void *, void *, int))(t + 8))(*self, self + 1, a);
}

int NetFrontRtFunc11(void **self, int a) __asm__("FUN_08b1ca28");
int NetFrontRtFunc11(void **self, int a)
{
    char *t = (char *)*self;
    if (*(int *)t == -1)
        t += 396;
    return (*(int (**)(void *, void *, int))(t + 8))(*self, self + 1, a);
}

int NetFrontRtFunc12(void **self, int a) __asm__("FUN_08b1cf8c");
int NetFrontRtFunc12(void **self, int a)
{
    char *t = (char *)*self;
    if (*(int *)t == -1)
        t += 484;
    return (*(int (**)(void *, void *, int))(t + 8))(*self, self + 1, a);
}

int NetFrontRtFunc13(void **self, int a) __asm__("FUN_08b1d464");
int NetFrontRtFunc13(void **self, int a)
{
    char *t = (char *)*self;
    if (*(int *)t == -1)
        t += 572;
    return (*(int (**)(void *, void *, int))(t + 8))(*self, self + 1, a);
}

int NetFrontRtFunc14(void **self, int a) __asm__("FUN_08b3bbf4");
int NetFrontRtFunc14(void **self, int a)
{
    char *t = (char *)*self;
    if (*(int *)t == -1)
        t += 616;
    return (*(int (**)(void *, void *, int))(t + 8))(*self, self + 1, a);
}

int NetFrontRtFunc15(int *p) __asm__("FUN_08c4081c");
int NetFrontRtFunc15(int *p)
{
    return p ? *p : 0;
}

int NetFrontRtFunc16(int *p) __asm__("FUN_08c446e4");
int NetFrontRtFunc16(int *p)
{
    return p ? *p : 0;
}

int NetFrontRtFunc17(int *p) __asm__("FUN_08c50324");
int NetFrontRtFunc17(int *p)
{
    return p ? *p : 0;
}

int NetFrontRtFunc18(void *self, char **b) __asm__("FUN_08a5631e");
int NetFrontRtFunc18(void *self, char **b)
{
    return b ? *(int *)(*b + 12) : 0;
}

int NetFrontRtFunc19(void *self, char **b) __asm__("FUN_08b13ac6");
int NetFrontRtFunc19(void *self, char **b)
{
    return b ? *(int *)(*b + 12) : 0;
}

int NetFrontRtFunc20(void *self, char **b) __asm__("FUN_08b29ea6");
int NetFrontRtFunc20(void *self, char **b)
{
    return b ? *(int *)(*b + 12) : 0;
}

int gNetFrontRtFlag21(void *, double) __asm__("FUN_08bfb1e8");
int NetFrontRtFunc21(void *a) __asm__("FUN_08bf7340");
int NetFrontRtFunc21(void *a)
{
    return gNetFrontRtFlag21(a, 2147483647);
}

int gNetFrontRtFlag22(void *, double) __asm__("FUN_08bfb1e8");
int NetFrontRtFunc22(void *a) __asm__("FUN_08bf7548");
int NetFrontRtFunc22(void *a)
{
    return gNetFrontRtFlag22(a, 106);
}

int gNetFrontRtFlag23(void *, double) __asm__("FUN_08bfb238");
int NetFrontRtFunc23(void *a) __asm__("FUN_08bf79dc");
int NetFrontRtFunc23(void *a)
{
    return gNetFrontRtFlag23(a, 3.4028234699999998e+38);
}

int gNetFrontRtFlag24(void *, double) __asm__("FUN_08bfb238");
int NetFrontRtFunc24(void *a) __asm__("FUN_08bf7a00");
int NetFrontRtFunc24(void *a)
{
    return gNetFrontRtFlag24(a, 1.17549435e-38);
}
