/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
char *MostParamSetGet1(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister1(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc1(char *self, int a, int b, int c, int s0) __asm__("FUN_0900bc08");
int MostParamSetFunc1(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet1(self, a, b, c, 2, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister1(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet2(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister2(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc2(char *self, int a, int b, int c, int s0) __asm__("FUN_0900bc64");
int MostParamSetFunc2(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet2(self, a, b, c, 1, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister2(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet3(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister3(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc3(char *self, int a, int b, int c, int s0) __asm__("FUN_0900bcc0");
int MostParamSetFunc3(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet3(self, a, b, c, 4, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister3(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet4(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister4(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc4(char *self, int a, int b, int c, int s0) __asm__("FUN_0900bd1c");
int MostParamSetFunc4(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet4(self, a, b, c, 3, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister4(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet5(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister5(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc5(char *self, int a, int b, int c, int s0) __asm__("FUN_0900bd78");
int MostParamSetFunc5(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet5(self, a, b, c, 2, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister5(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet6(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister6(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc6(char *self, int a, int b, int c, int s0) __asm__("FUN_0900bdd4");
int MostParamSetFunc6(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet6(self, a, b, c, 1, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister6(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet7(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister7(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc7(char *self, int a, int b, int c, int s0) __asm__("FUN_0900be30");
int MostParamSetFunc7(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet7(self, a, b, c, 4, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister7(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet8(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister8(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc8(char *self, int a, int b, int c, int s0) __asm__("FUN_0900be8c");
int MostParamSetFunc8(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet8(self, a, b, c, 3, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister8(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet9(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister9(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc9(char *self, int a, int b, int c, int s0) __asm__("FUN_0900bee8");
int MostParamSetFunc9(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet9(self, a, b, c, 2, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister9(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet10(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister10(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc10(char *self, int a, int b, int c, int s0) __asm__("FUN_0900bf44");
int MostParamSetFunc10(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet10(self, a, b, c, 1, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister10(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet11(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister11(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc11(char *self, int a, int b, int c, int s0) __asm__("FUN_0900bfa0");
int MostParamSetFunc11(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet11(self, a, b, c, 4, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister11(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet12(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister12(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc12(char *self, int a, int b, int c, int s0) __asm__("FUN_0900bffc");
int MostParamSetFunc12(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet12(self, a, b, c, 3, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister12(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet13(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister13(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc13(char *self, int a, int b, int c, int s0) __asm__("FUN_0900c058");
int MostParamSetFunc13(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet13(self, a, b, c, 2, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister13(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet14(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister14(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc14(char *self, int a, int b, int c, int s0) __asm__("FUN_0900c0b4");
int MostParamSetFunc14(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet14(self, a, b, c, 1, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister14(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet15(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister15(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc15(char *self, int a, int b, int c, int s0) __asm__("FUN_0900c110");
int MostParamSetFunc15(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet15(self, a, b, c, 2, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister15(self + 452, &p, &k);
    }
    return r;
}

char *MostParamSetGet16(char *, int, int, int, int, int *) __asm__("FUN_080a27e4");
int MostParamSetRegister16(char *, char **, int *) __asm__("FUN_08099ab8");
int MostParamSetFunc16(char *self, int a, int b, int c, int s0) __asm__("FUN_0900c16c");
int MostParamSetFunc16(char *self, int a, int b, int c, int s0)
{
    int r = 0;
    char *p;
    int k;
    p = MostParamSetGet16(self, a, b, c, 1, &k);
    if (p) {
        r = (*(int (**)(char *, int))(*(char **)p + 40))(p, s0);
        MostParamSetRegister16(self + 452, &p, &k);
    }
    return r;
}
