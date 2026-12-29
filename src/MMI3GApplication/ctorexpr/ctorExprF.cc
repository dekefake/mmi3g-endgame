/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN21x08fef224_Td_09a31390D1Ev=0x08077774 _ZN21x090079d4_Td_09a31390D1Ev=0x08077774 */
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
