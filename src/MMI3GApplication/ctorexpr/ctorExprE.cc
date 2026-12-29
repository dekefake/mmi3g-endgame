/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
static inline void initPtr(char *p, char *v) { *(char **)p = v; }
static inline void initInt(char *p, int v) { *(int *)p = v; }

struct Skin {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v40();
    virtual int v41();
    virtual int v42();
    virtual int v43();
    virtual int v44();
    virtual int v45();
    virtual int v46();
    virtual int v47();
    virtual int v48();
    virtual int v49();
    virtual int v50();
    virtual int v51();
    virtual int v52();
    virtual int v53();
    virtual int v54();
    virtual int v55();
    virtual int v56();
    virtual int v57();
    virtual int v58();
    virtual int v59();
    virtual int v60();
    virtual int v61();
    virtual int v62();
    virtual int v63();
};

void x08e67920_FUN_08e678f4() __asm__("FUN_08e678f4");
void x08e67920_FUN_08e66a0c(char *) __asm__("FUN_08e66a0c");
void f08e67920(char *self) __asm__("FUN_08e67920");
void f08e67920(char *self)
{
    x08e67920_FUN_08e678f4();
    x08e67920_FUN_08e66a0c(self);
}

extern char x08e88b24_d_09875f34[] __asm__("d_09875f34");
int x08e88b24_FUN_0806a1b8(char *, int) __asm__("FUN_0806a1b8");
void x08e88b24_FUN_08077774(char *) __asm__("FUN_08077774");
void x08e88b24_FUN_08e88a38(char *) __asm__("FUN_08e88a38");
void f08e88b24(char *self) __asm__("FUN_08e88b24");
void f08e88b24(char *self)
{
    *(char **)(self + 0) = x08e88b24_d_09875f34;
    *(int *)(self + 52) = 0;
    *(int *)(self + 56) = 0;
    x08e88b24_FUN_0806a1b8(self + 60, 0);
    x08e88b24_FUN_08077774(self + 60);
    x08e88b24_FUN_08e88a38(self);
}

extern char x08e8eb48_d_09878798[] __asm__("d_09878798");
void x08e8eb48_FUN_08e910ac() __asm__("FUN_08e910ac");
int x08e8eb48_FUN_0804b7cc(char *, int, int) __asm__("FUN_0804b7cc");
void x08e8eb48_FUN_08e91208(char *) __asm__("FUN_08e91208");
void x08e8eb48_FUN_08e9936c(char *, int) __asm__("FUN_08e9936c");
void f08e8eb48(char *self) __asm__("FUN_08e8eb48");
void f08e8eb48(char *self)
{
    x08e8eb48_FUN_08e910ac();
    *(int *)(self + 28) = 0;
    *(char **)(self + 0) = x08e8eb48_d_09878798;
    x08e8eb48_FUN_0804b7cc(self + 32, 0, 20);
    *(int *)(self + 52) = -1;
    *(int *)(self + 56) = -1;
    *(int *)(self + 60) = 0;
    x08e8eb48_FUN_08e91208(self + 64);
    *(int *)(self + 16) = 3;
    x08e8eb48_FUN_08e9936c(self + 32, 0);
}

extern char x08f2edf8_d_09d66a2c[] __asm__("d_09d66a2c");
void x08f2edf8_FUN_08f32a18(char *, int) __asm__("FUN_08f32a18");
void x08f2edf8_FUN_0804b7cc(char *, int, int) __asm__("FUN_0804b7cc");
int x08f2edf8_FUN_08e88e3c(char *) __asm__("FUN_08e88e3c");
int x08f2edf8_FUN_08f32a80(char *) __asm__("FUN_08f32a80");
void f08f2edf8(char *self) __asm__("FUN_08f2edf8");
void f08f2edf8(char *self)
{
    x08f2edf8_FUN_08f32a18(self + 2720, 256);
    *(short *)(self + 2840) = 0;
    *(short *)(self + 2842) = 0;
    *(short *)(self + 2844) = 0;
    *(short *)(self + 2846) = 0;
    x08f2edf8_FUN_0804b7cc(self + 2848, 0, 356);
    x08f2edf8_FUN_0804b7cc(self + 3204, 0, 484);
    *(int *)(self + 3688) = 0;
    *(int *)(self + 3692) = 0;
    *(int *)(self + 3696) = 0;
    *(short *)(self + 3700) = -1;
    x08f2edf8_FUN_0804b7cc(self + 3704, 0, 24);
    x08f2edf8_FUN_0804b7cc(self + 3728, 0, 24);
    *(int *)(self + 3752) = 0;
    x08f2edf8_FUN_0804b7cc(self + 3756, 0, 2372);
    *(int *)(self + 6128) = 0;
    *(short *)(self + 6132) = 0;
    x08f2edf8_FUN_08e88e3c(x08f2edf8_d_09d66a2c);
    x08f2edf8_FUN_08f32a80(self + 2720);
    x08f2edf8_FUN_0804b7cc(self, 0, 2720);
    x08f2edf8_FUN_0804b7cc(self + 3728, 0, 24);
    x08f2edf8_FUN_0804b7cc(self + 3204, 0, 484);
}

extern char x08f33f6c_d_099245d4[] __asm__("d_099245d4");
void x08f33f6c_FUN_08e94ad8(char *, int) __asm__("FUN_08e94ad8");
void x08f33f6c_FUN_0938789c(char *, int) __asm__("FUN_0938789c");
void f08f33f6c(char *self) __asm__("FUN_08f33f6c");
void f08f33f6c(char *self)
{
    x08f33f6c_FUN_08e94ad8(self, 21);
    *(char **)(self + 0) = x08f33f6c_d_099245d4;
    *(int *)(self + 32) = 0;
    x08f33f6c_FUN_0938789c(self + 36, 10);
}

extern char x08f37114_d_09d69e10[] __asm__("d_09d69e10");
void x08f37114_FUN_08f38044() __asm__("FUN_08f38044");
void x08f37114_FUN_08f370f0(char *) __asm__("FUN_08f370f0");
void x08f37114_FUN_08f37ed8(char *) __asm__("FUN_08f37ed8");
void x08f37114_FUN_08f35a2c(char *) __asm__("FUN_08f35a2c");
void x08f37114_FUN_08f38128(char *) __asm__("FUN_08f38128");
void x08f37114_FUN_08f35ab4(char *) __asm__("FUN_08f35ab4");
void x08f37114_FUN_08f35b6a(char *, char *) __asm__("FUN_08f35b6a");
void x08f37114_FUN_08f35c38(char *, char *, int) __asm__("FUN_08f35c38");
void f08f37114(char *self) __asm__("FUN_08f37114");
void f08f37114(char *self)
{
    x08f37114_FUN_08f38044();
    x08f37114_FUN_08f370f0(self + 8);
    x08f37114_FUN_08f370f0(self + 28);
    x08f37114_FUN_08f37ed8(self + 48);
    *(int *)(self + 64) = 0;
    x08f37114_FUN_08f35a2c(self + 68);
    *(int *)(self + 92) = 3;
    *(int *)(self + 96) = 9;
    *(int *)(self + 100) = 3;
    *(int *)(self + 104) = 1;
    *(int *)(self + 108) = 0;
    *(int *)(self + 112) = 0;
    *(int *)(self + 116) = 0;
    *(int *)(self + 120) = 0;
    x08f37114_FUN_08f38128(self + 124);
    x08f37114_FUN_08f35a2c(self + 136);
    x08f37114_FUN_08f35a2c(self + 160);
    *(int *)(self + 184) = 0;
    *(int *)(self + 188) = 0;
    *(int *)(self + 192) = 200;
    *(int *)(self + 196) = 0;
    *(short *)(self + 200) = 0;
    x08f37114_FUN_08f35ab4(self + 68);
    x08f37114_FUN_08f35ab4(self + 136);
    x08f37114_FUN_08f35ab4(self + 160);
    x08f37114_FUN_08f35b6a(self + 48, self);
    x08f37114_FUN_08f35c38(self + 28, x08f37114_d_09d69e10, 24000);
}
