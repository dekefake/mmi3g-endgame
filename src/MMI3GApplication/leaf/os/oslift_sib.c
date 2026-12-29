/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_0956da68[];
extern char d_0956da88[];
extern char d_09573394[];
extern char d_095733ac[];
extern char d_097230e0[];
extern char d_097230f0[];
extern char d_09a070a0[];
extern char d_09a5bf9c[];
extern char d_09d2a8f8[];
extern char s_093d4e48[];
int FUN_08049910();
int FUN_08060c80();
int FUN_0806ed8c();
int FUN_0806ee48();
int FUN_0807651c();
int FUN_08076564();
int FUN_0807e414();
int FUN_0807e760();
int FUN_08084cfc();
int FUN_08df096c();
int FUN_08e56214();
int FUN_08e5e77c();
int FUN_08e62ff0();
int FUN_08e6343c();
int FUN_08e88e3c();
int FUN_08e88ed8();
int FUN_08e88f4c();
int FUN_08ed6468();
void FUN_080753b4_v() __asm__("FUN_080753b4");
void FUN_08084cfc_v() __asm__("FUN_08084cfc");
void FUN_08108b10_v() __asm__("FUN_08108b10");
void FUN_08178e4c_v() __asm__("FUN_08178e4c");
void FUN_08c55ed0_v() __asm__("FUN_08c55ed0");
void FUN_08dcd298_v() __asm__("FUN_08dcd298");
void FUN_08ea8f88_v() __asm__("FUN_08ea8f88");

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

