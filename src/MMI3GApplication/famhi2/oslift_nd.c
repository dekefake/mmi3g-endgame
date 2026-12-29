/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_0977c334[];
extern char d_0978d704[];
extern char d_0978db6c[];
extern char s_0977c7d4[];
int FUN_08a495e4();
int FUN_08a6afb8();
int FUN_08a6b088();
int FUN_08a6c9b4();
int FUN_08abab14();
int FUN_08abadac();
int FUN_08aee8a0();
int FUN_08aeea40();
int FUN_08aeeb24();
int FUN_08af3dac();
int FUN_08affb94();
int FUN_08b03e80();
int FUN_08b03ea8();
int FUN_08b03f08();
int FUN_08b04cc8();
int FUN_08b04d18();
int FUN_08b13cac();
int FUN_08b13cfc();
int FUN_08b13ec8();
int FUN_08b14354();
int FUN_08b145b4();
int FUN_08b14860();
int FUN_08b149bc();
int FUN_08b14a30();
int FUN_08b156d0();
int FUN_08b15b6c();
int FUN_08b15eb4();
int FUN_08b15f08();
int FUN_08b15f64();
int FUN_08b15fc8();
int FUN_08b16308();
int FUN_08b1673c();
int FUN_08b17cf0();
int FUN_08b19d08();
int FUN_08b1a228();
int FUN_08b1a448();
int FUN_08b1b0fc();
int FUN_08b1b124();
int FUN_08b1b134();
int FUN_08b1b180();
int FUN_08b1b1bc();
int FUN_08b1b1f8();
int FUN_08b1b210();
int FUN_08b1b2cc();
int FUN_08b1c0bc();
int FUN_08b1c118();
int FUN_08b1c148();
int FUN_08b1c1a4();
int FUN_08b1c214();
int FUN_08b1d7b8();
int FUN_08b1e604();
int FUN_08b2136c();
int FUN_08b22450();
int FUN_08b2910c();
int FUN_08b32cb8();
int FUN_08b3577c();
int FUN_08b35d10();
int FUN_08b395f8();
int FUN_08b3a0f4();
int FUN_08b3a188();
int FUN_08b3a5c8();
int FUN_08b3cdbc();
int FUN_08b3d290();
int FUN_08b3d36c();
int FUN_08b3d46c();
int FUN_08b3d54c();
int FUN_08b3e714();
int FUN_08b3e754();
int FUN_08b3e878();
int FUN_08b3edd4();
int FUN_08b3ef90();
int FUN_08b3efd8();
int FUN_08b3f010();
int FUN_08b3fa54();
int FUN_08b40ab8();
int FUN_08b410d4();
int FUN_08b412a4();
int FUN_08b46da4();
int FUN_08b4af4c();
int FUN_08b59d68();
int FUN_08b5cc28();
int FUN_08b9456c();
int FUN_08b9b240();
int FUN_08ba0058();
int FUN_08ba07fc();
int FUN_08c00b6c();
void FUN_08a6b378_v() __asm__("FUN_08a6b378");
void FUN_08a6c5a8_v() __asm__("FUN_08a6c5a8");
void FUN_08a6c740_v() __asm__("FUN_08a6c740");
void FUN_08a7232c_v() __asm__("FUN_08a7232c");
void FUN_08b03ea8_v() __asm__("FUN_08b03ea8");
void FUN_08b03f30_v() __asm__("FUN_08b03f30");
void FUN_08b15108_v() __asm__("FUN_08b15108");
void FUN_08b17dd8_v() __asm__("FUN_08b17dd8");
void FUN_08b21400_v() __asm__("FUN_08b21400");
void FUN_08b34648_v() __asm__("FUN_08b34648");
void FUN_08b34ce0_v() __asm__("FUN_08b34ce0");
void FUN_08b398c8_v() __asm__("FUN_08b398c8");
void FUN_08b3a098_v() __asm__("FUN_08b3a098");
void FUN_08b3e380_v() __asm__("FUN_08b3e380");
void FUN_08b5dfdc_v() __asm__("FUN_08b5dfdc");
void FUN_08b6dde0_v() __asm__("FUN_08b6dde0");
void FUN_08b74324_v() __asm__("FUN_08b74324");
void FUN_08bacd5a_v() __asm__("FUN_08bacd5a");
void FUN_08bacf74_v() __asm__("FUN_08bacf74");

int f_08b11538(void *a0, void *a1) __asm__("FUN_08b11538");
int f_08b11538(void *a0, void *a1)
{
    int t1, t2, t7;
    t1 = FUN_08b03e80();
    F(a1, 0, int) = t1;
    F(a1, 4, int) = F(t1, 4, int);
    t2 = (t1 + 76);
    F(a1, 8, int) = F(t1, 8, int);
    F(a1, 12, int) = F(t1, 12, int);
    F(a1, 16, int) = F(t1, 16, int);
    FUN_08aeeb24((a1 + 24), 0, 0, F(t1, 28, int), F(t1, 32, int));
    F(a1, 20, int) = 0;
    F(a1, 40, int) = 0;
    t7 = FUN_08b03e80(F(t2, 0, int));
    F(a1, 44, int) = t7;
    return t7;
}

void f_08b115a0(void *a0, void *a1) __asm__("FUN_08b115a0");
void f_08b115a0(void *a0, void *a1)
{
    int t1;
    t1 = (F(a1, 0, int) + 76);
    FUN_08b03ea8_v(F((t1 + (F(a1, 40, int) << 2)), 0, int));
    FUN_08b03ea8_v(a0);
}

int f_08b13ee8(void *a0, void *a1, void *a2, void *a3) __asm__("FUN_08b13ee8");
int f_08b13ee8(void *a0, void *a1, void *a2, void *a3)
{
    int t1, t2, t3;
    F(a0, 0, int) = a1;
    if (((F(a1, 4, int) & 2) == 0)) {
        t3 = 0;
        goto L2;
    }
    t1 = FUN_08aee8a0(a2, a3, 0);
    F(a0, 4, int) = t1;
    t2 = !(t1 == 0);
    t3 = t2;
L2:
    return t3;
}

int f_08b13f24(void *a0, void *a1) __asm__("FUN_08b13f24");
int f_08b13f24(void *a0, void *a1)
{
    int t1, t4, t5, t6;
    F(a0, 0, int) = F(a1, 0, int);
    t1 = F(a1, 4, int);
    if (((F(F(a1, 0, int), 4, int) & 2) == 0))
        goto L2;
    t4 = FUN_08aeea40(t1);
    F(a0, 4, int) = t4;
    t5 = !(t4 == 0);
    t6 = t5;
    goto L3;
L2:
    F(a0, 4, int) = t1;
    t6 = 1;
L3:
    return t6;
}

void f_08b14090(void *a0) __asm__("FUN_08b14090");
void f_08b14090(void *a0)
{
    if ((F(a0, 0, int) == 0))
        goto L2;
    FUN_08b03ea8_v(F((F(F(a0, 32, int), 0, int) + (((F(a0, 24, int) >> 12) & 1048575) << 2)), 0, int));
    FUN_08b03f30_v(F(F(a0, 32, int), 64, int));
    F(a0, 0, int) = 0;
L2:
    ;
}

int f_08b14560(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b14560");
int f_08b14560(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t1, t2;
    t1 = FUN_08b14354(a0, a2, a3, a4, 0);
    if ((t1 == 0)) {
        t2 = 0;
        goto L2;
    }
    FUN_08a6c5a8_v(a0, a1, 0, t1);
    t2 = t1;
L2:
    return t2;
}

int f_08b15d30(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b15d30");
int f_08b15d30(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int fr[5];
    int t1, t2, t6;
    t1 = FUN_08b145b4(a1, a2, a3);
    F((int)fr, 16, int) = t1;
    if ((t1 == 0)) {
        t6 = 0;
        goto L5;
    }
    if (!(a4 == 0))
        goto L3;
    F((int)fr, 12, int) = a4;
    F((int)fr, 8, int) = -1;
    goto L4;
L3:
    t2 = FUN_08b156d0(a1, a4, a5, 1, ((int)fr + 8), ((int)fr + 12));
    if ((t2 == 0)) {
        t6 = 0;
        goto L5;
    }
L4:
    FUN_08b15108_v(a1, F(a0, 8, int), F(a0, 12, int));
    F(a0, 16, int) = F((int)fr, 16, int);
    F(a0, 8, int) = F((int)fr, 8, int);
    F(a0, 12, int) = F((int)fr, 12, int);
    t6 = 1;
L5:
    return t6;
}

int f_08b15eb4(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b15eb4");
int f_08b15eb4(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int fr[2];
    int t1, t4, t6;
    t1 = FUN_08b156d0(a0, a1, a2, a3, (int)fr, ((int)fr + 4));
    if ((t1 == 0)) {
        t6 = 0;
        goto L3;
    }
    t4 = FUN_08b14860(a0, F((int)fr, 0, int), F((int)fr, 4, int), a4);
    if ((t4 == 0)) {
        t6 = 0;
        goto L3;
    }
    t6 = t4;
L3:
    return t6;
}

int f_08b15fc8(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b15fc8");
int f_08b15fc8(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t2;
    t1 = FUN_08b15eb4(a0, a2, a3, a4, a5);
    if ((t1 == 0)) {
        t2 = 0;
        goto L2;
    }
    FUN_08a6c5a8_v(a0, a1, 0, t1);
    t2 = t1;
L2:
    return t2;
}

int f_08b1601c(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b1601c");
int f_08b1601c(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t1, t2;
    t1 = FUN_08b15f08(a0, a2, a3, a4);
    if ((t1 == 0)) {
        t2 = 0;
        goto L2;
    }
    FUN_08a6c5a8_v(a0, a1, 0, t1);
    t2 = t1;
L2:
    return t2;
}

int f_08b16068(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b16068");
int f_08b16068(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t1, t2;
    t1 = FUN_08b15f64(a0, a2, a3, a4);
    if ((t1 == 0)) {
        t2 = 0;
        goto L2;
    }
    FUN_08a6c5a8_v(a0, a1, 0, t1);
    t2 = t1;
L2:
    return t2;
}

int f_08b160b4(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b160b4");
int f_08b160b4(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int fr[2];
    int t1, t4, t7;
    t1 = FUN_08b156d0(a0, a2, a3, 0, (int)fr, ((int)fr + 4));
    if ((t1 == 0))
        goto L3;
    t4 = FUN_08b149bc(a0, F((int)fr, 0, int), F((int)fr, 4, int), a4);
    if (!(t4 == 0))
        goto L4;
    FUN_08b15108_v(a0, F((int)fr, 0, int), F((int)fr, 4, int));
L3:
    t7 = 0;
    goto L5;
L4:
    FUN_08a6c5a8_v(a0, a1, 0, t4);
    t7 = t4;
L5:
    return t7;
}

int f_08b1613c(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b1613c");
int f_08b1613c(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int fr[2];
    int t1, t4, t7;
    t1 = FUN_08b156d0(a0, a2, a3, 0, (int)fr, ((int)fr + 4));
    if ((t1 == 0))
        goto L3;
    t4 = FUN_08b14a30(a0, F((int)fr, 0, int), F((int)fr, 4, int), a4);
    if (!(t4 == 0))
        goto L4;
    FUN_08b15108_v(a0, F((int)fr, 0, int), F((int)fr, 4, int));
L3:
    t7 = 0;
    goto L5;
L4:
    FUN_08a6c5a8_v(a0, a1, 0, t4);
    t7 = t4;
L5:
    return t7;
}

int f_08b166a0(void *a0, void *a1, void *a2, void *a3) __asm__("FUN_08b166a0");
int f_08b166a0(void *a0, void *a1, void *a2, void *a3)
{
    int t6, t7, t9;
    if (((unsigned)(F(F(a2, 0, int), 0, int) - 1) > (unsigned)1))
        goto L2;
    if (!(a0 == F(a3, 0, int)))
        goto L3;
L2:
    t9 = 0;
    goto L4;
L3:
    t6 = FUN_08b13cfc((a2 + 8), F(a3, 4, int), F(a3, 8, int), F(a3, 12, int), 1);
    t7 = !(t6 == 0);
    t9 = t7;
L4:
    return t9;
}

int f_08b1a2f8(void *a0, void *a1) __asm__("FUN_08b1a2f8");
int f_08b1a2f8(void *a0, void *a1)
{
    int t1, t4;
    t1 = FUN_08b04d18(a0, a1);
    t4 = FUN_08b19d08((t1 + F(a0, 16, short)), 0);
    if (!(F(t4, 8, short) == 35))
        goto L2;
    return FUN_08b1a228(a0, a1);
L2:
    return 0;
}

int f_08b1a58c(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b1a58c");
int f_08b1a58c(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t2, t6;
    t2 = FUN_08b03f08(F(a0, 64, int));
    t6 = FUN_08b1a448(a0, (t2 + F(a1, 8, int)), F(a1, 12, int), a2, a3, a4);
    FUN_08b03f30_v(F(a0, 64, int));
    return t6;
}

void f_08b1b224(void *a0) __asm__("FUN_08b1b224");
void f_08b1b224(void *a0)
{
    int fr[11];
    FUN_08bacd5a_v((int)fr, 4, 0, FUN_08b1b1bc, FUN_08b1b0fc, FUN_08b1b124, FUN_08b1b134, FUN_08b1b180, FUN_08b1b124, FUN_08b1b1f8, FUN_08b1b210, 0);
    FUN_08bacf74_v(a0, (int)fr);
}

void f_08b1c240(void *a0, void *a1) __asm__("FUN_08b1c240");
void f_08b1c240(void *a0, void *a1)
{
    int fr[11];
    FUN_08bacd5a_v((int)fr, 5, 0, FUN_08b1c148, FUN_08b1c0bc, FUN_08b1c118, FUN_08b1c148, FUN_08b1c0bc, FUN_08b1c118, FUN_08b1c1a4, FUN_08b1c214, a1);
    FUN_08bacf74_v(a0, (int)fr);
}

int f_08b1c8b8(void *a0, void *a1, void *a2) __asm__("FUN_08b1c8b8");
int f_08b1c8b8(void *a0, void *a1, void *a2)
{
    int t1, t2, t3, t6, t7;
    if (((F(a0, 4, int) & 2) == 0))
        goto L3;
    t1 = F(a1, 0, int);
    if ((F(a1, 0, int) == 0)) {
        t7 = 0;
        goto L6;
    }
    t2 = FUN_08b03e80(t1);
    F(a2, 0, int) = (t2 + 16);
    t3 = F(F(F(a1, 0, int), 0, int), 4, int);
    t6 = t3;
    goto L5;
L3:
    if ((F(a1, 0, int) == 0)) {
        t7 = 0;
        goto L6;
    }
    F(a2, 0, int) = (int)s_0977c7d4;
    t6 = 9;
L5:
    F(a2, 4, int) = t6;
    t7 = 1;
L6:
    return t7;
}

int f_08b1cba8(void *a0, void *a1, void *a2) __asm__("FUN_08b1cba8");
int f_08b1cba8(void *a0, void *a1, void *a2)
{
    int t1, t2, t3, t6, t7;
    if (((F(a0, 4, int) & 2) == 0))
        goto L3;
    t1 = F(a1, 0, int);
    if ((F(a1, 0, int) == 0)) {
        t7 = 0;
        goto L6;
    }
    t2 = FUN_08b03e80(t1);
    F(a2, 0, int) = (t2 + 16);
    t3 = F(F(F(a1, 0, int), 0, int), 4, int);
    t6 = t3;
    goto L5;
L3:
    if ((F(a1, 0, int) == 0)) {
        t7 = 0;
        goto L6;
    }
    F(a2, 0, int) = (int)s_0977c7d4;
    t6 = 9;
L5:
    F(a2, 4, int) = t6;
    t7 = 1;
L6:
    return t7;
}

int f_08b1ce1c(void *a0, void *a1, void *a2) __asm__("FUN_08b1ce1c");
int f_08b1ce1c(void *a0, void *a1, void *a2)
{
    int t1, t2, t3, t6, t7;
    if (((F(a0, 4, int) & 2) == 0))
        goto L3;
    t1 = F(a1, 0, int);
    if ((F(a1, 0, int) == 0)) {
        t7 = 0;
        goto L6;
    }
    t2 = FUN_08b03e80(t1);
    F(a2, 0, int) = (t2 + 16);
    t3 = F(F(F(a1, 0, int), 0, int), 4, int);
    t6 = t3;
    goto L5;
L3:
    if ((F(a1, 0, int) == 0)) {
        t7 = 0;
        goto L6;
    }
    F(a2, 0, int) = (int)s_0977c7d4;
    t6 = 9;
L5:
    F(a2, 4, int) = t6;
    t7 = 1;
L6:
    return t7;
}

int f_08b1d5a0(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) __asm__("FUN_08b1d5a0");
int f_08b1d5a0(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6)
{
    int fr[3];
    int t3, t4;
    FUN_08b13ec8((int)fr, (F(F(a1, 28, int), 0, int) + 572), a3);
    t3 = FUN_08b13cac(a2, (int)fr, ((int)fr + 8));
    F(a6, 0, int) = t3;
    t4 = FUN_08b15b6c(a0, a1, (int)fr, a4, a5, 0, t3);
    return t4;
}

int f_08b1d7f4(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b1d7f4");
int f_08b1d7f4(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t2, t6, t7, t8;
    F(a4, 0, int) = 0;
    if (((F(a2, 4, int) & 2) == 0))
        goto L3;
    t2 = F(a3, 0, int);
    if ((F(a3, 0, int) == 0)) {
        t8 = 0;
        goto L5;
    }
    t6 = FUN_08b9456c((F(t2, 0, int) + 16), F(F(t2, 0, int), 4, int));
    t8 = t6;
    goto L5;
L3:
    if (!(F(a2, 0, int) == 2)) {
        t8 = 0;
        goto L5;
    }
    t7 = F(a3, 0, int);
    t8 = t7;
L5:
    return FUN_08b1d7b8(t8, a4);
}

int f_08b1e554(void *a0, void *a1, void *a2) __asm__("FUN_08b1e554");
int f_08b1e554(void *a0, void *a1, void *a2)
{
    int t1, t2, t5, t6, t9;
    t1 = FUN_08b9b240(a2);
    if ((t1 == 0))
        goto L3;
    t2 = FUN_08b9b240(a1);
    if (!(t2 == 0))
        goto L3;
    t5 = FUN_08a495e4(F(F(a0, 5936, int), 152, int), 3, a0, 7, a1, t2);
    t6 = (~-(t5 == 0) - 1);
    t9 = t6;
    goto L4;
L3:
    t9 = 1;
L4:
    return t9;
}

int f_08b1e8b0(void *a0, void *a1, void *a2, void *a3) __asm__("FUN_08b1e8b0");
int f_08b1e8b0(void *a0, void *a1, void *a2, void *a3)
{
    int fr[4];
    int t1, t2, t3;
    if ((a2 == 0)) {
        t3 = 0;
        goto L2;
    }
    t1 = !(a3 == 0);
    F((int)fr, 4, int) = a2;
    F((int)fr, 8, int) = a1;
    F((int)fr, 0, int) = t1;
    t2 = FUN_08b1e604(a0, 0, (int)fr);
    t3 = t2;
L2:
    return t3;
}

int f_08b21614(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) __asm__("FUN_08b21614");
int f_08b21614(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6)
{
    int t1, t3, t7, t8, t11;
    t1 = FUN_08b04d18(a0, a1);
    t3 = (t1 + F(a0, 16, short));
    t11 = 0;
    if (!((F((t1 + F(a0, 16, short)), 0, int) & 207) == a6))
        goto L9;
    t11 = 0;
    if (!(F(t3, 8, int) == a2))
        goto L9;
    t11 = 0;
    if (!(F(t3, 20, int) == a3))
        goto L9;
    t11 = 0;
    if (!(F(t3, 16, int) == a4))
        goto L9;
    t7 = F(t3, 24, int);
    if ((a5 == 0))
        goto L8;
    t11 = 0;
    if ((t7 == 0))
        goto L9;
    t11 = 0;
    if (!(t7 == a5))
        goto L9;
    t11 = 1;
    goto L9;
L8:
    t8 = (t7 == 0);
    t11 = t8;
L9:
    return t11;
}

int f_08b2183c(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) __asm__("FUN_08b2183c");
int f_08b2183c(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6)
{
    int t1, t3;
    t1 = FUN_08b2136c(a0, a1, a2, a3, a4, a5);
    if ((t1 == 0)) {
        t3 = -6;
        goto L4;
    }
    FUN_08b21400_v(a0, t1, 1);
    FUN_08a6c5a8_v(a0, F(a0, 76, int), 0, t1);
    if ((a6 == 0))
        goto L3;
    F(a6, 0, int) = t1;
L3:
    t3 = 0;
L4:
    return t3;
}

int f_08b29d80(void *a0, void *a1, void *a2, void *a3) __asm__("FUN_08b29d80");
int f_08b29d80(void *a0, void *a1, void *a2, void *a3)
{
    if ((a1 == 0))
        goto L5;
    if (!((F(F(a1, 5936, int), 4, int) & 8) == 0))
        goto L5;
    if (!(F(a2, 0, int) == 0))
        goto L4;
    F(a2, 0, int) = (a0 + 17992);
L4:
    return FUN_08b2910c(a2, a1, a3);
L5:
    return -1;
}

int f_08b2daa4(void *a0, void *a1) __asm__("FUN_08b2daa4");
int f_08b2daa4(void *a0, void *a1)
{
    int t1, t2, t4, t5;
    t1 = FUN_08b04cc8(a0, a1, 0);
    t2 = (t1 + F(a0, 16, short));
    if (((t1 + F(a0, 16, short)) == 0)) {
        t5 = 0;
        goto L2;
    }
    t4 = F(t2, 0, int);
    t5 = t4;
L2:
    FUN_08b03ea8_v(F((F(a0, 0, int) + (((F(a0, 36, int) >> 12) & 1048575) << 2)), 0, int));
    return t5;
}

int f_08b2e0f4(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b2e0f4");
int f_08b2e0f4(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t1;
    t1 = FUN_08affb94(a0, a2, a3, 0, 76, (int)d_0977c334);
    if ((a1 == 0))
        goto L2;
    F(a1, 0, int) = t1;
L2:
    if ((a4 == 0))
        goto L4;
    F(a4, 0, int) = a3;
L4:
    return 0;
}

int f_08b358ec(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b358ec");
int f_08b358ec(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t1, t2;
    t1 = FUN_08b3577c(a0, a1, a2, a3, a4);
    if ((t1 == 0)) {
        t2 = 0;
        goto L2;
    }
    FUN_08b34648_v(a0);
    t2 = 1;
L2:
    return t2;
}

int f_08b35aac(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b35aac");
int f_08b35aac(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t1, t2, t3;
    t1 = FUN_08b3577c(a0, a1, a2, a3, a4);
    if ((t1 == 0)) {
        t3 = 0;
        goto L2;
    }
    t2 = F(a0, 288, int);
    FUN_08b34648_v(a0);
    t3 = t2;
L2:
    return t3;
}

int f_08b39828(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b39828");
int f_08b39828(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t1, t2, t3;
    t1 = FUN_08b395f8(a0, a1, a2, a3, a4);
    if ((t1 == 0)) {
        t3 = 0;
        goto L3;
    }
    FUN_08a7232c_v((a0 + 224), FUN_08b35d10, a0);
    t2 = FUN_08b32cb8(a0);
    if (!(t2 == 0)) {
        t3 = 1;
        goto L3;
    }
    FUN_08b34ce0_v(a0);
    t3 = 0;
L3:
    return t3;
}

int f_08b3a0f4(void *a0, void *a1, void *a2) __asm__("FUN_08b3a0f4");
int f_08b3a0f4(void *a0, void *a1, void *a2)
{
    int t4;
    t4 = FUN_08b15fc8(F(a0, 20, int), F(a0, 432, int), a1, a2, 3, -1);
    return !(t4 == 0);
}

void f_08b3a134(void *a0) __asm__("FUN_08b3a134");
void f_08b3a134(void *a0)
{
    int t2, t16, t17;
    t2 = F(F(a0, 20, int), 24, int);
    t16 = a0;
    t17 = t2;
L1:
    if ((F(t16, 432, int) == t17))
        goto L3;
    FUN_08b3a098_v(t16);
    goto L1;
L3:
    F(F(t16, 20, int), 36, int) = (F(F(t16, 20, int), 36, int) & -129);
    F(F(t16, 20, int), 88, int) = t17;
    F(F(t16, 20, int), 92, int) = 0;
}

int f_08b3a290(void *a0, void *a1) __asm__("FUN_08b3a290");
int f_08b3a290(void *a0, void *a1)
{
    int t3, t4;
    t3 = FUN_08b3a0f4(a0, F(a1, 8, int), F(a1, 12, int));
    if ((t3 == 0)) {
        t4 = 3;
        goto L2;
    }
    t4 = 0;
L2:
    return t4;
}

int f_08b3a2b8(void *a0, void *a1) __asm__("FUN_08b3a2b8");
int f_08b3a2b8(void *a0, void *a1)
{
    int t2, t6, t7;
    t2 = FUN_08c00b6c(a0, F(a1, 8, int));
    t6 = FUN_08b3a188(a0, F(a1, 8, int), F(a1, 12, int), F(a1, 8, int), F(a1, 12, int), t2);
    if ((t6 == 0)) {
        t7 = 3;
        goto L2;
    }
    t7 = 0;
L2:
    return t7;
}

int f_08b3a6a4(void *a0, void *a1, void *a2) __asm__("FUN_08b3a6a4");
int f_08b3a6a4(void *a0, void *a1, void *a2)
{
    int fr[2];
    int t1, t2, t3, t4, t5;
    t1 = FUN_08b3a5c8(a0, a1);
    if (!(t1 >= 0))
        goto L2;
    t2 = FUN_08a6afb8((a0 + 4), t1);
    t3 = FUN_08b04d18((a0 + 4), t2);
    F(t3, 4, int) = a2;
    t5 = 1;
    goto L3;
L2:
    F((int)fr, 0, int) = a1;
    F((int)fr, 4, int) = a2;
    t4 = FUN_08a6b088((a0 + 4), (int)fr);
    t5 = ((unsigned)~t4 >> 31);
L3:
    return t5;
}

int f_08b3cf80(void *a0, void *a1) __asm__("FUN_08b3cf80");
int f_08b3cf80(void *a0, void *a1)
{
    int t2, t6, t7;
    t2 = FUN_08c00b6c(a0, F(a1, 8, int));
    t6 = FUN_08b3cdbc(a0, F(a1, 8, int), F(a1, 12, int), F(a1, 8, int), F(a1, 12, int), t2);
    if ((t6 == 0)) {
        t7 = 3;
        goto L2;
    }
    t7 = 0;
L2:
    return t7;
}

int f_08b3d2f8(void *a0, void *a1, void *a2) __asm__("FUN_08b3d2f8");
int f_08b3d2f8(void *a0, void *a1, void *a2)
{
    int fr[2];
    int t1, t2, t3, t4, t5;
    t1 = FUN_08b3d290(a0, a1);
    if (!(t1 >= 0))
        goto L2;
    t2 = FUN_08a6afb8((a0 + 4), t1);
    t3 = FUN_08b04d18((a0 + 4), t2);
    F(t3, 4, int) = a2;
    t5 = 1;
    goto L3;
L2:
    F((int)fr, 0, int) = a1;
    F((int)fr, 4, int) = a2;
    t4 = FUN_08a6b088((a0 + 4), (int)fr);
    t5 = ((unsigned)~t4 >> 31);
L3:
    return t5;
}

int f_08b3d46c(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) __asm__("FUN_08b3d46c");
int f_08b3d46c(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6)
{
    int fr[1];
    int t1, t4, t5;
    t1 = F(a2, 0, int);
    F(a2, 0, int) = 0;
    FUN_08b3d36c(a6, a1, t1, a4, a5, (int)fr);
    if (!(F((int)fr, 0, int) >= 0)) {
        t5 = 3;
        goto L2;
    }
    t4 = (F(a6, 284, int) & 1);
    t5 = t4;
L2:
    return t5;
}

int f_08b3d618(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b3d618");
int f_08b3d618(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t1, t2;
    t1 = FUN_08b3d54c(a0, a1, a2, a3, a4);
    if ((t1 == 0)) {
        t2 = 0;
        goto L2;
    }
    FUN_08a7232c_v((a0 + 224), FUN_08b3d46c, a0);
    t2 = 1;
L2:
    return t2;
}

int f_08b3da90(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b3da90");
int f_08b3da90(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t2, t4;
    int (*fp1)();
    t2 = FUN_08af3dac(F(a0, 20, int));
    t4 = (fp1 = FUN_08ba07fc)(F(a0, 136, int), a1, a2, t2, F(F(a0, 0, int), 8, int), F(a0, 16, int), a3, a4);
    return t4;
}

void f_08b3f048(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) __asm__("FUN_08b3f048");
void f_08b3f048(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6)
{
    FUN_08b398c8_v(a0, a1, a2, a3, a4, a5, a6);
    F(a0, 172, int) = 26;
    F(a0, 176, int) = 26;
    FUN_08b3e380_v((a0 + 180), a0);
    F(a0, 20, int) = FUN_08b3edd4;
    F(a0, 36, int) = FUN_08b3ef90;
    F(a0, 32, int) = FUN_08b3efd8;
    F(a0, 44, int) = FUN_08b3f010;
    F(a0, 68, int) = FUN_08b3e714;
    F(a0, 164, int) = FUN_08b3e754;
    F(a0, 136, int) = FUN_08b3e878;
}

int f_08b3f818(void *a0, void *a1) __asm__("FUN_08b3f818");
int f_08b3f818(void *a0, void *a1)
{
    int t2, t4;
    t2 = FUN_08b16308(F(a0, 20, int));
    if (!(t2 == 2))
        goto L2;
    t4 = FUN_08b04d18(F(a0, 20, int), a1);
    return FUN_08b19d08((t4 + F(F(a0, 20, int), 16, short)), 0);
L2:
    return 0;
}

int f_08b4027c(int a0, int a1, int a2, int a3, int a4) __asm__("FUN_08b4027c");
int f_08b4027c(int a0, int a1, int a2, int a3, int a4)
{
    int fr[1];
    int t1, t2, t4, t5, t6;
    t1 = FUN_08b3fa54(a0, a1, (int)fr);
    t2 = F((int)fr, 0, int);
    t6 = 0;
    if (!(F((int)fr, 0, int) >= 0))
        goto L6;
    F(((t2 << 3) + a0), 124, int) = a1;
    F((128 + ((F((int)fr, 0, int) << 3) + a0)), 0, int) = a2;
    t4 = F(a0, 120, int);
    t5 = a3;
    if ((a3 >= F(a0, 120, int)))
        goto L3;
    t5 = t4;
L3:
    F(a0, 120, int) = t5;
    if ((a4 == 0))
        goto L5;
    F(a4, 0, int) = t1;
L5:
    t6 = 1;
L6:
    return t6;
}

int f_08b40c30(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b40c30");
int f_08b40c30(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t4, t7;
    t1 = F(a0, 0, int);
    if ((F(F(a0, 0, int), 52, int) == 0)) {
        t7 = -1;
        goto L4;
    }
    t4 = ((int (*)())F(t1, 52, int))(a0, a1, a2, a3, a4, a5);
    if (!(t4 == 0))
        goto L3;
    FUN_08b40ab8(a0);
L3:
    t7 = t4;
L4:
    return t7;
}

int f_08b40cc8(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b40cc8");
int f_08b40cc8(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t4, t7;
    t1 = F(a0, 0, int);
    if ((F(F(a0, 0, int), 56, int) == 0)) {
        t7 = -1;
        goto L4;
    }
    t4 = ((int (*)())F(t1, 56, int))(a0, a1, a2, a3, a4, a5);
    if (!(t4 == 0))
        goto L3;
    FUN_08b40ab8(a0);
L3:
    t7 = t4;
L4:
    return t7;
}

int f_08b40d14(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b40d14");
int f_08b40d14(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t4, t9;
    t1 = F(a0, 0, int);
    if ((F(F(a0, 0, int), 60, int) == 0)) {
        t9 = -1;
        goto L5;
    }
    t4 = ((int (*)())F(t1, 60, int))(a0, a1, a2, a3, a4, a5);
    if (((F(F(F(F(a0, 12, int), 0, int), 0, int), 0, int) & 2) == 0))
        goto L4;
    if (!(t4 == 0))
        goto L4;
    FUN_08b40ab8(a0);
L4:
    t9 = t4;
L5:
    return t9;
}

int f_08b41140(void *a0, void *a1) __asm__("FUN_08b41140");
int f_08b41140(void *a0, void *a1)
{
    int fr[2];
    int t1, t2, t3, t5, t6;
    t1 = FUN_08b16308();
    if (((unsigned)(t1 - 1) > (unsigned)1)) {
        t6 = 0;
        goto L5;
    }
    F((int)fr, 0, int) = a1;
    t2 = FUN_08b17cf0(a0);
    F((int)fr, 4, int) = t2;
    if ((t2 == 0))
        goto L4;
    t3 = FUN_08a6c9b4(a0, 1, a1, FUN_08b410d4, (int)fr, 0);
    if ((t3 == 0))
        goto L4;
    FUN_08b17dd8_v(F((int)fr, 4, int));
    F((int)fr, 4, int) = 0;
L4:
    t5 = F((int)fr, 4, int);
    t6 = t5;
L5:
    return t6;
}

int f_08b41c7c(void *a0, void *a1, void *a2) __asm__("FUN_08b41c7c");
int f_08b41c7c(void *a0, void *a1, void *a2)
{
    int t3, t6;
    t3 = F(a0, 52, int);
    if (((!(F(a2, 32, int) == 0) & !(F(a2, 32, int) == 49)) == 0))
        goto L2;
    F(a2, 32, int) = 0;
    F(a2, 36, int) = 0;
L2:
    t6 = FUN_08b4af4c(a0, a1, a2, (a2 + 36), 1);
    if ((t6 == -2))
        goto L4;
    F(a2, 32, int) = 49;
    F(t3, 0, int) = (F(t3, 0, int) | 32);
L4:
    return t6;
}

int f_08b43f48(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b43f48");
int f_08b43f48(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t2, t4, t6;
    if (((F(F(a0, 52, int), 0, int) & 128) == 0)) {
        t6 = 1;
        goto L4;
    }
    t2 = F(a5, 24, int);
    if ((F(a5, 24, int) == 0))
        goto L3;
    t4 = FUN_08abadac(F(a0, 28, int), a3, t2);
    if ((t4 == 0)) {
        t6 = 0;
        goto L4;
    }
L3:
    t6 = 1;
L4:
    return t6;
}

int f_08b43f84(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b43f84");
int f_08b43f84(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t3, t5, t6;
    F(F(a0, 52, int), 0, int) = (F(F(a0, 52, int), 0, int) & -1025);
    t3 = F(a5, 24, int);
    if ((F(a5, 24, int) == 0))
        goto L2;
    t5 = FUN_08abadac(F(a0, 28, int), a3, t3);
    if ((t5 == 0)) {
        t6 = 0;
        goto L3;
    }
L2:
    t6 = 1;
L3:
    return t6;
}

int f_08b47050(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b47050");
int f_08b47050(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t3, t5, t8, t9;
    t1 = F(a0, 52, int);
    if (!(F(a5, 32, int) == 0))
        goto L4;
    t3 = F(a5, 24, int);
    t9 = 1;
    if ((F(a5, 24, int) == 0))
        goto L6;
    t5 = FUN_08abadac(F(a0, 28, int), a3, t3);
    t9 = 1;
    if (!(t5 == 0))
        goto L6;
    t9 = 0;
    goto L6;
L4:
    F(t1, 0, int) = (F(t1, 0, int) & -513);
    t9 = 1;
    if (!(F(a5, 32, int) == 32))
        goto L6;
    t8 = FUN_08b46da4(a0, a1, a2, a3, a4, a5);
    t9 = t8;
L6:
    return t9;
}

int f_08b4ba4c(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b4ba4c");
int f_08b4ba4c(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t2, t5;
    t1 = F(a5, 24, int);
    t2 = F(a0, 52, int);
    if ((F(a5, 24, int) == 0))
        goto L2;
    FUN_08abadac(F(a0, 28, int), a3, t1);
L2:
    t5 = FUN_08b19d08(a2, 0);
    if (!(t5 == (int)d_0978db6c))
        goto L4;
    F(t2, 0, int) = ((F(t2, 0, int) & -129) | 256);
L4:
    return 1;
}

int f_08b57bb8(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b57bb8");
int f_08b57bb8(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t3, t4;
    t1 = F(a5, 24, int);
    if ((F(a5, 24, int) == 0))
        goto L2;
    t3 = FUN_08abadac(F(a0, 28, int), a3, t1);
    if ((t3 == 0)) {
        t4 = 0;
        goto L3;
    }
L2:
    t4 = 1;
L3:
    return t4;
}

int f_08b57c54(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b57c54");
int f_08b57c54(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t3, t4;
    t1 = F(a5, 24, int);
    if ((F(a5, 24, int) == 0))
        goto L2;
    t3 = FUN_08abadac(F(a0, 28, int), a3, t1);
    if ((t3 == 0)) {
        t4 = 0;
        goto L3;
    }
L2:
    t4 = 1;
L3:
    return t4;
}

int f_08b57cbc(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b57cbc");
int f_08b57cbc(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t3, t4;
    t1 = F(a5, 24, int);
    if ((F(a5, 24, int) == 0))
        goto L2;
    t3 = FUN_08abadac(F(a0, 28, int), a3, t1);
    if ((t3 == 0)) {
        t4 = 0;
        goto L3;
    }
L2:
    t4 = 1;
L3:
    return t4;
}

int f_08b57d60(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b57d60");
int f_08b57d60(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t3, t4;
    t1 = F(a5, 24, int);
    if ((F(a5, 24, int) == 0))
        goto L2;
    t3 = FUN_08abadac(F(a0, 28, int), a3, t1);
    if ((t3 == 0)) {
        t4 = 0;
        goto L3;
    }
L2:
    t4 = 1;
L3:
    return t4;
}

int f_08b585d8(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b585d8");
int f_08b585d8(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t3, t4;
    t1 = F(a5, 24, int);
    if ((F(a5, 24, int) == 0))
        goto L2;
    t3 = FUN_08abadac(F(a0, 28, int), a3, t1);
    if ((t3 == 0)) {
        t4 = 0;
        goto L3;
    }
L2:
    t4 = 1;
L3:
    return t4;
}

int f_08b58640(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b58640");
int f_08b58640(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t3, t4;
    t1 = F(a5, 24, int);
    if ((F(a5, 24, int) == 0))
        goto L2;
    t3 = FUN_08abadac(F(a0, 28, int), a3, t1);
    if ((t3 == 0)) {
        t4 = 0;
        goto L3;
    }
L2:
    t4 = 1;
L3:
    return t4;
}

int f_08b58670(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b58670");
int f_08b58670(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int fr[1];
    int t2;
    F((int)fr, 0, int) = 0;
    t2 = FUN_08abab14(F(a0, 28, int), a1, (a0 + 32), a2, a4, (int)fr);
    if ((t2 == 0))
        goto L2;
    F(a3, 24, int) = F((int)fr, 0, int);
L2:
    return t2;
}

int f_08b586b8(void *a0, void *a1, void *a2) __asm__("FUN_08b586b8");
int f_08b586b8(void *a0, void *a1, void *a2)
{
    int fr[3];
    int t2, t7, t8, t12;
    F(a2, 0, int) = 0;
    if (!(F(F(a1, 0, int), 0, int) == 2)) {
        t12 = -5;
        goto L5;
    }
    t2 = FUN_08b1b2cc(a1, 0);
    if (!(F(t2, 8, short) == 12)) {
        t12 = -5;
        goto L5;
    }
    FUN_08b13ec8((int)fr, (F(F(F(a0, 8, int), 28, int), 0, int) + 88), (int)d_0978d704);
    t7 = FUN_08b14354(F(a0, 8, int), (int)fr, 0, -1, 0);
    if ((t7 == 0)) {
        t12 = -6;
        goto L5;
    }
    t8 = FUN_08b412a4(a0, t7, 0, ((int)fr + 8));
    FUN_08a6c740_v(F(a0, 8, int), t7);
    if (!(t8 == 0)) {
        t12 = t8;
        goto L5;
    }
    F(a2, 0, int) = F((int)fr, 8, int);
    t12 = 0;
L5:
    return t12;
}

int f_08b5ad7c(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b5ad7c");
int f_08b5ad7c(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int fr[2];
    int t3, t4, t7, t8;
    t3 = FUN_08b1673c(F(a0, 8, int), F(a1, 20, int), 0, a3, 12, (int)fr, ((int)fr + 4), 0, 0, 0);
    if ((t3 == 0)) {
        t8 = 0;
        goto L3;
    }
    t4 = F((int)fr, 4, int);
    if (!(F((int)fr, 4, int) > 0)) {
        t8 = 0;
        goto L3;
    }
    t7 = FUN_08ba0058((a2 + F((int)fr, 0, int)), t4, 0, 0);
    F(a4, 0, int) = t7;
    t8 = 1;
L3:
    return t8;
}

int f_08b5b594(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b5b594");
int f_08b5b594(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t3;
    t3 = ((int (*)())F(F(a0, 0, int), 112, int))(a0, a1, a2, a3, a4);
    return t3;
}

int f_08b5b5b4(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b5b5b4");
int f_08b5b5b4(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t3;
    t3 = ((int (*)())F(F(a0, 0, int), 116, int))(a0, a1, a2, a3, a4);
    return t3;
}

int f_08b5dd0c(void *a0, int a1) __asm__("FUN_08b5dd0c");
int f_08b5dd0c(void *a0, int a1)
{
    return FUN_08b03ea8(F((F(a0, 40, int) + (((a1 >> 12) & 1048575) << 2)), 0, int));
}

int f_08b5e008(void *a0) __asm__("FUN_08b5e008");
int f_08b5e008(void *a0)
{
    FUN_08b74324_v(a0);
    FUN_08b5dfdc_v((a0 + 60));
    FUN_08a6b378_v((a0 + 544));
    FUN_08a6b378_v((a0 + 564));
    FUN_08a6c9b4(F(a0, 8, int), 1, 0, FUN_08b5cc28, a0, 0);
    FUN_08b6dde0_v((a0 + 260));
    return FUN_08b59d68((a0 + 600));
}

void f_08b6234c(void *a0) __asm__("FUN_08b6234c");
void f_08b6234c(void *a0)
{
    int t1;
    t1 = F(a0, 528, int);
    if ((F(a0, 528, int) == 0))
        goto L2;
    FUN_08b22450((F(a0, 12, int) + 2976), t1);
    return;
L2:
    ;
}
