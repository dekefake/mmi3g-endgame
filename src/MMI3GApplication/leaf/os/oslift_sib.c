/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_094f79f4[];
extern char d_0956da68[];
extern char d_0956da88[];
extern char d_09573394[];
extern char d_095733ac[];
extern char d_097230e0[];
extern char d_097230f0[];
extern char d_09727db8[];
extern char d_0989235c[];
extern char d_09972940[];
extern char d_09a070a0[];
extern char d_09a0dd4c[];
extern char d_09a31278[];
extern char d_09a31390[];
extern char d_09a5bf9c[];
extern char d_09d2a8f8[];
extern char s_093d4e48[];
extern char s_09a0de74[];
int FUN_08049910();
int FUN_08052ce4();
int FUN_08053138();
int FUN_08060c80();
int FUN_0806ed8c();
int FUN_0806ee48();
int FUN_0807193c();
int FUN_08073e68();
int FUN_0807651c();
int FUN_08076564();
int FUN_08077f14();
int FUN_0807e414();
int FUN_0807e738();
int FUN_0807e760();
int FUN_08084cfc();
int FUN_08883278();
int FUN_089a4968();
int FUN_08c57b9c();
int FUN_08df0564();
int FUN_08df073c();
int FUN_08df096c();
int FUN_08e3ac4c();
int FUN_08e56214();
int FUN_08e5e77c();
int FUN_08e62ff0();
int FUN_08e6343c();
int FUN_08e88e3c();
int FUN_08e88ed8();
int FUN_08e88f4c();
int FUN_08ebba60();
int FUN_08ed6468();
int FUN_08fd6bb0();
int FUN_08fe9228();
int FUN_0931f788();
int FUN_093b1d34();
void FUN_080753b4_v() __asm__("FUN_080753b4");
void FUN_08084cfc_v() __asm__("FUN_08084cfc");
void FUN_08108b10_v() __asm__("FUN_08108b10");
void FUN_08178e4c_v() __asm__("FUN_08178e4c");
void FUN_0839085c_v() __asm__("FUN_0839085c");
void FUN_08390870_v() __asm__("FUN_08390870");
void FUN_0846f948_v() __asm__("FUN_0846f948");
void FUN_0846f95c_v() __asm__("FUN_0846f95c");
void FUN_088a0a54_v() __asm__("FUN_088a0a54");
void FUN_089eb7e8_v() __asm__("FUN_089eb7e8");
void FUN_089ed884_v() __asm__("FUN_089ed884");
void FUN_08c55ed0_v() __asm__("FUN_08c55ed0");
void FUN_08c78280_v() __asm__("FUN_08c78280");
void FUN_08dcd298_v() __asm__("FUN_08dcd298");
void FUN_08ea4174_v() __asm__("FUN_08ea4174");
void FUN_08ea8f88_v() __asm__("FUN_08ea8f88");
void FUN_08ebba80_v() __asm__("FUN_08ebba80");
void FUN_08fb5f28_v() __asm__("FUN_08fb5f28");
void FUN_08fb5f3c_v() __asm__("FUN_08fb5f3c");
void FUN_08fe92a0_v() __asm__("FUN_08fe92a0");

int f_0807237c(int a0) __asm__("FUN_0807237c");
int f_0807237c(int a0)
{
    if (!(~F(a0, 20, int) >= 0))
        goto L2;
    FUN_08084cfc_v(59, (int)s_093d4e48);
    return FUN_0807651c(a0, 32767);
L2:
    return FUN_08076564(a0, (unsigned short)F(a0, 24, short), 1);
}

int f_08074a88(int a0) __asm__("FUN_08074a88");
int f_08074a88(int a0)
{
    int t1, t2, t4;
    t1 = F((int)d_09a31278, 0, int);
    if ((F((int)d_09a31278, 0, int) == 0))
        goto L2;
    t2 = FUN_08053138(t1, a0);
    if (!(t2 == -1))
        goto L3;
L2:
    return FUN_08073e68();
L3:
    t4 = FUN_08052ce4(F((int)d_09a31278, 0, int), t2);
    return F(t4, 4, int);
}

void f_08078018(int a0, int a1) __asm__("FUN_08078018");
void f_08078018(int a0, int a1)
{
    F(a0, 0, int) = (int)d_09a31390;
    if ((a1 == 0))
        goto L2;
    FUN_08077f14();
    return;
L2:
    ;
}

void f_08275764(int a0, int a1, int a2, int a3) __asm__("FUN_08275764");
void f_08275764(int a0, int a1, int a2, int a3)
{
    int t2;
    if (!(a0 == 0))
        goto L2;
    FUN_08ea4174_v(a1, a2, a3);
    return;
L2:
    t2 = ((((a1 & 3) * 6) + a0) + 1056);
    if (((unsigned short)F((((a1 & 3) * 6) + a0), 1056, short) == a1))
        goto L4;
    FUN_08ea4174_v(a1, (t2 + 2), (t2 + 4));
    F(t2, 0, short) = a1;
L4:
    if ((a2 == 0))
        goto L6;
    F(a2, 0, short) = F(t2, 2, short);
L6:
    if ((a3 == 0))
        goto L8;
    F(a3, 0, short) = F(t2, 4, short);
L8:
    ;
}

int f_083cfc40(int a0, int a1) __asm__("FUN_083cfc40");
int f_083cfc40(int a0, int a1)
{
    F(a0, 0, int) = (int)d_094f79f4;
    F(a0, 272, int) = F(a1, 272, int);
    return FUN_08049910((a0 + 4), (a1 + 4), 268);
}

int f_0858801c(int a0) __asm__("FUN_0858801c");
int f_0858801c(int a0)
{
    int t1, t3;
    F(a0, 0, int) = (int)d_0956da68;
    F(a0, 16, int) = (int)d_0956da88;
    t1 = F(a0, 48, int);
    if ((F(a0, 48, int) == 0))
        goto L2;
    ((void (*)())F(F(t1, 0, int), 4, int))(t1);
L2:
    t3 = F(a0, 52, int);
    if ((F(a0, 52, int) == 0))
        goto L4;
    ((void (*)())F(F(t3, 0, int), 4, int))(t3);
L4:
    FUN_08dcd298_v((a0 + 16));
    FUN_08178e4c_v(a0);
    return FUN_0807e414(a0);
}

int f_085916bc(int a0) __asm__("FUN_085916bc");
int f_085916bc(int a0)
{
    int t1, t3;
    F(a0, 0, int) = (int)d_09573394;
    F(a0, 16, int) = (int)d_095733ac;
    t1 = F(a0, 40, int);
    if ((F(a0, 40, int) == 0))
        goto L2;
    ((void (*)())F(F(t1, 0, int), 4, int))(t1);
L2:
    t3 = F(a0, 44, int);
    if ((F(a0, 44, int) == 0))
        goto L4;
    ((void (*)())F(F(t3, 0, int), 4, int))(t3);
L4:
    FUN_08dcd298_v((a0 + 16));
    FUN_08108b10_v(a0);
    return FUN_0807e414(a0);
}

int f_088a0e44(int a0, int a1) __asm__("FUN_088a0e44");
int f_088a0e44(int a0, int a1)
{
    int t1;
    t1 = FUN_0807e738(16);
    if ((t1 == 0))
        goto L2;
    FUN_088a0a54_v(t1, a0, a1);
L2:
    return FUN_08883278((a0 + 1416), t1);
}

void f_089a4b38(int a0, int a1) __asm__("FUN_089a4b38");
void f_089a4b38(int a0, int a1)
{
    if (!(F(a1, 28, int) == -1073741819))
        goto L2;
    FUN_089a4968(a0);
    return;
L2:
    ;
}

int f_089d7520(int a0) __asm__("FUN_089d7520");
int f_089d7520(int a0)
{
    int t1, t3, t5;
    F(a0, 0, int) = (int)d_097230e0;
    F(a0, 20, int) = (int)d_097230f0;
    t1 = F(a0, 128, int);
    if ((F(a0, 128, int) == 0))
        goto L2;
    ((void (*)())F(F(t1, 0, int), 4, int))(t1);
L2:
    t3 = F(a0, 136, int);
    if ((F(a0, 136, int) == 0))
        goto L4;
    ((void (*)())F(F(t3, 0, int), 4, int))(t3);
L4:
    t5 = F(a0, 132, int);
    if ((F(a0, 132, int) == 0))
        goto L6;
    ((void (*)())F(F(t5, 0, int), 4, int))(t5);
L6:
    FUN_08c55ed0_v((a0 + 20));
    FUN_080753b4_v(a0);
    return FUN_0807e414(a0);
}

int f_089edb18(int a0) __asm__("FUN_089edb18");
int f_089edb18(int a0)
{
    int t1, t2;
    F(a0, 0, int) = (int)d_09727db8;
    t1 = F(a0, 4, int);
    if ((F(a0, 4, int) == 0))
        goto L2;
    FUN_089eb7e8_v(t1);
L2:
    t2 = F(a0, 8, int);
    if ((F(a0, 8, int) == 0))
        goto L4;
    FUN_089ed884_v(t2, 0);
L4:
    return FUN_0807e414(a0);
}

int f_08df07ac(int a0, int a1) __asm__("FUN_08df07ac");
int f_08df07ac(int a0, int a1)
{
    if (!(F(a0, 32, int) == 1))
        goto L2;
    return FUN_08df073c(a0, a1);
L2:
    return FUN_08df0564(a0);
}

int f_08e3ac84(int a0, int a1) __asm__("FUN_08e3ac84");
int f_08e3ac84(int a0, int a1)
{
    int t1, t2;
    if ((a1 >= 0)) {
        t2 = a1;
        goto L2;
    }
    t1 = (F(a0, 8, int) - 1);
    t2 = t1;
L2:
    return FUN_08e3ac4c((a0 + 8), t2);
}

void f_08e563c8(int a0, int a1) __asm__("FUN_08e563c8");
void f_08e563c8(int a0, int a1)
{
    int t1, t2, t3;
    if (!(a1 == -1073741824))
        goto L3;
    F(a0, 144, int) = 2;
    t1 = FUN_0806ee48();
    if (!(t1 >= 0))
        goto L3;
    t2 = FUN_08060c80((a0 + 16), t1);
    t3 = FUN_08e56214(a0, t2);
    FUN_08df096c((t3 + 56), (a0 + 108));
    FUN_0806ed8c(a0, t1, t3);
    return;
L3:
    ;
}

int f_08e63454(int a0, int a1, int a2) __asm__("FUN_08e63454");
int f_08e63454(int a0, int a1, int a2)
{
    int t1, t2, t3, t4, t5, t8, t13, t16, t18;
    t1 = FUN_08e6343c();
    t2 = F(t1, 0, int);
    t3 = FUN_08e6343c(a0);
    t4 = F(t3, 4, int);
    t5 = FUN_08e6343c(a0);
    if (!(F(t5, 8, int) == 0)) {
        t18 = t5;
        goto L6;
    }
    if ((t4 >= F(t2, 0, int))) {
        t18 = t5;
        goto L6;
    }
    t8 = FUN_08e5e77c(t2, t4);
    if (!(a1 == F(t8, 0, int))) {
        t18 = t8;
        goto L6;
    }
    t13 = ((int (*)())F(F(F(a2, 0, int), 0, int), 48, int))(F(a2, 0, int));
    if (!(t13 == 0))
        goto L5;
    if (!((t4 + 1) == F(t2, 0, int))) {
        t18 = t13;
        goto L6;
    }
L5:
    t16 = FUN_08e6343c(a0);
    return FUN_08e62ff0((t16 + 12), F(a2, 0, int));
L6:
    return t18;
}

void f_08ebbac8(int a0, int a1, int a2) __asm__("FUN_08ebbac8");
void f_08ebbac8(int a0, int a1, int a2)
{
    F(a0, 4, int) = a2;
    F(a0, 0, int) = (int)d_0989235c;
    if ((a1 == 0))
        goto L2;
    FUN_08ebba80_v(a0);
    FUN_08ebba60(a0);
    return;
L2:
    ;
}

int f_08ed325c(void) __asm__("FUN_08ed325c");
int f_08ed325c(void)
{
    int t1, t2, t3, t4, t5;
    t1 = F((int)d_09a5bf9c, 0, int);
    t2 = (F((int)d_09a5bf9c, 0, int) + 4);
    t4 = t1;
    t5 = t2;
    if (!(F((int)d_09a5bf9c, 0, int) == 0))
        goto L2;
    t3 = FUN_08ed6468();
    t4 = t3;
    t5 = t3;
L2:
    if ((t5 == 0))
        goto L4;
    FUN_08e88e3c((int)d_09d2a8f8);
    FUN_08e88f4c((int)d_09d2a8f8);
    FUN_08ea8f88_v(t5);
    return FUN_08e88ed8((int)d_09d2a8f8);
L4:
    return t4;
}

void f_08f7e7b8(int a0) __asm__("FUN_08f7e7b8");
void f_08f7e7b8(int a0)
{
    int t1;
    t1 = F(a0, 172, int);
    if ((F(a0, 172, int) == 0))
        goto L2;
    FUN_0839085c_v(t1, -1073741819, a0);
    FUN_0839085c_v(F(a0, 172, int), -2147483648, a0);
    FUN_0839085c_v(F(a0, 172, int), -2147483647, a0);
    FUN_0839085c_v(F(a0, 172, int), -2147483646, a0);
    FUN_0839085c_v(F(a0, 172, int), -2147483645, a0);
    FUN_0839085c_v(F(a0, 172, int), -2147483644, a0);
    return;
L2:
    ;
}

void f_08f7e838(int a0) __asm__("FUN_08f7e838");
void f_08f7e838(int a0)
{
    int t1;
    t1 = F(a0, 172, int);
    if ((F(a0, 172, int) == 0))
        goto L2;
    FUN_08390870_v(t1, -1073741819, a0);
    FUN_08390870_v(F(a0, 172, int), -2147483648, a0);
    FUN_08390870_v(F(a0, 172, int), -2147483647, a0);
    FUN_08390870_v(F(a0, 172, int), -2147483646, a0);
    FUN_08390870_v(F(a0, 172, int), -2147483645, a0);
    FUN_08390870_v(F(a0, 172, int), -2147483644, a0);
    return;
L2:
    ;
}

void f_08f7e8b8(int a0) __asm__("FUN_08f7e8b8");
void f_08f7e8b8(int a0)
{
    int t2, t4;
    if ((F(a0, 176, int) == 0))
        goto L6;
    if (!(a0 == 0)) {
        t2 = (a0 + 16);
        goto L3;
    }
    t2 = 0;
L3:
    FUN_08fb5f28_v(F(a0, 176, int), -1073741824, t2);
    if (!(a0 == 0)) {
        t4 = (a0 + 16);
        goto L5;
    }
    t4 = 0;
L5:
    FUN_08fb5f28_v(F(a0, 176, int), -1073741822, t4);
    return;
L6:
    ;
}

void f_08f7e91c(int a0) __asm__("FUN_08f7e91c");
void f_08f7e91c(int a0)
{
    int t2, t4;
    if ((F(a0, 176, int) == 0))
        goto L6;
    if (!(a0 == 0)) {
        t2 = (a0 + 16);
        goto L3;
    }
    t2 = 0;
L3:
    FUN_08fb5f3c_v(F(a0, 176, int), -1073741824, t2);
    if (!(a0 == 0)) {
        t4 = (a0 + 16);
        goto L5;
    }
    t4 = 0;
L5:
    FUN_08fb5f3c_v(F(a0, 176, int), -1073741822, t4);
    return;
L6:
    ;
}

void f_08f7e980(int a0) __asm__("FUN_08f7e980");
void f_08f7e980(int a0)
{
    int t2, t4, t6, t8, t10, t12, t14, t16;
    if ((F(a0, 180, int) == 0))
        goto L18;
    if (!(a0 == 0)) {
        t2 = (a0 + 32);
        goto L3;
    }
    t2 = 0;
L3:
    FUN_0846f948_v(F(a0, 180, int), -1073741807, t2);
    if (!(a0 == 0)) {
        t4 = (a0 + 32);
        goto L5;
    }
    t4 = 0;
L5:
    FUN_0846f948_v(F(a0, 180, int), -1073741805, t4);
    if (!(a0 == 0)) {
        t6 = (a0 + 32);
        goto L7;
    }
    t6 = 0;
L7:
    FUN_0846f948_v(F(a0, 180, int), -1073741816, t6);
    if (!(a0 == 0)) {
        t8 = (a0 + 32);
        goto L9;
    }
    t8 = 0;
L9:
    FUN_0846f948_v(F(a0, 180, int), -1073741820, t8);
    if (!(a0 == 0)) {
        t10 = (a0 + 32);
        goto L11;
    }
    t10 = 0;
L11:
    FUN_0846f948_v(F(a0, 180, int), -1073741815, t10);
    if (!(a0 == 0)) {
        t12 = (a0 + 32);
        goto L13;
    }
    t12 = 0;
L13:
    FUN_0846f948_v(F(a0, 180, int), -1073741802, t12);
    if (!(a0 == 0)) {
        t14 = (a0 + 32);
        goto L15;
    }
    t14 = 0;
L15:
    FUN_0846f948_v(F(a0, 180, int), -1073741813, t14);
    if (!(a0 == 0)) {
        t16 = (a0 + 32);
        goto L17;
    }
    t16 = 0;
L17:
    FUN_0846f948_v(F(a0, 180, int), -2147483646, t16);
    return;
L18:
    ;
}

void f_08f7ea5c(int a0) __asm__("FUN_08f7ea5c");
void f_08f7ea5c(int a0)
{
    int t2, t4, t6, t8, t10, t12, t14, t16;
    if ((F(a0, 180, int) == 0))
        goto L18;
    if (!(a0 == 0)) {
        t2 = (a0 + 32);
        goto L3;
    }
    t2 = 0;
L3:
    FUN_0846f95c_v(F(a0, 180, int), -1073741807, t2);
    if (!(a0 == 0)) {
        t4 = (a0 + 32);
        goto L5;
    }
    t4 = 0;
L5:
    FUN_0846f95c_v(F(a0, 180, int), -1073741805, t4);
    if (!(a0 == 0)) {
        t6 = (a0 + 32);
        goto L7;
    }
    t6 = 0;
L7:
    FUN_0846f95c_v(F(a0, 180, int), -1073741816, t6);
    if (!(a0 == 0)) {
        t8 = (a0 + 32);
        goto L9;
    }
    t8 = 0;
L9:
    FUN_0846f95c_v(F(a0, 180, int), -1073741820, t8);
    if (!(a0 == 0)) {
        t10 = (a0 + 32);
        goto L11;
    }
    t10 = 0;
L11:
    FUN_0846f95c_v(F(a0, 180, int), -1073741815, t10);
    if (!(a0 == 0)) {
        t12 = (a0 + 32);
        goto L13;
    }
    t12 = 0;
L13:
    FUN_0846f95c_v(F(a0, 180, int), -1073741802, t12);
    if (!(a0 == 0)) {
        t14 = (a0 + 32);
        goto L15;
    }
    t14 = 0;
L15:
    FUN_0846f95c_v(F(a0, 180, int), -1073741813, t14);
    if (!(a0 == 0)) {
        t16 = (a0 + 32);
        goto L17;
    }
    t16 = 0;
L17:
    FUN_0846f95c_v(F(a0, 180, int), -2147483646, t16);
    return;
L18:
    ;
}

void f_08fd5c40(int a0, int a1) __asm__("FUN_08fd5c40");
void f_08fd5c40(int a0, int a1)
{
    int t1, t3;
    F(a0, 0, int) = F(a1, 0, int);
    F(a0, 4, int) = F(a1, 4, int);
    t1 = F(a1, 8, int);
    F(a0, 12, int) = 0;
    F(a0, 8, int) = t1;
    F(a0, 16, int) = 0;
    F(a0, 20, int) = F(a1, 20, int);
    if ((F(a1, 12, int) == 0))
        goto L3;
    if ((t1 == 0))
        goto L4;
    t3 = FUN_0807e760(t1);
    F(a0, 12, int) = t3;
    FUN_08049910(t3, F(a1, 12, int), F(a0, 8, int));
    return;
L3:
    F(a0, 16, int) = F(a1, 16, int);
L4:
    ;
}

int f_08fe97a4(int a0) __asm__("FUN_08fe97a4");
int f_08fe97a4(int a0)
{
    F(a0, 0, int) = (int)d_09972940;
    FUN_08fe9228((a0 + 48));
    FUN_08fe92a0_v((a0 + 48));
    FUN_08c78280_v(a0);
    return FUN_0807e414(a0);
}

int f_09019474(int a0, int a1) __asm__("FUN_09019474");
int f_09019474(int a0, int a1)
{
    int t3, t7;
    if (!(a1 >= (unsigned char)F(a0, 232, char)))
        goto L2;
    return FUN_08c57b9c();
L2:
    ((void (*)())F(F(a0, 0, int), 116, int))(a0, (unsigned char)(a1 + 1));
    t3 = FUN_0807193c((a0 + 360), a1);
    t7 = ((int (*)())F(F(F(t3, 0, int), 0, int), 84, int))(F(t3, 0, int));
    return t7;
}

void f_092d2c2c(int a0) __asm__("FUN_092d2c2c");
void f_092d2c2c(int a0)
{
    int t1;
    t1 = F(a0, 540, int);
    if (!(F(a0, 540, int) == 0))
        goto L2;
    FUN_08084cfc(1518, (int)d_09a070a0);
    return;
L2:
    ((void (*)())F((284 + F(t1, 0, int)), 0, int))(t1);
}

void f_092d2c68(int a0) __asm__("FUN_092d2c68");
void f_092d2c68(int a0)
{
    int t1;
    t1 = F(a0, 540, int);
    if (!(F(a0, 540, int) == 0))
        goto L2;
    FUN_08084cfc(1528, (int)d_09a070a0);
    return;
L2:
    ((void (*)())F((288 + F(t1, 0, int)), 0, int))(t1);
}

int f_0931f7a4(int a0, int a1) __asm__("FUN_0931f7a4");
int f_0931f7a4(int a0, int a1)
{
    F(a0, 0, int) = (int)d_09a0dd4c;
    F(a0, 4, int) = 0;
    F(a0, 8, int) = 0;
    F(a0, 12, int) = 0;
    F(a0, 16, int) = 0;
    F(a0, 20, int) = a1;
    if (!((unsigned)a1 > (unsigned)19))
        goto L2;
    FUN_08084cfc_v(32, (int)s_09a0de74);
L2:
    return FUN_0931f788(a0);
}

int f_093b1d6c(int a0, int a1, int a2) __asm__("FUN_093b1d6c");
int f_093b1d6c(int a0, int a1, int a2)
{
    int t3, t4, t5;
    if ((a1 == 0)) {
        t5 = 0;
        goto L4;
    }
    t3 = ((int (*)())F(F(a1, 0, int), 8, int))(a1);
    F(a2, 0, int) = t3;
    if ((t3 == 0)) {
        t5 = 0;
        goto L4;
    }
    t4 = FUN_093b1d34(a0);
    if ((t4 == 0)) {
        t5 = 1;
        goto L4;
    }
    return FUN_08fd6bb0(t3, t4, -1);
L4:
    return t5;
}

