/* cflags: -gcc=3.4 -Os -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-delayed-branch */
int NetFrontMethod1() __asm__("FUN_089f8340");
int NetFrontMethod1()
{
    return 1;
}

int NetFrontMethod2() __asm__("FUN_089fa260");
int NetFrontMethod2()
{
    return 0;
}

int NetFrontMethod3() __asm__("FUN_089fa272");
int NetFrontMethod3()
{
    return 0;
}

int NetFrontMethod4() __asm__("FUN_089fb184");
int NetFrontMethod4()
{
    return 1;
}

int NetFrontMethod5() __asm__("FUN_089fba58");
int NetFrontMethod5()
{
    return 1;
}

int NetFrontMethod6() __asm__("FUN_089fba6a");
int NetFrontMethod6()
{
    return 1;
}

void NetFrontMethod7(char *self, int a) __asm__("FUN_089f9660");
void NetFrontMethod7(char *self, int a)
{
    *(int *)(self + 1104) = a;
}

void NetFrontMethod8(char *self, int a) __asm__("FUN_089fa284");
void NetFrontMethod8(char *self, int a)
{
    *(int *)(self + 804) = a;
}

void NetFrontMethod9(char *self, int a) __asm__("FUN_089fa29a");
void NetFrontMethod9(char *self, int a)
{
    *(int *)(self + 808) = a;
}

void NetFrontMethod10(char *self, int a) __asm__("FUN_089fb8cc");
void NetFrontMethod10(char *self, int a)
{
    *(int *)(self + 720) = a;
}

int NetFrontMethod11(char *self) __asm__("FUN_089fb380");
int NetFrontMethod11(char *self)
{
    return *(int *)(self + 800);
}

int NetFrontMethod12(char *self) __asm__("FUN_089fb9bc");
int NetFrontMethod12(char *self)
{
    return *(int *)(self + 720);
}

void NetFrontMethod13() __asm__("FUN_089f86a0");
void NetFrontMethod13()
{
}

void NetFrontMethod14() __asm__("FUN_089fba1c");
void NetFrontMethod14()
{
}

void NetFrontMethod15() __asm__("FUN_089fee9c");
void NetFrontMethod15()
{
}

void NetFrontHelper16(char *, int) __asm__("FUN_089fc394");
void NetFrontMethod16(char *self) __asm__("FUN_089fc404");
void NetFrontMethod16(char *self)
{
    NetFrontHelper16(self, (*(int **)(self + 684))[16 / 4]);
}

void NetFrontHelper17(char *, int) __asm__("FUN_089fcaf8");
void NetFrontMethod17(char *self) __asm__("FUN_089fcb80");
void NetFrontMethod17(char *self)
{
    NetFrontHelper17(self, (*(int **)(self + 684))[16 / 4]);
}

void NetFrontHelper18(char *, int) __asm__("FUN_089fcba0");
void NetFrontMethod18(char *self) __asm__("FUN_089fcc28");
void NetFrontMethod18(char *self)
{
    NetFrontHelper18(self, (*(int **)(self + 684))[16 / 4]);
}

void NetFrontHelper19(char *, int) __asm__("FUN_089fd4e4");
void NetFrontMethod19(char *self) __asm__("FUN_089fd554");
void NetFrontMethod19(char *self)
{
    NetFrontHelper19(self, (*(int **)(self + 684))[16 / 4]);
}

void NetFrontHelper20(char *, int) __asm__("FUN_089fd574");
void NetFrontMethod20(char *self) __asm__("FUN_089fd5e4");
void NetFrontMethod20(char *self)
{
    NetFrontHelper20(self, (*(int **)(self + 684))[20 / 4]);
}
