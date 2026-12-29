/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_0977ea00[];
extern char d_0977effc[];
extern char d_0977f1a0[];
extern char d_09d093d8[];
extern char d_09d093e0[];
int FUN_08a36d3c();
int FUN_08a56444();
int FUN_08a566f4();
int FUN_08a569ac();
int FUN_08a5f200();
int FUN_08a5fb04();
int FUN_08a5fb6c();
int FUN_08a5fb80();
int FUN_08a5fc48();
int FUN_08a5fc7c();
int FUN_08a65088();
int FUN_08a6c694();
int FUN_08a70cd4();
int FUN_08a74b24();
int FUN_08a74b54();
int FUN_08a74b7c();
int FUN_08b03e80();
int FUN_08b03ea8();
int FUN_08b03f08();
int FUN_08b04d18();
int FUN_08b2c980();
int FUN_08b8f848();
int FUN_08b915c8();
int FUN_08b9207c();
int FUN_08bd1a58();
int FUN_08bd1b24();
int FUN_08bd1b38();
int FUN_08bd5d68();
int FUN_08be8eb8();
int FUN_08bff52c();
int FUN_08bffd78();
int FUN_08c089e0();
void FUN_08a36d54_v() __asm__("FUN_08a36d54");
void FUN_08a5ed08_v() __asm__("FUN_08a5ed08");
void FUN_08a5fbc4_v() __asm__("FUN_08a5fbc4");
void FUN_08a6effc_v() __asm__("FUN_08a6effc");
void FUN_08a74b3c_v() __asm__("FUN_08a74b3c");
void FUN_08b03f30_v() __asm__("FUN_08b03f30");
void FUN_08b06c4c_v() __asm__("FUN_08b06c4c");
void FUN_08b91114_v() __asm__("FUN_08b91114");

int f_08a0e9f0(int a0) __asm__("FUN_08a0e9f0");
int f_08a0e9f0(int a0)
{
    int t1, t2, t5, t6;
    t6 = 0;
    t6 = 0;
    t1 = FUN_08a36d3c();
    t2 = F(t1, 8, int);
    if (!(((F(t1, 8, int) == 0) | (F(t1, 8, int) == 10)) == 0))
        goto L3;
    if ((t2 == 1))
        goto L3;
    if (!(t2 == 6))
        goto L5;
L3:
    t5 = F(t1, 24, int);
    if ((F(t1, 24, int) == 0))
        goto L5;
    t6 = t5;
L5:
    FUN_08a36d54_v(a0);
    return t6;
}

int f_08a56a7c(int a0, int a1) __asm__("FUN_08a56a7c");
int f_08a56a7c(int a0, int a1)
{
    int t1, t5, t6, t7, t9;
    t1 = F(a0, 0, int);
    if (!(F(F(a0, 0, int), 8, int) == 0))
        goto L2;
    if ((F(t1, 0, int) > 0))
        goto L3;
L2:
    t9 = 0;
    goto L6;
L3:
    t5 = FUN_08a569ac(a0, F(a1, 4, int));
    if (!(t5 == 0))
        goto L5;
    t6 = FUN_08a566f4(a0, a1, 1);
    t9 = t6;
    goto L6;
L5:
    t7 = FUN_08a56444(a0, a1, t5, 3);
    t9 = t7;
L6:
    return t9;
}

int f_08a5fcc0(int a0) __asm__("FUN_08a5fcc0");
int f_08a5fcc0(int a0)
{
    int fr[2];
    int t1, t2, t4, t5, t6, t7, t8, t9, t10, t11, t14;
    t1 = FUN_08a5fb04();
    if ((t1 == 0)) {
        t14 = 0;
        goto L10;
    }
    goto L4;
L2:
    FUN_08a5ed08_v(F((int)fr, 4, int));
L3:
    FUN_08a5fbc4_v(t6);
    t14 = 0;
    goto L10;
L4:
    t2 = FUN_08a5fb6c(a0);
    t4 = a0;
    t5 = t2;
    t6 = t1;
    t7 = 0;
L5:
    if ((t7 >= t5))
        goto L9;
    t8 = FUN_08a5fb80(t4, t7);
    t9 = FUN_08a5f200(t8);
    F((int)fr, 4, int) = t9;
    if ((t9 == 0))
        goto L3;
    t10 = FUN_08a5fc48(t4, t7);
    F((int)fr, 0, int) = t10;
    t11 = FUN_08a5fc7c(t6, (int)fr);
    if (!(t11 >= 0))
        goto L2;
    t7 = (t7 + 1);
    goto L5;
L9:
    t14 = t6;
L10:
    return t14;
}

int f_08a629bc(int a0, int a1, int a2, int a3) __asm__("FUN_08a629bc");
int f_08a629bc(int a0, int a1, int a2, int a3)
{
    int fr[15];
    int t2, t3, t5, t8, t11, t13, t16, t18;
    t2 = ((int (*)())F(a0, 28, int))(a0, a1, a2, (int)fr);
    if ((t2 == -5)) {
        t18 = 0;
        goto L18;
    }
    if ((t2 == 0))
        goto L5;
    if ((t2 == -6)) {
        t3 = 16777216;
        goto L4;
    }
    t3 = 67108864;
L4:
    F(a3, 12, int) = t3;
    goto L17;
L5:
    if (((F((int)fr, 0, int) & F(a3, 4, int)) == 0)) {
        t16 = 256;
        goto L8;
    }
    t5 = FUN_08a74b24();
    if (!(t5 == 0))
        goto L9;
    t16 = 16777216;
L8:
    F(a3, 12, int) = t16;
    goto L16;
L9:
    t8 = FUN_08a74b54(t5, F((int)fr, 20, int), F((int)fr, 24, int));
    if (!(t8 == 0)) {
        t13 = 33554432;
        goto L12;
    }
    t11 = FUN_08a74b7c(t5, (F(a3, 0, int) + 16), F(a3, 8, int));
    if ((t11 == 0))
        goto L13;
    t13 = 512;
L12:
    F(a3, 12, int) = t13;
    goto L14;
L13:
    F(a3, 12, int) = t11;
L14:
    if ((t5 == 0))
        goto L16;
    FUN_08a74b3c_v(t5);
L16:
    ((void (*)())F(a0, 32, int))(a0, a1, a2, (int)fr);
L17:
    t18 = 2;
L18:
    return t18;
}

int f_08a6516c(int a0) __asm__("FUN_08a6516c");
int f_08a6516c(int a0)
{
    int t1, t2;
    t1 = F(F(F(a0, 0, int), 0, int), 16136, int);
    t2 = (F(F(a0, 0, int), 0, int) + 16124);
    if ((F(F(F(a0, 0, int), 0, int), 16136, int) == 0))
        goto L2;
    ((void (*)())t1)(a0, F(t2, 16, int));
L2:
    return FUN_08a65088(a0);
}

int f_08a71f9c(int a0) __asm__("FUN_08a71f9c");
int f_08a71f9c(int a0)
{
    int t1, t2, t3, t5, t6, t7;
    t1 = FUN_08a70cd4(a0);
    if (!(t1 == 0)) {
        t7 = t1;
        goto L5;
    }
    t2 = (F(F(a0, 0, int), 32, int) & 2);
    t3 = F(a0, 0, int);
    if (!((F(F(a0, 0, int), 32, int) & 2) == 0)) {
        t7 = t2;
        goto L5;
    }
    FUN_08a6effc_v(F(t3, 0, int));
    t5 = FUN_08b03e80(a0);
    t6 = F(t5, 36, int);
    if ((F(t5, 36, int) == 0))
        goto L4;
    FUN_08b06c4c_v(t6);
L4:
    F(t5, 32, int) = (F(t5, 32, int) | 2);
    return FUN_08b03ea8(a0);
L5:
    return t7;
}

int f_08af3cd0(int a0) __asm__("FUN_08af3cd0");
int f_08af3cd0(int a0)
{
    int t1, t2, t6, t7, t8;
    t1 = (int)d_0977f1a0;
    t2 = a0;
    goto L4;
L1:
    if (!(t6 == t2))
        goto L3;
    t7 = F(t1, 4, int);
    t8 = t7;
    goto L6;
L3:
    t1 = (t1 + 8);
L4:
    t6 = F(t1, 0, int);
    if ((F(t1, 0, int) >= 0))
        goto L1;
    t8 = -1;
L6:
    return t8;
}

int f_08af4154(int a0, int a1) __asm__("FUN_08af4154");
int f_08af4154(int a0, int a1)
{
    F(a0, 8, int) = 0;
    F(a0, 4, int) = 0;
    F(a0, 0, int) = 0;
    F(a0, 20, int) = 0;
    F(a0, 16, int) = 0;
    F(a0, 12, int) = 0;
    F(a0, 32, int) = 0;
    F(a0, 36, int) = 0;
    F(a0, 28, int) = 0;
    F(a0, 24, int) = 0;
    if (!(a1 == 3))
        goto L2;
    F(a0, 12, int) = 2;
L2:
    return a1;
}

void f_08af45bc(int a0, int a1, int a2, int a3) __asm__("FUN_08af45bc");
void f_08af45bc(int a0, int a1, int a2, int a3)
{
    int t1, t3;
    F(a0, 0, int) = a1;
    F(a0, 4, int) = a2;
    if (((unsigned)a3 > (unsigned)38)) {
        t3 = (int)d_0977effc;
        goto L2;
    }
    t1 = ((a3 * 28) + (int)d_0977ea00);
    t3 = t1;
L2:
    F(a0, 12, int) = t3;
    F(a0, 8, int) = -1;
}

int f_08af56e8(int a0, int a1) __asm__("FUN_08af56e8");
int f_08af56e8(int a0, int a1)
{
    int fr[5];
    int t3, t4, t5, t7, t8;
    if ((F(a0, 8, char) == 0))
        goto L2;
    t3 = FUN_08c089e0((int)fr, F(a0, 0, int), (unsigned char)F(a0, 4, char), 36, a1, ((int)fr + 16));
    t4 = FUN_08be8eb8((int)fr, t3, 36, ((int)fr + 8));
    t5 = FUN_08c089e0(0, ((int)fr + 8), t4, a1, 36, ((int)fr + 16));
    t8 = t5;
    goto L3;
L2:
    t7 = (unsigned char)F(a0, 4, char);
    t8 = t7;
L3:
    return t8;
}

int f_08b06fa8(int a0, int a1, int a2) __asm__("FUN_08b06fa8");
int f_08b06fa8(int a0, int a1, int a2)
{
    int t2, t4, t9, t12, t13, t15, t16, t17, t18, t21;
    if ((F(a0, 36, int) == 0))
        goto L9;
    t2 = a1;
    t4 = a2;
    t9 = a0;
L1:
    if ((t2 == 0))
        goto L9;
    t12 = FUN_08b04d18(F(F(t9, 0, int), 4, int), t2);
    t13 = F((t12 + F(F(F(t9, 0, int), 4, int), 16, short)), 36, int);
    t15 = (t12 + F(F(F(t9, 0, int), 4, int), 16, short));
    t16 = (32 & F((t12 + F(F(F(t9, 0, int), 4, int), 16, short)), 36, int));
    t17 = F(F(t9, 0, int), 4, int);
    if (!((32 & F((t12 + F(F(F(t9, 0, int), 4, int), 16, short)), 36, int)) == 0))
        goto L5;
    t18 = F(t15, 28, int);
    F(t15, 36, int) = (t13 | 32);
    F(t15, 32, int) = (t4 - t18);
    if (!(t2 == F(t9, 36, int)))
        goto L6;
    F(t9, 36, int) = t16;
    goto L6;
L5:
    t21 = FUN_08a6c694(t17, t2);
    t2 = t21;
    goto L1;
L6:
    if ((t2 == 0))
        goto L9;
    if ((F(t9, 36, int) == 0))
        goto L9;
    return FUN_08a6c694(F(F(t9, 0, int), 4, int), t2);
L9:
    return 0;
}

int f_08b2c980(int a0, int a1) __asm__("FUN_08b2c980");
int f_08b2c980(int a0, int a1)
{
    int t1, t2, t4, t6, t7, t12;
    if ((a0 == 0)) {
        t12 = 0;
        goto L6;
    }
    if ((a1 == 0)) {
        t12 = 0;
        goto L6;
    }
    t1 = FUN_08b03f08();
    t2 = F(t1, 4, int);
    if ((F(t1, 4, int) == 0))
        goto L5;
    if (!(F(t1, 44, int) == 0))
        goto L5;
    t4 = FUN_08b8f848(t2);
    t6 = FUN_08b03f08(F(t1, 4, int));
    t7 = ((int (*)())a1)(t1, t6, t4);
    FUN_08b03f30_v(F(t1, 4, int));
    F(t1, 44, int) = t7;
    FUN_08b03f30_v(a0);
    t12 = t7;
    goto L6;
L5:
    FUN_08b03f30_v(a0);
    t12 = 0;
L6:
    return t12;
}

int f_08b91290(int a0, int a1, int a2) __asm__("FUN_08b91290");
int f_08b91290(int a0, int a1, int a2)
{
    int t1, t2, t5, t6;
    t1 = F(a1, 0, int);
    if ((F(a1, 0, int) == 0)) {
        t6 = 0;
        goto L2;
    }
    t2 = FUN_08b04d18(a2, t1);
    F((t2 + F(a2, 16, short)), 4, int) = (F((t2 + F(a2, 16, short)), 4, int) + 1);
    t5 = F(a1, 0, int);
    t6 = t5;
L2:
    FUN_08b91114_v(a0, a2);
    F(a0, 0, int) = t6;
    return 1;
}

int f_08b9207c(int a0, int a1, int a2) __asm__("FUN_08b9207c");
int f_08b9207c(int a0, int a1, int a2)
{
    int t1, t2;
    t1 = FUN_08b915c8(a0, a1);
    if ((t1 == 0)) {
        t2 = 0;
        goto L2;
    }
    F(a2, 0, int) = F(t1, 4, int);
    t2 = 1;
L2:
    return t2;
}

int f_08be1b80(int a0, int a1) __asm__("FUN_08be1b80");
int f_08be1b80(int a0, int a1)
{
    int t1, t3, t7, t9, t10;
    t1 = F(a1, 76, int);
    t10 = t1;
    if ((F(a1, 76, int) == 3))
        goto L3;
    t10 = t1;
    if (!(t1 == 4))
        goto L3;
    t3 = FUN_08bd1b24(F(a1, 48, int));
    FUN_08bd5d68(F(a1, 0, int), t3, -1);
    t7 = FUN_08bd1b38(F(a1, 48, int));
    t9 = FUN_08bd1a58(F(a1, 48, int), -1);
    F(a1, 48, int) = t7;
    t10 = t9;
L3:
    F(a1, 76, int) = 5;
    return t10;
}

int f_08bff52c(int a0, int a1, int a2) __asm__("FUN_08bff52c");
int f_08bff52c(int a0, int a1, int a2)
{
    int t2, t5, t6, t9, t14;
    if ((a1 == 0)) {
        t14 = 0;
        goto L9;
    }
    if (((F(a1, 4, int) & a2) == 0)) {
        t14 = 0;
        goto L9;
    }
    goto L4;
L3:
    t14 = 1;
    goto L9;
L4:
    t2 = F(a0, 52, int);
    t5 = t2;
    t6 = a1;
L5:
    if ((t5 == 0))
        goto L8;
    if ((t5 == t6))
        goto L3;
    t9 = F(t5, 0, int);
    t5 = t9;
    goto L5;
L8:
    t14 = 0;
L9:
    return t14;
}

int f_08bffd78(int a0, int a1, int a2) __asm__("FUN_08bffd78");
int f_08bffd78(int a0, int a1, int a2)
{
    int t2, t5, t6, t9, t14;
    if ((a1 == 0)) {
        t14 = 0;
        goto L9;
    }
    if (((F(a1, 4, int) & a2) == 0)) {
        t14 = 0;
        goto L9;
    }
    goto L4;
L3:
    t14 = 1;
    goto L9;
L4:
    t2 = F(a0, 52, int);
    t5 = t2;
    t6 = a1;
L5:
    if ((t5 == 0))
        goto L8;
    if ((t5 == t6))
        goto L3;
    t9 = F(t5, 0, int);
    t5 = t9;
    goto L5;
L8:
    t14 = 0;
L9:
    return t14;
}

void f_08b03bf8(int a0, int a1) __asm__("FUN_08b03bf8");
void f_08b03bf8(int a0, int a1)
{
    int t3;
    t3 = ((((a0 - F((int)d_09d093d8, 0, int)) >> 12) * 12) + F((int)d_09d093e0, 0, int));
    if (!(F(((((a0 - F((int)d_09d093d8, 0, int)) >> 12) * 12) + F((int)d_09d093e0, 0, int)), 0, short) == 0))
        goto L2;
    F(t3, 4, int) = (F(t3, 4, int) + a1);
L2:
    ;
}

void f_08b03c34(int a0, int a1) __asm__("FUN_08b03c34");
void f_08b03c34(int a0, int a1)
{
    int t3;
    t3 = ((((a0 - F((int)d_09d093d8, 0, int)) >> 12) * 12) + F((int)d_09d093e0, 0, int));
    if (!(F(((((a0 - F((int)d_09d093d8, 0, int)) >> 12) * 12) + F((int)d_09d093e0, 0, int)), 0, short) == 0))
        goto L2;
    F(t3, 8, int) = a1;
L2:
    ;
}

int f_08c4ac24(void *a0, void *a1) __asm__("FUN_08c4ac24");
int f_08c4ac24(void *a0, void *a1)
{
    int t1, t2;
    t1 = F(a0, 8, int);
    if ((a1 == 0))
        goto L2;
    F(a0, 8, int) = (t1 | 8);
    t2 = (t1 | 8);
    goto L3;
L2:
    F(a0, 8, int) = (-9 & t1);
    t2 = t1;
L3:
    return t2;
}

