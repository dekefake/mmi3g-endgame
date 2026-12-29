/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-optimize-sibling-calls */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_0984a720[];
extern char d_0984a7b0[];
extern char d_099da068[];
extern char d_09a0c034[];
extern char d_09a16e4c[];
extern char d_09a1c438[];
extern char d_09a239f4[];
extern char d_09a5b260[];
extern char d_09a5f9fe[];
extern char d_09a5fa54[];
extern char d_09a5fa64[];
extern char d_09a605e4[];
extern char d_09cb81ec[];
extern char d_09d0f824[];
extern char d_09d11128[];
extern char d_09d2aa58[];
extern char d_09d2aa68[];
extern char d_09d2aa88[];
extern char d_09d8c474[];
extern char d_09d8c4a0[];
extern char d_09d8c4c0[];
extern char d_09d8c568[];
extern char d_09d8d6d1[];
extern char d_09d95778[];
extern char s_0984aa10[];
extern char s_09a18e68[];
extern char s_09a18e90[];
extern char s_09a18ebc[];
extern char s_09a1f2e0[];
extern char s_09a1f3b8[];
extern char s_09a1f54c[];
extern char s_09a1f554[];
extern char s_09a212d0[];
extern char s_09a212ec[];
extern char s_09a21878[];
extern char s_09a21b6c[];
extern char s_09a21c9c[];
extern char s_09a21d0c[];
extern char s_09a21ddc[];
extern char s_09a23338[];
extern char s_09a237fc[];
extern char s_09a23b60[];
extern char s_09a23b70[];
int FUN_08049910();
int FUN_0804b0cc();
int FUN_0804bf58();
int FUN_0807193c();
int FUN_0807e738();
int FUN_0807e760();
int FUN_081fd174();
int FUN_0820ed3a();
int FUN_0844e9ec();
int FUN_08e787bc();
int FUN_08e7acfc();
int FUN_08e9ee40();
int FUN_08ea1580();
int FUN_08ef5bf4();
int FUN_08ef5ca8();
int FUN_08ef5d3c();
int FUN_08ef771c();
int FUN_08ef9974();
int FUN_092176f8();
int FUN_09242568();
int FUN_09242e28();
int FUN_092710a8();
int FUN_092afea4();
int FUN_092b03d0();
int FUN_0930b7ec();
int FUN_09371610();
int FUN_0937b0c0();
int FUN_093814a8();
int FUN_09382e14();
int FUN_0938a890();
int FUN_0938c22e();
int FUN_0938cdb0();
int FUN_0938d140();
int FUN_0938d238();
int FUN_09391330();
int FUN_09393f60();
int FUN_0939e750();
int FUN_093a0d5c();
int FUN_093a0d88();
int FUN_093b4648();
int FUN_093c7a00();
void FUN_0805f480_v() __asm__("FUN_0805f480");
void FUN_0805f580_v() __asm__("FUN_0805f580");
void FUN_0807770c_v() __asm__("FUN_0807770c");
void FUN_08077774_v() __asm__("FUN_08077774");
void FUN_08077a18_v() __asm__("FUN_08077a18");
void FUN_08078040_v() __asm__("FUN_08078040");
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079ddc_v() __asm__("FUN_08079ddc");
void FUN_08084cfc_v() __asm__("FUN_08084cfc");
void FUN_0808581c_v() __asm__("FUN_0808581c");
void FUN_08093164_v() __asm__("FUN_08093164");
void FUN_08094968_v() __asm__("FUN_08094968");
void FUN_0820f0c0_v() __asm__("FUN_0820f0c0");
void FUN_08343ed8_v() __asm__("FUN_08343ed8");
void FUN_0879214c_v() __asm__("FUN_0879214c");
void FUN_08d2c6b0_v() __asm__("FUN_08d2c6b0");
void FUN_08d847d8_v() __asm__("FUN_08d847d8");
void FUN_08da3c5c_v() __asm__("FUN_08da3c5c");
void FUN_08da426c_v() __asm__("FUN_08da426c");
void FUN_08e7de9c_v() __asm__("FUN_08e7de9c");
void FUN_08e832b0_v() __asm__("FUN_08e832b0");
void FUN_08e9e9c4_v() __asm__("FUN_08e9e9c4");
void FUN_09242448_v() __asm__("FUN_09242448");
void FUN_092426b0_v() __asm__("FUN_092426b0");
void FUN_09242914_v() __asm__("FUN_09242914");
void FUN_092afcc8_v() __asm__("FUN_092afcc8");
void FUN_092b0244_v() __asm__("FUN_092b0244");
void FUN_092b0308_v() __asm__("FUN_092b0308");
void FUN_093b411c_v() __asm__("FUN_093b411c");
void FUN_093b4134_v() __asm__("FUN_093b4134");
void FUN_093b930c_v() __asm__("FUN_093b930c");

int f_082b565c(int a0) __asm__("FUN_082b565c");
int f_082b565c(int a0)
{
    int t1, t4;
    t1 = F(((int)d_09cb81ec + (a0 * 276)), 0, int);
    t4 = 0;
    if (!((F(((int)d_09cb81ec + (a0 * 276)), 0, int) & 4) == 0))
        goto L3;
    t4 = 0;
    if (((t1 & 3) == 0))
        goto L3;
    t4 = 1;
L3:
    return t4;
}

void f_0844eb94(int a0, int a1, int a2) __asm__("FUN_0844eb94");
void f_0844eb94(int a0, int a1, int a2)
{
    int fr[1];
    int t1;
    F((int)fr, 0, short) = a1;
    F((int)fr, 2, short) = a2;
    t1 = FUN_0844e9ec(a0, 3);
    F(t1, 74, short) = F((int)fr, 0, short);
    F(t1, 78, short) = a2;
    FUN_08093164_v(a0, t1);
}

int f_08d0d530(int a0, int a1) __asm__("FUN_08d0d530");
int f_08d0d530(int a0, int a1)
{
    if ((a0 == a1))
        goto L4;
    if ((F(a0, 0, int) == F(a1, 0, int)))
        goto L3;
    FUN_0807770c_v();
    F(a0, 0, int) = F(a1, 0, int);
    FUN_08077a18_v(a0, 0, F(F(a1, 0, int), 4, int));
L3:
    F(a0, 4, int) = F(a1, 4, int);
L4:
    return a0;
}

void f_08d2c700(int a0, int a1) __asm__("FUN_08d2c700");
void f_08d2c700(int a0, int a1)
{
    int t1, t3, t4, t5;
    F(a0, 0, int) = F(a1, 0, int);
    F(a0, 4, int) = F(a1, 4, int);
    t1 = F(a1, 4, int);
    if ((F(a1, 4, int) == 0)) {
        t4 = 0;
        goto L2;
    }
    t3 = FUN_0807e760((t1 << 2));
    t4 = t3;
L2:
    F(a0, 8, int) = t4;
    t5 = F(a0, 0, int);
    F(a0, 12, int) = F(a1, 12, int);
    if ((F(a0, 0, int) == 0))
        goto L4;
    FUN_08d2c6b0_v(t4, F(a1, 8, int), t5);
L4:
    ;
}

void f_08d97d38(int a0, int a1) __asm__("FUN_08d97d38");
void f_08d97d38(int a0, int a1)
{
    int fr[2];
    FUN_08078040_v((int)fr, (int)s_0984aa10);
    FUN_08d847d8_v(a0, (int)fr, a1);
    FUN_08077774_v((int)fr);
    F(a0, 0, int) = (int)d_0984a720;
    F(a0, 20, int) = ((int)d_0984a720 + 120);
    F(a0, 24, int) = (int)d_0984a7b0;
    FUN_08da426c_v((a0 + 28), (a0 + 20));
    FUN_08da3c5c_v((a0 + 136), (a0 + 24));
    FUN_08343ed8_v((a0 + 204));
    F(a0, 236, int) = 0;
    F(a0, 240, int) = 0;
    F(a0, 244, int) = 0;
    F(a0, 248, int) = 0;
    F(a0, 252, int) = 0;
    F(a0, 256, int) = 0;
    F(a0, 260, int) = 0;
    FUN_08079758_v(((int)fr + 4), (int)d_09d0f824);
    FUN_0807970c_v(((int)fr + 4));
}

int f_08e35028(int a0) __asm__("FUN_08e35028");
int f_08e35028(int a0)
{
    int t1, t2, t5, t6;
    t1 = FUN_0807193c((a0 + 36));
    t2 = F(t1, 0, int);
    if ((F(t1, 0, int) == 0)) {
        t6 = 0;
        goto L2;
    }
    t5 = ((int (*)())F(F(t2, 0, int), 8, int))(t2, (int)d_09d11128);
    t6 = t5;
L2:
    return t6;
}

int f_08e804e8(void) __asm__("FUN_08e804e8");
int f_08e804e8(void)
{
    int t1, t2, t3, t9;
    t1 = 0;
    t2 = (int)d_09a5b260;
    t3 = 3;
L1:
    if (!(F(t2, 0, int) == 0))
        goto L3;
    F(t2, 0, int) = 1;
    t9 = t1;
    goto L5;
L3:
    if (!((t1 + 1) > t3)) {
        t1 = (t1 + 1);
        t2 = (t2 + 4);
        goto L1;
    }
    t9 = -1;
L5:
    return t9;
}

int f_08e9fa58(int a0, int a1, int a2, int a3) __asm__("FUN_08e9fa58");
int f_08e9fa58(int a0, int a1, int a2, int a3)
{
    int fr[4];
    int t2, t3, t4;
    FUN_0820f0c0_v((int)fr);
    FUN_08e9ee40(a0, a1, a2, (int)fr);
    t2 = FUN_0820ed3a(a3);
    t3 = FUN_081fd174((int)fr);
    FUN_08e9e9c4_v(((int)fr + 8), t3);
    t4 = FUN_08ea1580(t2, ((int)fr + 8));
    return t4;
}

void f_09182f78(int a0, int a1) __asm__("FUN_09182f78");
void f_09182f78(int a0, int a1)
{
    int t2, t4, t5, t7;
    F(a0, 0, int) = F(a1, 0, int);
    F(a0, 4, int) = F(a1, 4, int);
    t2 = F(a1, 4, int);
    if ((F(a1, 4, int) == 0)) {
        t5 = 0;
        goto L2;
    }
    t4 = FUN_0807e760((t2 * 20));
    t5 = t4;
L2:
    F(a0, 8, int) = t5;
    FUN_08049910((a0 + 12), (a1 + 12), 20);
    t7 = F(a0, 0, int);
    if ((F(a0, 0, int) == 0))
        goto L4;
    FUN_0879214c_v(F(a0, 8, int), F(a1, 8, int), t7);
L4:
    ;
}

void f_091b6c48(int a0, int a1) __asm__("FUN_091b6c48");
void f_091b6c48(int a0, int a1)
{
    int fr[1];
    int t1, t2, t4;
    t1 = F(a0, 20, int);
    if (!(F(a0, 20, int) == 0))
        goto L2;
    FUN_08084cfc_v(125, (int)d_099da068);
    goto L9;
L2:
    t2 = F(a1, 28, int);
    t4 = F(a1, 24, int);
    F(a0, 24, int) = F(a1, 32, int);
    if (((unsigned)(t4 - 514) > (unsigned)1))
        goto L8;
    if ((t2 == -1073741824))
        goto L6;
    if ((t2 == -1073741823))
        goto L7;
    goto L9;
L6:
    F((int)fr, 0, int) = F(t1, 108, int);
    ((void (*)())F(F(a0, 0, int), 12, int))(a0, (t1 + 100), (int)fr);
    goto L9;
L7:
    F((int)fr, 0, int) = F(t1, 112, int);
    ((void (*)())F(F(a0, 0, int), 16, int))(a0, (t1 + 104), (int)fr, t2);
L8:
L9:
    ;
}

int f_0922c704(int a0, int a1) __asm__("FUN_0922c704");
int f_0922c704(int a0, int a1)
{
    int fr[1];
    int t1;
    t1 = FUN_0807e760(a1);
    if ((t1 == 0))
        goto L2;
    F((int)fr, 0, int) = t1;
    FUN_0805f580_v((a0 + 20), (int)fr);
L2:
    return t1;
}

int f_092424e4(int a0) __asm__("FUN_092424e4");
int f_092424e4(int a0)
{
    int t1, t2, t3, t5;
    t5 = 0;
    t1 = F(a0, 56, int);
    t2 = FUN_09242e28(a0);
    if (!(t2 == 9)) {
        t5 = 0;
        goto L5;
    }
    if ((t1 == 0))
        goto L5;
    t3 = FUN_0807e738(24);
    if ((t3 == 0))
        goto L4;
    FUN_09242448_v(t3, t1);
L4:
    t5 = t3;
L5:
    return t5;
}

int f_0924274c(int a0) __asm__("FUN_0924274c");
int f_0924274c(int a0)
{
    int t1, t2, t3, t5;
    t5 = 0;
    t1 = F(a0, 56, int);
    t2 = FUN_09242e28(a0);
    if (!(t2 == 3)) {
        t5 = 0;
        goto L5;
    }
    if ((t1 == 0))
        goto L5;
    t3 = FUN_0807e738(24);
    if ((t3 == 0))
        goto L4;
    FUN_092426b0_v(t3, t1);
L4:
    t5 = t3;
L5:
    return t5;
}

int f_092429b0(int a0) __asm__("FUN_092429b0");
int f_092429b0(int a0)
{
    int t1, t2, t3, t5;
    t5 = 0;
    t1 = F(a0, 56, int);
    t2 = FUN_09242e28(a0);
    if (!(t2 == 6)) {
        t5 = 0;
        goto L5;
    }
    if ((t1 == 0))
        goto L5;
    t3 = FUN_0807e738(24);
    if ((t3 == 0))
        goto L4;
    FUN_09242914_v(t3, t1);
L4:
    t5 = t3;
L5:
    return t5;
}

int f_09243e38(int a0) __asm__("FUN_09243e38");
int f_09243e38(int a0)
{
    int t2, t6, t8, t10, t11, t12, t13;
    FUN_09242568(a0);
    t2 = F(a0, 0, int);
    if (!(F(a0, 0, int) == 2))
        goto L2;
    t6 = (unsigned char)F(F(a0, 16, int), 0, char);
    F(a0, 16, int) = (F(a0, 16, int) + 1);
    t10 = t6;
    goto L3;
L2:
    t8 = (unsigned char)F(a0, 8, char);
    t10 = t8;
L3:
    t11 = F(a0, 4, int);
    if (!(F(a0, 4, int) == 1)) {
        t12 = t2;
        goto L5;
    }
    t12 = 0;
L5:
    t13 = F(a0, 8, char);
    F(a0, 4, int) = (t11 - 1);
    F(a0, 0, int) = t12;
    F(a0, 8, char) = t13;
    return t10;
}

int f_09244a32(int a0) __asm__("FUN_09244a32");
int f_09244a32(int a0)
{
    int t1;
    if (!((a0 & 1) > 0)) {
        t1 = a0;
        goto L2;
    }
    t1 = 0;
L2:
    return t1;
}

void f_09267690(int a0, int a1) __asm__("FUN_09267690");
void f_09267690(int a0, int a1)
{
    int fr[1];
    if ((F(a0, 8, int) == 0))
        goto L2;
    ((void (*)())F(F(a1, 0, int), 8, int))(a1);
    goto L3;
L2:
    F((int)fr, 0, int) = a1;
    FUN_0805f480_v((a0 + 12), F(a0, 12, int), 1, (int)fr);
L3:
    ;
}

int f_092711c4(int a0, int a1, int a2, int a3) __asm__("FUN_092711c4");
int f_092711c4(int a0, int a1, int a2, int a3)
{
    int t1, t2, t3, t4;
    t1 = FUN_092710a8();
    if ((t1 == 0))
        goto L4;
    F(t1, 56, int) = a1;
    F(t1, 0, int) = 3;
    F(t1, 8, int) = a2;
    F(t1, 52, int) = a3;
    F(t1, 44, int) = 0;
    t2 = F(a0, 32, int);
    if ((F(a0, 32, int) == 0)) {
        t4 = 0;
        goto L3;
    }
    t3 = (F(t2, 4, int) - 1);
    t4 = t3;
L3:
    F(t1, 48, int) = t4;
L4:
    return t1;
}

int f_092b0424(int a0, int a1, int a2) __asm__("FUN_092b0424");
int f_092b0424(int a0, int a1, int a2)
{
    int fr[4];
    int t1, t5, t7, t8;
    t1 = FUN_092afea4();
    FUN_092afcc8_v((int)fr);
    FUN_092afcc8_v(((int)fr + 8));
    FUN_092b0244_v(a0, t1, a2, (int)fr, ((int)fr + 8));
    t5 = FUN_092b03d0(a0, (int)fr, ((int)fr + 8));
    FUN_092b0308_v(a0, t1, a2, (int)fr, ((int)fr + 8));
    t7 = FUN_092b03d0(a0, (int)fr, ((int)fr + 8));
    if (!((unsigned)t5 >= (unsigned)t7)) {
        t8 = t5;
        goto L2;
    }
    t8 = t7;
L2:
    return (unsigned short)t8;
}

int f_0930b870(int a0) __asm__("FUN_0930b870");
int f_0930b870(int a0)
{
    int t2;
    if (!(F(a0, 3960, int) == 0))
        goto L2;
    FUN_08084cfc_v(1483, (int)d_09a0c034);
L2:
    t2 = FUN_0930b7ec((a0 + 3964), (a0 + 3960));
    F(a0, 3960, int) = 0;
    return t2;
}

void f_0935ec7c(int a0, int a1) __asm__("FUN_0935ec7c");
void f_0935ec7c(int a0, int a1)
{
    FUN_0808581c_v();
    F(a0, 16, int) = a1;
    F(a0, 0, int) = (int)d_09a16e4c;
    FUN_08094968_v((a0 + 20), a0);
    F(a0, 36, short) = 0;
    F(a0, 38, short) = F(a1, 39376, short);
    F(a0, 40, int) = 0;
    F(a0, 44, int) = 0;
}

int f_09370c7c(void) __asm__("FUN_09370c7c");
int f_09370c7c(void)
{
    int fr[1];
    int t2;
    FUN_08079758_v((int)fr, (int)d_09d8c568);
    t2 = 0;
    if ((F((int)d_09d8c4a0, 0, int) == 1))
        goto L2;
    t2 = 4;
L2:
    FUN_0807970c_v((int)fr);
    return t2;
}

int f_09371540(int a0) __asm__("FUN_09371540");
int f_09371540(int a0)
{
    int fr[1];
    FUN_08079758_v((int)fr, (int)d_09d8c4c0);
    if ((a0 == 0))
        goto L3;
    if (!(a0 == 1))
        goto L5;
    FUN_08079ddc_v((int)fr, (int)s_09a18e68);
    goto L5;
L3:
    FUN_08079ddc_v((int)fr, (int)s_09a18e90);
    if (!(F((int)d_09d8c474, 0, int) == 1))
        goto L5;
    FUN_08079ddc_v((int)fr, (int)s_09a18ebc);
    FUN_093b930c_v();
L5:
    FUN_0807970c_v((int)fr);
    return 0;
}

int f_09371610(void) __asm__("FUN_09371610");
int f_09371610(void)
{
    int t3, t5;
    t5 = 255;
    if (!(F((int)d_09d8c4a0, 0, int) == 1))
        goto L2;
    t3 = (unsigned char)F((int)d_09d8d6d1, 0, char);
    t5 = t3;
L2:
    return t5;
}

int f_09375b5c(int a0) __asm__("FUN_09375b5c");
int f_09375b5c(int a0)
{
    int t1, t2, t3, t4, t6;
    t1 = F(a0, 4, int);
    if ((F(a0, 4, int) == 0))
        goto L2;
    t2 = F(t1, 16, int);
    t6 = t2;
    goto L4;
L2:
    t3 = F(a0, 8, int);
    if ((F(a0, 8, int) == 0)) {
        t6 = 0;
        goto L4;
    }
    t4 = F(t3, 16, int);
    t6 = t4;
L4:
    return t6;
}

int f_0937e808(int a0) __asm__("FUN_0937e808");
int f_0937e808(int a0)
{
    int t6;
    if ((F((int)d_09a5f9fe, 0, short) == 0))
        goto L3;
    if (!((unsigned)(unsigned short)(F(a0, 712, short) - F(a0, 1720, short)) > (unsigned)1000))
        goto L3;
    FUN_0937b0c0((a0 + 1184));
    F(a0, 1720, short) = F(a0, 712, short);
    t6 = 1;
    goto L4;
L3:
    t6 = 0;
L4:
    return t6;
}

int f_09381290(int a0, int a1, int a2) __asm__("FUN_09381290");
int f_09381290(int a0, int a1, int a2)
{
    int t4;
    if (!((unsigned)a2 > (unsigned)19)) {
        t4 = 0;
        goto L3;
    }
    if ((a1 == 0)) {
        t4 = 0;
        goto L3;
    }
    F(a0, 8, int) = a1;
    F(a0, 12, int) = 0;
    F(a0, 16, int) = a1;
    F(a0, 20, int) = a2;
    F(a0, 24, int) = 0;
    F(a0, 28, int) = 20;
    F(a1, 4, int) = 100;
    F(F(a0, 8, int), 8, int) = 20;
    F(F(a0, 8, int), 12, int) = 0;
    F(a0, 4, int) = 0;
    F(a0, 36, int) = 0;
    F(a0, 32, int) = 1;
    F(a0, 44, int) = 0;
    t4 = 1;
L3:
    return t4;
}

int f_09381558(int a0, int a1, int a2, int a3) __asm__("FUN_09381558");
int f_09381558(int a0, int a1, int a2, int a3)
{
    int t2, t3, t5, t10;
    if ((F(a0, 32, int) == 0))
        goto L3;
    t2 = F(a0, 16, int);
    if ((F(a0, 16, int) == 0)) {
        t10 = 0;
        goto L5;
    }
    t3 = F(a0, 8, int);
    if (!(F(a0, 8, int) == 0))
        goto L4;
L3:
    t10 = 0;
    goto L5;
L4:
    t5 = FUN_093814a8((t2 + 4), (F(a0, 28, int) - 4), 0);
    F(t3, 0, int) = t5;
    F(a1, 0, int) = F(a0, 16, int);
    F(a2, 0, int) = F(a0, 28, int);
    F(a3, 0, int) = F(F(a0, 8, int), 0, int);
    t10 = 1;
L5:
    return t10;
}

int f_09382250(int a0, int a1, int a2, int a3) __asm__("FUN_09382250");
int f_09382250(int a0, int a1, int a2, int a3)
{
    int fr[8];
    int t1;
    FUN_08e7de9c_v((int)fr, a1, 0);
    t1 = FUN_08e7acfc(a0, (int)fr, a2, a3);
    return t1;
}

int f_09382df0(void) __asm__("FUN_09382df0");
int f_09382df0(void)
{
    int t1, t2;
    t1 = FUN_09382e14(4, 1, 0);
    if (!(t1 >= 0)) {
        t2 = (t1 - 10);
        goto L2;
    }
    t2 = 0;
L2:
    return t2;
}

int f_09382e14(int a0, int a1, int a2) __asm__("FUN_09382e14");
int f_09382e14(int a0, int a1, int a2)
{
    int t1;
    if (!(a0 == 4)) {
        t1 = -1;
        goto L4;
    }
    if (!(a1 == 1)) {
        t1 = -2;
        goto L4;
    }
    if (!(a2 == 0)) {
        t1 = -3;
        goto L4;
    }
    t1 = 0;
L4:
    return t1;
}

int f_09390b04(void) __asm__("FUN_09390b04");
int f_09390b04(void)
{
    return F(((int)d_09d95778 + (F((int)d_09a5fa64, 0, int) * 20)), 0, int);
}

int f_09391330(int a0, int a1, int a2, int a3) __asm__("FUN_09391330");
int f_09391330(int a0, int a1, int a2, int a3)
{
    int t1, t3;
    t1 = (F(a0, 8, int) - F(a0, 0, int));
    if (((F(a0, 8, int) - F(a0, 0, int)) >= 0)) {
        t3 = t1;
        goto L2;
    }
    FUN_08e832b0_v((int)d_09d2aa58, (int)s_09a1f2e0, a2, a3);
    t3 = 0;
L2:
    return t3;
}

int f_093916d8(int a0, int a1, int a2) __asm__("FUN_093916d8");
int f_093916d8(int a0, int a1, int a2)
{
    int t1, t2;
    t1 = (unsigned short)F((514 + a0), 0, short);
    if (!((unsigned)a2 > (unsigned)(unsigned short)F((514 + a0), 0, short))) {
        t2 = a2;
        goto L2;
    }
    t2 = t1;
L2:
    FUN_08049910(a1, a0, (t2 + t2));
    return t2;
}

int f_09392270(int a0, int a1, int a2, int a3) __asm__("FUN_09392270");
int f_09392270(int a0, int a1, int a2, int a3)
{
    int fr[12];
    int t5;
    FUN_08049910((a0 + 8), a3, 12);
    FUN_0804bf58((int)fr, (int)s_09a1f3b8, F((int)d_09a5fa54, 0, char), 123, F(a0, 12, int), F((int)d_09a5fa54, 0, char), 259, F(a0, 16, char));
    t5 = FUN_0938a890(a0, (int)fr, a1, a2);
    return t5;
}

int f_09392808(int a0, int a1) __asm__("FUN_09392808");
int f_09392808(int a0, int a1)
{
    FUN_0938d140(a0, a1, (int)s_09a1f54c, 100, 2);
    FUN_08ef9974(a0, a1, (int)s_09a1f554);
    return 0;
}

int f_09394000(int a0, int a1, int a2) __asm__("FUN_09394000");
int f_09394000(int a0, int a1, int a2)
{
    int t1, t3;
    if (!(a1 == 0)) {
        t1 = a1;
        goto L2;
    }
    t1 = 1;
L2:
    FUN_09393f60(t1, 0);
    t3 = FUN_08ef5ca8(a0);
    if ((t3 == 0))
        goto L4;
    F(t3, 0, int) = a2;
    F(t3, 4, int) = 132;
    F(t3, 8, int) = t1;
    FUN_08ef5bf4(a0);
L4:
    return 0;
}

int f_093988b0(int a0, int a1) __asm__("FUN_093988b0");
int f_093988b0(int a0, int a1)
{
    int t1;
    F(a1, 22, short) = 20;
    t1 = FUN_0938cdb0((a1 + 24), 20);
    FUN_08e832b0_v((int)d_09d2aa68, (int)s_09a212ec, (int)s_09a212d0);
    FUN_08ef5d3c(a0, 14, F(t1, 12, int), -1, (int)s_09a212d0);
    return 0;
}

int f_09399f50(int a0, int a1) __asm__("FUN_09399f50");
int f_09399f50(int a0, int a1)
{
    int t1;
    F(a1, 22, short) = 148;
    t1 = FUN_0938cdb0((a1 + 24), 148);
    if ((F(t1, 0, int) == 0))
        goto L2;
    FUN_08ef5d3c(a0, 128, F(t1, 0, int), -1, (int)s_09a21878);
L2:
    FUN_08ef771c((t1 + 40));
    return 0;
}

int f_0939af74(int a0) __asm__("FUN_0939af74");
int f_0939af74(int a0)
{
    int t3, t4, t6;
    if (!(a0 == 0))
        goto L2;
    FUN_08e787bc((int)s_09a21ddc, (int)s_09a21b6c, 0, 1371);
L2:
    t3 = F(F(a0, 26364, int), 10144, int);
    t4 = FUN_08ef5ca8(a0);
    if (!(t4 == 0))
        goto L4;
    FUN_08e832b0_v((int)d_09d2aa88, (int)s_09a21c9c, 1377, (int)s_09a21d0c);
    t6 = -4;
    goto L5;
L4:
    F(t4, 4, int) = 64;
    F(t4, 0, int) = F(F(F(a0, 26364, int), 10144, int), 0, int);
    F(t4, 8, int) = F(t3, 8, int);
    F(t4, 12, int) = 1;
    F(t4, 16, int) = 2;
    F(t4, 52, int) = 2;
    FUN_08ef5bf4(a0);
    t6 = 0;
L5:
    return t6;
}

int f_093a0b10(int a0, int a1) __asm__("FUN_093a0b10");
int f_093a0b10(int a0, int a1)
{
    int t1, t3;
    t1 = FUN_0939e750(a0, a1);
    if ((t1 == 0))
        goto L2;
    FUN_08e832b0_v((int)d_09d2aa88, (int)s_09a23338, 1539, (int)s_09a237fc);
    t3 = -3;
    goto L3;
L2:
    FUN_0938d238(a0, (int)d_09a239f4);
    t3 = 0;
L3:
    return t3;
}

int f_093a0e90(int a0, int a1, int a2, int a3) __asm__("FUN_093a0e90");
int f_093a0e90(int a0, int a1, int a2, int a3)
{
    int t4;
    if ((F((int)d_09a605e4, 0, int) == 0))
        goto L4;
    FUN_093a0d88(128);
    FUN_093a0d5c(2);
    if ((a2 == 0))
        goto L3;
    t4 = FUN_0804b0cc((a2 + 20), (int)s_09a23b60, 16);
    if ((t4 == 0))
        goto L5;
L3:
    F(F(a0, 26364, int), 6948, int) = (F(F(a0, 26364, int), 6948, int) | 1);
    goto L5;
L4:
    FUN_08e832b0_v((int)d_09d2aa58, (int)s_09a23b70, (a2 + 20), a3);
L5:
    return 0;
}

int f_093a6cc4(int a0, int a1) __asm__("FUN_093a6cc4");
int f_093a6cc4(int a0, int a1)
{
    int t1, t5;
    if ((a0 == a1))
        goto L4;
    F(a0, 4, int) = F(a1, 4, int);
    F(a0, 8, short) = F(a1, 8, short);
    F(a0, 12, int) = F(a1, 12, int);
    t1 = F(a1, 16, int);
    if (!(F(a1, 16, int) == 0))
        goto L3;
    F(a0, 16, int) = t1;
    goto L5;
L3:
    t5 = ((int (*)())F(F(t1, 0, int), 8, int))(t1);
    F(a0, 16, int) = t5;
L4:
L5:
    return a0;
}

int f_093b46a0(int a0, int a1) __asm__("FUN_093b46a0");
int f_093b46a0(int a0, int a1)
{
    int fr[3];
    int t1;
    F((int)fr, 8, char) = 0;
    FUN_093b411c_v((int)fr, a1, ((int)fr + 8));
    t1 = FUN_093b4648(a0, (int)fr);
    FUN_093b4134_v((int)fr);
    return t1;
}

int f_093c7b10(int a0, int a1, int a2, int a3) __asm__("FUN_093c7b10");
int f_093c7b10(int a0, int a1, int a2, int a3)
{
    int fr[2];
    int t1;
    F((int)fr, 0, char) = 0;
    F((int)fr, 1, char) = 4;
    F((int)fr, 2, char) = a1;
    F((int)fr, 3, char) = a2;
    F((int)fr, 4, char) = a3;
    t1 = FUN_093c7a00(a0, (int)fr, 5);
    return t1;
}

int f_093c7b48(int a0, int a1, int a2) __asm__("FUN_093c7b48");
int f_093c7b48(int a0, int a1, int a2)
{
    int fr[1];
    int t1;
    F((int)fr, 0, char) = 0;
    F((int)fr, 1, char) = 3;
    F((int)fr, 2, char) = a1;
    F((int)fr, 3, char) = a2;
    t1 = FUN_093c7a00(a0, (int)fr, 4);
    return t1;
}

int f_093c7b7c(int a0, int a1, int a2) __asm__("FUN_093c7b7c");
int f_093c7b7c(int a0, int a1, int a2)
{
    int fr[1];
    int t1;
    F((int)fr, 0, char) = 1;
    F((int)fr, 1, char) = 15;
    F((int)fr, 2, char) = a1;
    F((int)fr, 3, char) = a2;
    t1 = FUN_093c7a00(a0, (int)fr, 4);
    return t1;
}

int f_093c7d4c(int a0, int a1) __asm__("FUN_093c7d4c");
int f_093c7d4c(int a0, int a1)
{
    int fr[1];
    int t1;
    F((int)fr, 0, char) = 1;
    F((int)fr, 1, char) = 17;
    F((int)fr, 2, char) = a1;
    t1 = FUN_093c7a00(a0, (int)fr, 3);
    return t1;
}

int f_093c9748(int a0) __asm__("FUN_093c9748");
int f_093c9748(int a0)
{
    int t1, t2, t3;
    t3 = 0;
    if (((unsigned)(a0 - 1) > (unsigned)1))
        goto L3;
    t1 = FUN_092176f8();
    t2 = FUN_0807e760(t1);
    t3 = 0;
    if ((t2 == 0))
        goto L3;
    t3 = t2;
L3:
    return t3;
}

int f_09387850(int a0, int a1) __asm__("FUN_09387850");
int f_09387850(int a0, int a1)
{
    int t1, t4;
    t1 = F(a0, 0, int);
    if ((F(a0, 0, int) > 63))
        goto L2;
    F(a1, 0, int) = ((t1 & 63) | 64);
    t4 = 7;
    goto L4;
L2:
    if ((t1 > 8191)) {
        t4 = 0;
        goto L4;
    }
    F(a1, 0, int) = ((unsigned)((t1 & 63) << 8) >> 1);
    F(a1, 0, int) = ((((unsigned)((t1 & 63) << 8) >> 1) | ((F(a0, 0, int) >> 6) & 63)) | 8192);
    t4 = 14;
L4:
    return t4;
}

int f_09387ac8(int a0, int a1) __asm__("FUN_09387ac8");
int f_09387ac8(int a0, int a1)
{
    int t3;
    if ((a1 > 63))
        goto L2;
    F(a0, 0, int) = ((a1 & 63) | 64);
    t3 = 7;
    goto L4;
L2:
    if ((a1 > 8191)) {
        t3 = 0;
        goto L4;
    }
    F(a0, 0, int) = ((((unsigned)((a1 & 63) << 8) >> 1) | ((a1 >> 6) & 63)) | 8192);
    t3 = 14;
L4:
    return t3;
}

int f_093812d2(void *a0) __asm__("FUN_093812d2");
int f_093812d2(void *a0)
{
    int t2, t3, t5;
    if ((F(a0, 36, int) == 0)) {
        t5 = 0;
        goto L3;
    }
    t2 = F(a0, 44, int);
    if ((F(a0, 44, int) == 0)) {
        t5 = 0;
        goto L3;
    }
    t3 = (unsigned short)F(t2, 0, short);
    t5 = t3;
L3:
    return t5;
}

int f_09381334(void *a0) __asm__("FUN_09381334");
int f_09381334(void *a0)
{
    int t2, t3;
    if ((F(a0, 12, int) == 0)) {
        t3 = 0;
        goto L2;
    }
    t2 = F(a0, 36, int);
    t3 = t2;
L2:
    return t3;
}

int f_0938b57e(void *a0, void *a1) __asm__("FUN_0938b57e");
int f_0938b57e(void *a0, void *a1)
{
    int t1, t3, t5, t6, t10;
    t10 = 1;
    t10 = 1;
    t1 = F(a0, 20, int);
    if (!(F(a0, 20, int) == 0))
        goto L2;
    if ((F(a0, 24, int) == 0))
        goto L9;
L2:
    t3 = F(a0, 32, int);
    if (!(F(a0, 32, int) == 0))
        goto L4;
    if ((F(a0, 36, int) == 0))
        goto L9;
L4:
    t10 = 0;
    t10 = 0;
    t10 = 0;
    t5 = F(a1, 0, int);
    if (!(F(a1, 0, int) >= t1)) {
        t10 = 0;
        goto L9;
    }
    if ((t5 > t3))
        goto L9;
    t6 = F(a1, 4, int);
    if (!(F(a1, 4, int) >= F(a0, 24, int)))
        goto L9;
    if ((t6 > F(a0, 36, int)))
        goto L9;
    t10 = 1;
L9:
    return t10;
}

int f_0938c22e(void *a0) __asm__("FUN_0938c22e");
int f_0938c22e(void *a0)
{
    int t1, t2, t4, t5;
    t1 = F(a0, 16, int);
    t5 = 0;
    if ((F(a0, 16, int) == 0))
        goto L3;
    t2 = F(a0, 20, int);
    t5 = 0;
    if ((F(a0, 20, int) >= F(a0, 8, int)))
        goto L3;
    t4 = F(t1, 0, short);
    F(a0, 20, int) = (t2 + 1);
    F(a0, 16, int) = ((unsigned short)t4 + t1);
    t5 = t1;
L3:
    return t5;
}

void f_09376126(void *a0, float fa0) __asm__("FUN_09376126");
void f_09376126(void *a0, float fa0)
{
    F(a0, 0, float) = fa0;
}

int f_09376e8c(void *a0, float fa0, float fa1) __asm__("FUN_09376e8c");
int f_09376e8c(void *a0, float fa0, float fa1)
{
    F(a0, 3320, float) = fa0;
    F(a0, 3316, float) = fa1;
    return 3316;
}

int f_0937ae00(void *a0) __asm__("FUN_0937ae00");
int f_0937ae00(void *a0)
{
    F(a0, 496, float) = (F(a0, 496, float) + F(a0, 308, float));
    F(a0, 500, float) = (F(a0, 500, float) + F(a0, 312, float));
    F(a0, 504, float) = (F(a0, 504, float) + F(a0, 316, float));
    F(a0, 508, float) = (F(a0, 508, float) + F(a0, 320, float));
    return 320;
}

int f_0937c520(void *a0, void *a1, float fa0, float fa1) __asm__("FUN_0937c520");
int f_0937c520(void *a0, void *a1, float fa0, float fa1)
{
    F(a0, 924, float) = fa0;
    F(a0, 928, float) = fa1;
    F(a0, 1792, int) = a1;
    return 1792;
}

void f_09381010(void *a0, float fa0, float fa1) __asm__("FUN_09381010");
void f_09381010(void *a0, float fa0, float fa1)
{
    F(a0, 0, float) = (F(a0, 0, float) + fa0);
    F(a0, 4, float) = (F(a0, 4, float) + fa1);
    F(a0, 8, float) = (F(a0, 8, float) + (fa0 * fa0));
    F(a0, 12, float) = (F(a0, 12, float) + (fa0 * fa1));
    F(a0, 16, float) = (F(a0, 16, float) + (fa1 * fa1));
    F(a0, 20, int) = (F(a0, 20, int) + 1);
}

void f_092745d0(void *a0) __asm__("FUN_092745d0");
void f_092745d0(void *a0)
{
    F(a0, 4, int) = 0;
    F(a0, 0, float) = 0.0f;
}

void f_0937b30c(void *a0) __asm__("FUN_0937b30c");
void f_0937b30c(void *a0)
{
    F(a0, 8, int) = 0;
    F(a0, 0, float) = (F(a0, 0, float) + F(a0, 4, float));
    F(a0, 4, float) = 0.0f;
}

void f_09380fb0(void *a0) __asm__("FUN_09380fb0");
void f_09380fb0(void *a0)
{
    F(a0, 4, float) = 0.0f;
    F(a0, 8, float) = 0.0f;
    F(a0, 12, float) = 0.0f;
    F(a0, 16, float) = 0.0f;
    F(a0, 0, float) = 0.0f;
    F(a0, 20, int) = 0;
}

void f_09381dd4(void *a0) __asm__("FUN_09381dd4");
void f_09381dd4(void *a0)
{
    F(a0, 0, int) = (int)d_09a1c438;
    F(a0, 4, short) = 0;
    F(a0, 16, float) = 0.0f;
    F(a0, 8, int) = 0;
    F(a0, 12, int) = 0;
    F(a0, 20, int) = 0;
    F(a0, 24, int) = -2;
    F(a0, 28, int) = 0;
    F(a0, 32, int) = 0;
    F(a0, 36, int) = 0;
}

