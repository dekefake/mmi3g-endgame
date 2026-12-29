/* cflags: -gcc=3.4 -Os -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-delayed-branch */
char *NetFrontDomGet1(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc1(void *a) __asm__("FUN_08b318e8");
int NetFrontDomFunc1(void *a)
{
    char *p = NetFrontDomGet1(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 12)
        r = 1;
    return r;
}

char *NetFrontDomGet2(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc2(void *a) __asm__("FUN_08b31cbc");
int NetFrontDomFunc2(void *a)
{
    char *p = NetFrontDomGet2(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 1)
        r = 1;
    return r;
}

char *NetFrontDomGet3(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc3(void *a) __asm__("FUN_08b3ad18");
int NetFrontDomFunc3(void *a)
{
    char *p = NetFrontDomGet3(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 6)
        r = 1;
    return r;
}

char *NetFrontDomGet4(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc4(void *a) __asm__("FUN_08b3b070");
int NetFrontDomFunc4(void *a)
{
    char *p = NetFrontDomGet4(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 7)
        r = 1;
    return r;
}

char *NetFrontDomGet5(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc5(void *a) __asm__("FUN_08b3b1dc");
int NetFrontDomFunc5(void *a)
{
    char *p = NetFrontDomGet5(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 8)
        r = 1;
    return r;
}

char *NetFrontDomGet6(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc6(void *a) __asm__("FUN_08b3b524");
int NetFrontDomFunc6(void *a)
{
    char *p = NetFrontDomGet6(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 9)
        r = 1;
    return r;
}

char *NetFrontDomGet7(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc7(void *a) __asm__("FUN_08b3b5d8");
int NetFrontDomFunc7(void *a)
{
    char *p = NetFrontDomGet7(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 10)
        r = 1;
    return r;
}

char *NetFrontDomGet8(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc8(void *a) __asm__("FUN_08b3b68c");
int NetFrontDomFunc8(void *a)
{
    char *p = NetFrontDomGet8(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 11)
        r = 1;
    return r;
}

char *NetFrontDomGet9(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc9(void *a) __asm__("FUN_08b3bb90");
int NetFrontDomFunc9(void *a)
{
    char *p = NetFrontDomGet9(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 15)
        r = 1;
    return r;
}

char *NetFrontDomGet10(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc10(void *a) __asm__("FUN_08ba7e90");
int NetFrontDomFunc10(void *a)
{
    char *p = NetFrontDomGet10(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 4)
        r = 1;
    return r;
}

char *NetFrontDomGet11(void *) __asm__("FUN_08b94294");
int NetFrontDomFunc11(void *a) __asm__("FUN_08ba7f94");
int NetFrontDomFunc11(void *a)
{
    char *p = NetFrontDomGet11(a);
    int r = 0;
    if (p && *(int *)(p + 12) == 5)
        r = 1;
    return r;
}

int NetFrontDomFunc12(char *self) __asm__("FUN_08baf444");
int NetFrontDomFunc12(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 16);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 8);
}

int NetFrontDomFunc13(char *self) __asm__("FUN_08c26f08");
int NetFrontDomFunc13(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 28);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 8);
}

int NetFrontDomFunc14(char *self) __asm__("FUN_08c26f32");
int NetFrontDomFunc14(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 28);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 12);
}

int NetFrontDomFunc15(char *self) __asm__("FUN_08c27ac8");
int NetFrontDomFunc15(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 44);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 8);
}

int NetFrontDomFunc16(char *self) __asm__("FUN_08c2867c");
int NetFrontDomFunc16(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 20);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 8);
}

int NetFrontDomFunc17(char *self) __asm__("FUN_08c286a6");
int NetFrontDomFunc17(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 20);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 12);
}

int NetFrontDomFunc18(char *self) __asm__("FUN_08c295c8");
int NetFrontDomFunc18(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 32);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 8);
}

int NetFrontDomFunc19(char *self) __asm__("FUN_08c295f2");
int NetFrontDomFunc19(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 32);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 12);
}

int NetFrontDomFunc20(char *self) __asm__("FUN_08c2e6e8");
int NetFrontDomFunc20(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 40);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 8);
}

int NetFrontDomFunc21(char *self) __asm__("FUN_08c2eb28");
int NetFrontDomFunc21(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 36);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 8);
}

int NetFrontDomFunc22(char *self) __asm__("FUN_08c32648");
int NetFrontDomFunc22(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 12);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 8);
}

int NetFrontDomFunc23(char *self) __asm__("FUN_08c32672");
int NetFrontDomFunc23(char *self)
{
    int n = **(int **)(*(char **)(self + 2344) + 12);
    return *(int *)(*(char **)(self + n * 12 + 1256) + 12);
}

int NetFrontDomGet24(char **, int, int *) __asm__("FUN_08b91f04");
int NetFrontDomFunc24(char **self) __asm__("FUN_08b9237c");
int NetFrontDomFunc24(char **self)
{
    int v;
    if (!NetFrontDomGet24(self, 30, &v))
        v = **(int **)(*self + 160);
    return v;
}

void NetFrontDomFunc25(char *self) __asm__("FUN_08a12048");
void NetFrontDomFunc25(char *self)
{
    *(unsigned int *)(self + 12) |= 2;
}

void NetFrontDomFunc26(char *self) __asm__("FUN_08b43180");
void NetFrontDomFunc26(char *self)
{
    *(unsigned int *)(self + 56) |= 1;
}

void NetFrontDomFunc27(char *self) __asm__("FUN_08b59944");
void NetFrontDomFunc27(char *self)
{
    *(unsigned int *)(self + 44) |= 1;
}

void NetFrontDomFunc28(char *self) __asm__("FUN_08b5cec8");
void NetFrontDomFunc28(char *self)
{
    *(unsigned int *)(self + 44) |= 1;
}

void NetFrontDomFunc29(char *self) __asm__("FUN_08c20d0c");
void NetFrontDomFunc29(char *self)
{
    *(unsigned int *)(self + 44) |= 1;
}

void NetFrontDomFunc30(char *self) __asm__("FUN_08c4b1fc");
void NetFrontDomFunc30(char *self)
{
    *(unsigned int *)(self + 8) |= 1;
}
