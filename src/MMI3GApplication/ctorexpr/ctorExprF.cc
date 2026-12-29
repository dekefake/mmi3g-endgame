/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN21x08fef224_Td_09a31390D1Ev=0x08077774 _ZN21x08ff84dc_Td_09a31390D1Ev=0x08077774 _ZN21x090079d4_Td_09a31390D1Ev=0x08077774 */
static inline void initPtr(char *p, char *v) { *(char **)p = v; }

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

extern char x08fef224_d_09973da0[] __asm__("d_09973da0");
extern char x08fef224_d_09a31390[] __asm__("d_09a31390");
struct x08fef224_Td_09a31390 {
    char *vptr;
    x08fef224_Td_09a31390() : vptr(x08fef224_d_09a31390) {}
    ~x08fef224_Td_09a31390();
};
void x08fef224_FUN_08098884() __asm__("FUN_08098884");
void x08fef224_FUN_08c57028(char *, const x08fef224_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08fef224_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08fef224_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08fef224_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08fef224(char *self) __asm__("FUN_08fef224");
void f08fef224(char *self)
{
    x08fef224_FUN_08098884();
    *(char **)(self + 0) = x08fef224_d_09973da0;
    x08fef224_FUN_08c57028(self + 332, x08fef224_Td_09a31390(), 20, 0, 0, 0, 63);
    x08fef224_FUN_08c57028(self + 380, x08fef224_Td_09a31390(), 100, 0, 0, 0, 63);
    x08fef224_FUN_08c57028(self + 428, x08fef224_Td_09a31390(), 20, 0, 0, 0, 63);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(short *)(self + 16) = 3088;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(int *)(self + 20) = 36866;
    x08fef224_FUN_0809e120(self + 140, 3);
    x08fef224_FUN_0809e178(self + 140, self + 380);
    x08fef224_FUN_0809e178(self + 140, self + 428);
    x08fef224_FUN_0809e178(self + 140, self + 332);
    x08fef224_FUN_0809e120(self + 272, 0);
    x08fef224_FUN_0809e120(self + 252, 0);
    x08fef224_FUN_0809e120(self + 232, 1);
    x08fef224_FUN_0809b69c(self + 180, 3, 0);
}

extern char x08ff2744_d_0997408c[] __asm__("d_0997408c");
extern char x08ff2744_d_09a6ba18[] __asm__("d_09a6ba18");
extern char x08ff2744_d_09d7cf38[] __asm__("d_09d7cf38");
int x08ff2744_FUN_08c59114() __asm__("FUN_08c59114");
int x08ff2744_FUN_08c594e0(int) __asm__("FUN_08c594e0");
void x08ff2744_FUN_08186ecc(char *, int) __asm__("FUN_08186ecc");
void x08ff2744_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x08ff2744_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08ff2744_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08ff2744_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08ff2744(char *self) __asm__("FUN_08ff2744");
void f08ff2744(char *self)
{
    x08ff2744_FUN_08186ecc(self, x08ff2744_FUN_08c594e0(x08ff2744_FUN_08c59114()));
    *(char **)(self + 0) = x08ff2744_d_0997408c;
    x08ff2744_FUN_0809ca50(self + 424, 0, x08ff2744_d_09a6ba18);
    x08ff2744_FUN_0809ca50(self + 448, 0, x08ff2744_d_09a6ba18);
    x08ff2744_FUN_0809ca50(self + 472, 0, x08ff2744_d_09d7cf38);
    *(int *)(self + 16) = 1;
    *(int *)(self + 20) = 0;
    *(int *)(self + 232) = 1;
    *(short *)(self + 24) = 512;
    *(int *)(self + 28) = 36866;
    x08ff2744_FUN_0809e120(self + 336, 1);
    x08ff2744_FUN_0809e178(self + 336, self + 472);
    x08ff2744_FUN_0809e120(self + 236, 0);
    x08ff2744_FUN_0809e120(self + 296, 0);
    x08ff2744_FUN_0809e120(self + 316, 1);
    x08ff2744_FUN_0809b69c(self + 388, 1, 0);
    x08ff2744_FUN_0809b69c(self + 376, 1, 0);
    x08ff2744_FUN_0809b69c(self + 400, 0, 0);
    x08ff2744_FUN_0809b69c(self + 412, 0, 0);
}

extern char x08ff6468_d_09974ae0[] __asm__("d_09974ae0");
extern char x08ff6468_d_09a6ba18[] __asm__("d_09a6ba18");
extern char x08ff6468_d_09d7cec8[] __asm__("d_09d7cec8");
int x08ff6468_FUN_08c59114() __asm__("FUN_08c59114");
int x08ff6468_FUN_08c594e0(int) __asm__("FUN_08c594e0");
void x08ff6468_FUN_08186f10(char *, int) __asm__("FUN_08186f10");
void x08ff6468_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x08ff6468_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08ff6468_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08ff6468(char *self) __asm__("FUN_08ff6468");
void f08ff6468(char *self)
{
    x08ff6468_FUN_08186f10(self, x08ff6468_FUN_08c594e0(x08ff6468_FUN_08c59114()));
    *(char **)(self + 0) = x08ff6468_d_09974ae0;
    x08ff6468_FUN_0809ca50(self + 424, 0, x08ff6468_d_09a6ba18);
    x08ff6468_FUN_0809ca50(self + 448, 0, x08ff6468_d_09a6ba18);
    x08ff6468_FUN_0809ca50(self + 472, 0, x08ff6468_d_09d7cec8);
    *(int *)(self + 16) = 1;
    *(int *)(self + 20) = 0;
    *(int *)(self + 232) = 1;
    *(short *)(self + 24) = 3076;
    *(int *)(self + 28) = 36867;
    x08ff6468_FUN_0809e178(self + 336, self + 472);
    x08ff6468_FUN_0809e178(self + 236, self + 472);
    x08ff6468_FUN_0809b69c(self + 388, 1, 0);
    x08ff6468_FUN_0809b69c(self + 376, 1, 0);
    x08ff6468_FUN_0809b69c(self + 400, 1, 0);
    x08ff6468_FUN_0809b69c(self + 412, 1, 0);
}

extern char x08ff6914_d_09974bc0[] __asm__("d_09974bc0");
extern char x08ff6914_d_09a6ba18[] __asm__("d_09a6ba18");
extern char x08ff6914_d_09d7ceb8[] __asm__("d_09d7ceb8");
int x08ff6914_FUN_08c59114() __asm__("FUN_08c59114");
int x08ff6914_FUN_08c594e0(int) __asm__("FUN_08c594e0");
void x08ff6914_FUN_08186f10(char *, int) __asm__("FUN_08186f10");
void x08ff6914_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x08ff6914_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08ff6914_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08ff6914(char *self) __asm__("FUN_08ff6914");
void f08ff6914(char *self)
{
    x08ff6914_FUN_08186f10(self, x08ff6914_FUN_08c594e0(x08ff6914_FUN_08c59114()));
    *(char **)(self + 0) = x08ff6914_d_09974bc0;
    x08ff6914_FUN_0809ca50(self + 424, 0, x08ff6914_d_09a6ba18);
    x08ff6914_FUN_0809ca50(self + 448, 0, x08ff6914_d_09a6ba18);
    x08ff6914_FUN_0809ca50(self + 472, 0, x08ff6914_d_09d7ceb8);
    *(int *)(self + 16) = 1;
    *(int *)(self + 20) = 0;
    *(int *)(self + 232) = 1;
    *(short *)(self + 24) = 3078;
    *(int *)(self + 28) = 36871;
    x08ff6914_FUN_0809e178(self + 336, self + 472);
    x08ff6914_FUN_0809e178(self + 236, self + 472);
    x08ff6914_FUN_0809e178(self + 296, self + 472);
    x08ff6914_FUN_0809b69c(self + 388, 1, 0);
    x08ff6914_FUN_0809b69c(self + 376, 1, 0);
    x08ff6914_FUN_0809b69c(self + 400, 1, 0);
    x08ff6914_FUN_0809b69c(self + 412, 1, 0);
}

extern char x08ff7784_d_09974dec[] __asm__("d_09974dec");
extern char x08ff7784_d_09a6b9f8[] __asm__("d_09a6b9f8");
extern char x08ff7784_d_09a6ba18[] __asm__("d_09a6ba18");
int x08ff7784_FUN_08c59114() __asm__("FUN_08c59114");
Skin *x08ff7784_FUN_0855666c() __asm__("FUN_0855666c");
int x08ff7784_FUN_08c59334(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int) __asm__("FUN_08c59334");
void x08ff7784_FUN_08c64c20(char *, int) __asm__("FUN_08c64c20");
void x08ff7784_FUN_0809cc98(char *, int, char *) __asm__("FUN_0809cc98");
void x08ff7784_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x08ff7784_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08ff7784_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08ff7784_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08ff7784(char *self) __asm__("FUN_08ff7784");
void f08ff7784(char *self)
{
    x08ff7784_FUN_08c64c20(self, x08ff7784_FUN_08c59334(x08ff7784_FUN_08c59114(), x08ff7784_FUN_0855666c()->v2(), x08ff7784_FUN_0855666c()->v3(), 0, 60000, x08ff7784_FUN_0855666c()->v11(), x08ff7784_FUN_0855666c()->v12(), x08ff7784_FUN_0855666c()->v13(), x08ff7784_FUN_0855666c()->v14(), x08ff7784_FUN_0855666c()->v15(), x08ff7784_FUN_0855666c()->v16(), 0, 0, 0, 0, x08ff7784_FUN_0855666c()->v21(), x08ff7784_FUN_0855666c()->v22(), 0, 0, x08ff7784_FUN_0855666c()->v23(), x08ff7784_FUN_0855666c()->v24()));
    *(char **)(self + 0) = x08ff7784_d_09974dec;
    x08ff7784_FUN_0809cc98(self + 432, 0, x08ff7784_d_09a6b9f8);
    x08ff7784_FUN_0809ca50(self + 456, 0, x08ff7784_d_09a6ba18);
    x08ff7784_FUN_0809ca50(self + 480, 0, x08ff7784_d_09a6ba18);
    *(int *)(self + 16) = 1;
    *(int *)(self + 20) = 0;
    *(int *)(self + 400) = 0;
    *(short *)(self + 24) = 3082;
    *(int *)(self + 372) = 0;
    *(int *)(self + 28) = 36868;
    x08ff7784_FUN_0809e120(self + 272, 1);
    x08ff7784_FUN_0809e120(self + 232, 0);
    x08ff7784_FUN_0809e120(self + 252, 1);
    x08ff7784_FUN_0809e178(self + 252, self + 432);
    x08ff7784_FUN_0809e120(self + 312, 0);
    x08ff7784_FUN_0809b69c(self + 344, 1, 0);
    x08ff7784_FUN_0809b69c(self + 332, 0, 0);
    x08ff7784_FUN_0809b69c(self + 332, 1, 0);
    x08ff7784_FUN_0809b69c(self + 356, 0, 0);
}

extern char x08ff84dc_d_09975018[] __asm__("d_09975018");
extern char x08ff84dc_d_09a31390[] __asm__("d_09a31390");
struct x08ff84dc_Td_09a31390 {
    char *vptr;
    x08ff84dc_Td_09a31390() : vptr(x08ff84dc_d_09a31390) {}
    ~x08ff84dc_Td_09a31390();
};
int x08ff84dc_FUN_08c59114() __asm__("FUN_08c59114");
int x08ff84dc_FUN_08c594e0(int) __asm__("FUN_08c594e0");
void x08ff84dc_FUN_08186ecc(char *, int) __asm__("FUN_08186ecc");
void x08ff84dc_FUN_08c57028(char *, const x08ff84dc_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08ff84dc_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08ff84dc_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08ff84dc_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08ff84dc(char *self) __asm__("FUN_08ff84dc");
void f08ff84dc(char *self)
{
    x08ff84dc_FUN_08186ecc(self, x08ff84dc_FUN_08c594e0(x08ff84dc_FUN_08c59114()));
    *(char **)(self + 0) = x08ff84dc_d_09975018;
    x08ff84dc_FUN_08c57028(self + 424, x08ff84dc_Td_09a31390(), 20, 0, 0, 0, 63);
    x08ff84dc_FUN_08c57028(self + 472, x08ff84dc_Td_09a31390(), 100, 0, 0, 0, 63);
    x08ff84dc_FUN_08c57028(self + 520, x08ff84dc_Td_09a31390(), 20, 0, 0, 0, 63);
    *(int *)(self + 20) = 0;
    *(int *)(self + 16) = 1;
    *(int *)(self + 232) = 1;
    *(short *)(self + 24) = 3088;
    *(int *)(self + 28) = 36866;
    x08ff84dc_FUN_0809e120(self + 336, 3);
    x08ff84dc_FUN_0809e178(self + 336, self + 472);
    x08ff84dc_FUN_0809e178(self + 336, self + 520);
    x08ff84dc_FUN_0809e178(self + 336, self + 424);
    x08ff84dc_FUN_0809e120(self + 236, 0);
    x08ff84dc_FUN_0809e120(self + 296, 0);
    x08ff84dc_FUN_0809e120(self + 316, 1);
    x08ff84dc_FUN_0809b69c(self + 388, 3, 0);
    x08ff84dc_FUN_0809b69c(self + 376, 1, 0);
    x08ff84dc_FUN_0809b69c(self + 400, 0, 0);
    x08ff84dc_FUN_0809b69c(self + 412, 0, 0);
}

extern char x090012d0_d_09976760[] __asm__("d_09976760");
extern char x090012d0_d_09a6ba18[] __asm__("d_09a6ba18");
int x090012d0_FUN_08c59114() __asm__("FUN_08c59114");
int x090012d0_FUN_08c594e0(int) __asm__("FUN_08c594e0");
void x090012d0_FUN_08186ecc(char *, int) __asm__("FUN_08186ecc");
void x090012d0_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x090012d0_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x090012d0_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x090012d0_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f090012d0(char *self) __asm__("FUN_090012d0");
void f090012d0(char *self)
{
    x090012d0_FUN_08186ecc(self, x090012d0_FUN_08c594e0(x090012d0_FUN_08c59114()));
    *(char **)(self + 0) = x090012d0_d_09976760;
    x090012d0_FUN_0809ca50(self + 424, 0, x090012d0_d_09a6ba18);
    x090012d0_FUN_0809ca50(self + 448, 0, x090012d0_d_09a6ba18);
    x090012d0_FUN_0809ca50(self + 472, 0, x090012d0_d_09a6ba18);
    *(int *)(self + 16) = 1;
    *(int *)(self + 20) = 0;
    *(int *)(self + 232) = 1;
    *(short *)(self + 24) = 3327;
    *(int *)(self + 28) = 36866;
    x090012d0_FUN_0809e120(self + 336, 3);
    x090012d0_FUN_0809e178(self + 336, self + 424);
    x090012d0_FUN_0809e178(self + 336, self + 448);
    x090012d0_FUN_0809e178(self + 336, self + 472);
    x090012d0_FUN_0809e120(self + 236, 0);
    x090012d0_FUN_0809e120(self + 296, 0);
    x090012d0_FUN_0809e120(self + 316, 1);
    x090012d0_FUN_0809b69c(self + 388, 3, 0);
    x090012d0_FUN_0809b69c(self + 376, 1, 0);
    x090012d0_FUN_0809b69c(self + 400, 0, 0);
    x090012d0_FUN_0809b69c(self + 412, 0, 0);
}

extern char x09001524_d_099767d0[] __asm__("d_099767d0");
extern char x09001524_d_09a6ba18[] __asm__("d_09a6ba18");
int x09001524_FUN_08c59114() __asm__("FUN_08c59114");
int x09001524_FUN_08c594e0(int) __asm__("FUN_08c594e0");
void x09001524_FUN_08186ecc(char *, int) __asm__("FUN_08186ecc");
void x09001524_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x09001524_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x09001524_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x09001524_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f09001524(char *self) __asm__("FUN_09001524");
void f09001524(char *self)
{
    x09001524_FUN_08186ecc(self, x09001524_FUN_08c594e0(x09001524_FUN_08c59114()));
    *(char **)(self + 0) = x09001524_d_099767d0;
    x09001524_FUN_0809ca50(self + 424, 0, x09001524_d_09a6ba18);
    x09001524_FUN_0809ca50(self + 448, 0, x09001524_d_09a6ba18);
    x09001524_FUN_0809ca50(self + 472, 0, x09001524_d_09a6ba18);
    *(int *)(self + 16) = 1;
    *(int *)(self + 20) = 0;
    *(int *)(self + 232) = 1;
    *(short *)(self + 24) = 3584;
    *(int *)(self + 28) = 36866;
    x09001524_FUN_0809e120(self + 336, 3);
    x09001524_FUN_0809e178(self + 336, self + 424);
    x09001524_FUN_0809e178(self + 336, self + 448);
    x09001524_FUN_0809e178(self + 336, self + 472);
    x09001524_FUN_0809e120(self + 236, 0);
    x09001524_FUN_0809e120(self + 296, 0);
    x09001524_FUN_0809e120(self + 316, 1);
    x09001524_FUN_0809b69c(self + 388, 3, 0);
    x09001524_FUN_0809b69c(self + 376, 1, 0);
    x09001524_FUN_0809b69c(self + 400, 0, 0);
    x09001524_FUN_0809b69c(self + 412, 0, 0);
}

extern char x090079d4_d_099774b8[] __asm__("d_099774b8");
extern char x090079d4_d_09a31390[] __asm__("d_09a31390");
extern char x090079d4_d_09a6b9d8[] __asm__("d_09a6b9d8");
extern char x090079d4_d_09d7d018[] __asm__("d_09d7d018");
extern char x090079d4_d_09d7d028[] __asm__("d_09d7d028");
struct x090079d4_Td_09a31390 {
    char *vptr;
    x090079d4_Td_09a31390() : vptr(x090079d4_d_09a31390) {}
    ~x090079d4_Td_09a31390();
};
void x090079d4_FUN_08098884() __asm__("FUN_08098884");
void x090079d4_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x090079d4_FUN_08c57028(char *, const x090079d4_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x090079d4_FUN_0809cf20(char *, int, char *) __asm__("FUN_0809cf20");
void x090079d4_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x090079d4_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x090079d4_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f090079d4(char *self) __asm__("FUN_090079d4");
void f090079d4(char *self)
{
    x090079d4_FUN_08098884();
    *(char **)(self + 0) = x090079d4_d_099774b8;
    x090079d4_FUN_0809ca50(self + 332, 0, x090079d4_d_09d7d028);
    x090079d4_FUN_0809ca50(self + 356, 0, x090079d4_d_09d7d018);
    x090079d4_FUN_08c57028(self + 380, x090079d4_Td_09a31390(), 50, 0, 0, 0, 63);
    x090079d4_FUN_0809cf20(self + 428, 0, x090079d4_d_09a6b9d8);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(short *)(self + 16) = 3072;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(int *)(self + 20) = 4098;
    x090079d4_FUN_0809e120(self + 140, 4);
    x090079d4_FUN_0809e178(self + 140, self + 332);
    x090079d4_FUN_0809e178(self + 140, self + 356);
    x090079d4_FUN_0809e178(self + 140, self + 428);
    x090079d4_FUN_0809e178(self + 140, self + 380);
    x090079d4_FUN_0809e120(self + 272, 0);
    x090079d4_FUN_0809e120(self + 252, 0);
    x090079d4_FUN_0809e120(self + 232, 1);
    x090079d4_FUN_0809b69c(self + 180, 4, 0);
}
