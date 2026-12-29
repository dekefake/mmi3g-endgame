/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN21x08e0582c_Td_09a31390D1Ev=0x08077774 _ZN21x08e059e0_Td_09a31390D1Ev=0x08077774 _ZN21x08e05b94_Td_09a31390D1Ev=0x08077774 _ZN21x08e05d48_Td_09a31390D1Ev=0x08077774 _ZN21x08e0b560_Td_09a31390D1Ev=0x08077774 _ZN21x08e0ef58_Td_09a31390D1Ev=0x08077774 _ZN21x08e0f1ec_Td_09a31390D1Ev=0x08077774 _ZN21x08e121f8_Td_09a31390D1Ev=0x08077774 _ZN21x08e19288_Td_09a31390D1Ev=0x08077774 _ZN21x08e4025c_Td_09a31390D1Ev=0x08077774 _ZN21x08feb76c_Td_09a31390D1Ev=0x08077774 */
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

extern char x08e0582c_d_0985e6ac[] __asm__("d_0985e6ac");
extern char x08e0582c_d_09a31390[] __asm__("d_09a31390");
struct x08e0582c_Td_09a31390 {
    char *vptr;
    x08e0582c_Td_09a31390() : vptr(x08e0582c_d_09a31390) {}
    ~x08e0582c_Td_09a31390();
};
void x08e0582c_FUN_084f4cc0() __asm__("FUN_084f4cc0");
void x08e0582c_FUN_08c57028(char *, const x08e0582c_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08e0582c_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e0582c_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e0582c(char *self) __asm__("FUN_08e0582c");
void f08e0582c(char *self)
{
    x08e0582c_FUN_084f4cc0();
    *(char **)(self + 0) = x08e0582c_d_0985e6ac;
    x08e0582c_FUN_08c57028(self + 252, x08e0582c_Td_09a31390(), 255, 0, 0, 0, 63);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(short *)(self + 16) = 635;
    *(int *)(self + 20) = 36866;
    x08e0582c_FUN_0809e178(self + 140, self + 252);
    x08e0582c_FUN_0809b69c(self + 180, 1, 0);
}

extern char x08e059e0_d_0985e724[] __asm__("d_0985e724");
extern char x08e059e0_d_09a31390[] __asm__("d_09a31390");
struct x08e059e0_Td_09a31390 {
    char *vptr;
    x08e059e0_Td_09a31390() : vptr(x08e059e0_d_09a31390) {}
    ~x08e059e0_Td_09a31390();
};
void x08e059e0_FUN_084f4cc0() __asm__("FUN_084f4cc0");
void x08e059e0_FUN_08c57028(char *, const x08e059e0_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08e059e0_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e059e0_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e059e0(char *self) __asm__("FUN_08e059e0");
void f08e059e0(char *self)
{
    x08e059e0_FUN_084f4cc0();
    *(char **)(self + 0) = x08e059e0_d_0985e724;
    x08e059e0_FUN_08c57028(self + 252, x08e059e0_Td_09a31390(), 255, 0, 0, 0, 63);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(short *)(self + 16) = 1147;
    *(int *)(self + 20) = 36866;
    x08e059e0_FUN_0809e178(self + 140, self + 252);
    x08e059e0_FUN_0809b69c(self + 180, 1, 0);
}

extern char x08e05b94_d_0985e79c[] __asm__("d_0985e79c");
extern char x08e05b94_d_09a31390[] __asm__("d_09a31390");
struct x08e05b94_Td_09a31390 {
    char *vptr;
    x08e05b94_Td_09a31390() : vptr(x08e05b94_d_09a31390) {}
    ~x08e05b94_Td_09a31390();
};
void x08e05b94_FUN_084f4cc0() __asm__("FUN_084f4cc0");
void x08e05b94_FUN_08c57028(char *, const x08e05b94_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08e05b94_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e05b94_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e05b94(char *self) __asm__("FUN_08e05b94");
void f08e05b94(char *self)
{
    x08e05b94_FUN_084f4cc0();
    *(char **)(self + 0) = x08e05b94_d_0985e79c;
    x08e05b94_FUN_08c57028(self + 252, x08e05b94_Td_09a31390(), 255, 0, 0, 0, 63);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(short *)(self + 16) = 636;
    *(int *)(self + 20) = 36866;
    x08e05b94_FUN_0809e178(self + 140, self + 252);
    x08e05b94_FUN_0809b69c(self + 180, 1, 0);
}

extern char x08e05d48_d_0985e814[] __asm__("d_0985e814");
extern char x08e05d48_d_09a31390[] __asm__("d_09a31390");
struct x08e05d48_Td_09a31390 {
    char *vptr;
    x08e05d48_Td_09a31390() : vptr(x08e05d48_d_09a31390) {}
    ~x08e05d48_Td_09a31390();
};
void x08e05d48_FUN_084f4cc0() __asm__("FUN_084f4cc0");
void x08e05d48_FUN_08c57028(char *, const x08e05d48_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08e05d48_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e05d48_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e05d48(char *self) __asm__("FUN_08e05d48");
void f08e05d48(char *self)
{
    x08e05d48_FUN_084f4cc0();
    *(char **)(self + 0) = x08e05d48_d_0985e814;
    x08e05d48_FUN_08c57028(self + 252, x08e05d48_Td_09a31390(), 255, 0, 0, 0, 63);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(short *)(self + 16) = 1149;
    *(int *)(self + 20) = 36866;
    x08e05d48_FUN_0809e178(self + 140, self + 252);
    x08e05d48_FUN_0809b69c(self + 180, 1, 0);
}

extern char x08e0b560_d_0985f4ac[] __asm__("d_0985f4ac");
extern char x08e0b560_d_09a31390[] __asm__("d_09a31390");
struct x08e0b560_Td_09a31390 {
    char *vptr;
    x08e0b560_Td_09a31390() : vptr(x08e0b560_d_09a31390) {}
    ~x08e0b560_Td_09a31390();
};
void x08e0b560_FUN_08098884() __asm__("FUN_08098884");
void x08e0b560_FUN_08c57028(char *, const x08e0b560_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08e0b560_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08e0b560_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e0b560_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e0b560(char *self) __asm__("FUN_08e0b560");
void f08e0b560(char *self)
{
    x08e0b560_FUN_08098884();
    *(char **)(self + 0) = x08e0b560_d_0985f4ac;
    x08e0b560_FUN_08c57028(self + 332, x08e0b560_Td_09a31390(), 255, 0, 0, 0, 63);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(short *)(self + 16) = 3981;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(int *)(self + 20) = 36866;
    x08e0b560_FUN_0809e120(self + 140, 1);
    x08e0b560_FUN_0809e178(self + 140, self + 332);
    x08e0b560_FUN_0809e120(self + 272, 0);
    x08e0b560_FUN_0809e120(self + 252, 0);
    x08e0b560_FUN_0809e120(self + 232, 1);
    x08e0b560_FUN_0809b69c(self + 180, 1, 0);
}

extern char x08e0ef58_d_0985fe1c[] __asm__("d_0985fe1c");
extern char x08e0ef58_d_09a31390[] __asm__("d_09a31390");
struct x08e0ef58_Td_09a31390 {
    char *vptr;
    x08e0ef58_Td_09a31390() : vptr(x08e0ef58_d_09a31390) {}
    ~x08e0ef58_Td_09a31390();
};
void x08e0ef58_FUN_08098884() __asm__("FUN_08098884");
void x08e0ef58_FUN_08c57028(char *, const x08e0ef58_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08e0ef58_FUN_0809b8c0(char *, int) __asm__("FUN_0809b8c0");
void x08e0ef58_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08e0ef58_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e0ef58_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e0ef58(char *self) __asm__("FUN_08e0ef58");
void f08e0ef58(char *self)
{
    x08e0ef58_FUN_08098884();
    *(char **)(self + 0) = x08e0ef58_d_0985fe1c;
    x08e0ef58_FUN_08c57028(self + 332, x08e0ef58_Td_09a31390(), 255, 0, 0, 0, 63);
    x08e0ef58_FUN_0809b8c0(self + 380, 1024);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(short *)(self + 16) = 3994;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(int *)(self + 20) = 36866;
    x08e0ef58_FUN_0809e120(self + 140, 2);
    x08e0ef58_FUN_0809e178(self + 140, self + 332);
    x08e0ef58_FUN_0809e178(self + 140, self + 380);
    x08e0ef58_FUN_0809e120(self + 272, 0);
    x08e0ef58_FUN_0809e120(self + 252, 0);
    x08e0ef58_FUN_0809e120(self + 232, 1);
    x08e0ef58_FUN_0809b69c(self + 180, 2, 0);
}

extern char x08e0f1ec_d_0985fe94[] __asm__("d_0985fe94");
extern char x08e0f1ec_d_09a31390[] __asm__("d_09a31390");
struct x08e0f1ec_Td_09a31390 {
    char *vptr;
    x08e0f1ec_Td_09a31390() : vptr(x08e0f1ec_d_09a31390) {}
    ~x08e0f1ec_Td_09a31390();
};
void x08e0f1ec_FUN_08098884() __asm__("FUN_08098884");
void x08e0f1ec_FUN_08c57028(char *, const x08e0f1ec_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08e0f1ec_FUN_0809b8c0(char *, int) __asm__("FUN_0809b8c0");
void x08e0f1ec_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08e0f1ec_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e0f1ec_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e0f1ec(char *self) __asm__("FUN_08e0f1ec");
void f08e0f1ec(char *self)
{
    x08e0f1ec_FUN_08098884();
    *(char **)(self + 0) = x08e0f1ec_d_0985fe94;
    x08e0f1ec_FUN_08c57028(self + 332, x08e0f1ec_Td_09a31390(), 255, 0, 0, 0, 63);
    x08e0f1ec_FUN_0809b8c0(self + 380, 1024);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(short *)(self + 16) = 3995;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(int *)(self + 20) = 36866;
    x08e0f1ec_FUN_0809e120(self + 140, 2);
    x08e0f1ec_FUN_0809e178(self + 140, self + 332);
    x08e0f1ec_FUN_0809e178(self + 140, self + 380);
    x08e0f1ec_FUN_0809e120(self + 272, 0);
    x08e0f1ec_FUN_0809e120(self + 252, 0);
    x08e0f1ec_FUN_0809e120(self + 232, 1);
    x08e0f1ec_FUN_0809b69c(self + 180, 2, 0);
}

extern char x08e121f8_d_09860664[] __asm__("d_09860664");
extern char x08e121f8_d_09a31390[] __asm__("d_09a31390");
extern char x08e121f8_d_09a6b9f8[] __asm__("d_09a6b9f8");
extern char x08e121f8_d_09a6ba18[] __asm__("d_09a6ba18");
extern char x08e121f8_d_09d10498[] __asm__("d_09d10498");
struct x08e121f8_Td_09a31390 {
    char *vptr;
    x08e121f8_Td_09a31390() : vptr(x08e121f8_d_09a31390) {}
    ~x08e121f8_Td_09a31390();
};
void x08e121f8_FUN_08098884() __asm__("FUN_08098884");
void x08e121f8_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x08e121f8_FUN_0809cc98(char *, int, char *) __asm__("FUN_0809cc98");
void x08e121f8_FUN_08c57028(char *, const x08e121f8_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08e121f8_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08e121f8_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e121f8_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e121f8(char *self) __asm__("FUN_08e121f8");
void f08e121f8(char *self)
{
    x08e121f8_FUN_08098884();
    *(char **)(self + 0) = x08e121f8_d_09860664;
    x08e121f8_FUN_0809ca50(self + 332, 0, x08e121f8_d_09d10498);
    x08e121f8_FUN_0809ca50(self + 356, 0, x08e121f8_d_09a6ba18);
    x08e121f8_FUN_0809ca50(self + 380, 0, x08e121f8_d_09a6ba18);
    x08e121f8_FUN_0809ca50(self + 404, 0, x08e121f8_d_09a6ba18);
    x08e121f8_FUN_0809cc98(self + 428, 0, x08e121f8_d_09a6b9f8);
    x08e121f8_FUN_08c57028(self + 452, x08e121f8_Td_09a31390(), 128, 0, 0, 0, 63);
    x08e121f8_FUN_08c57028(self + 500, x08e121f8_Td_09a31390(), 128, 0, 0, 0, 63);
    x08e121f8_FUN_0809cc98(self + 548, 0, x08e121f8_d_09a6b9f8);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(short *)(self + 16) = 3389;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(int *)(self + 20) = 36866;
    x08e121f8_FUN_0809e120(self + 140, 8);
    x08e121f8_FUN_0809e178(self + 140, self + 332);
    x08e121f8_FUN_0809e178(self + 140, self + 356);
    x08e121f8_FUN_0809e178(self + 140, self + 380);
    x08e121f8_FUN_0809e178(self + 140, self + 404);
    x08e121f8_FUN_0809e178(self + 140, self + 428);
    x08e121f8_FUN_0809e178(self + 140, self + 452);
    x08e121f8_FUN_0809e178(self + 140, self + 500);
    x08e121f8_FUN_0809e178(self + 140, self + 548);
    x08e121f8_FUN_0809e120(self + 272, 0);
    x08e121f8_FUN_0809e120(self + 252, 0);
    x08e121f8_FUN_0809e120(self + 232, 1);
    x08e121f8_FUN_0809b69c(self + 180, 8, 0);
}

extern char x08e19288_d_0986181c[] __asm__("d_0986181c");
extern char x08e19288_d_09a31390[] __asm__("d_09a31390");
extern char x08e19288_d_09a6b9f8[] __asm__("d_09a6b9f8");
struct x08e19288_Td_09a31390 {
    char *vptr;
    x08e19288_Td_09a31390() : vptr(x08e19288_d_09a31390) {}
    ~x08e19288_Td_09a31390();
};
void x08e19288_FUN_08098884() __asm__("FUN_08098884");
void x08e19288_FUN_0809cc98(char *, int, char *) __asm__("FUN_0809cc98");
void x08e19288_FUN_08c57028(char *, const x08e19288_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08e19288_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08e19288_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e19288_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e19288(char *self) __asm__("FUN_08e19288");
void f08e19288(char *self)
{
    x08e19288_FUN_08098884();
    *(char **)(self + 0) = x08e19288_d_0986181c;
    x08e19288_FUN_0809cc98(self + 332, 0, x08e19288_d_09a6b9f8);
    x08e19288_FUN_0809cc98(self + 356, 0, x08e19288_d_09a6b9f8);
    x08e19288_FUN_0809cc98(self + 380, 0, x08e19288_d_09a6b9f8);
    x08e19288_FUN_08c57028(self + 404, x08e19288_Td_09a31390(), 255, 0, 0, 0, 63);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(short *)(self + 16) = 3917;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(int *)(self + 20) = 36866;
    x08e19288_FUN_0809e120(self + 140, 4);
    x08e19288_FUN_0809e178(self + 140, self + 332);
    x08e19288_FUN_0809e178(self + 140, self + 356);
    x08e19288_FUN_0809e178(self + 140, self + 380);
    x08e19288_FUN_0809e178(self + 140, self + 404);
    x08e19288_FUN_0809e120(self + 272, 0);
    x08e19288_FUN_0809e120(self + 252, 0);
    x08e19288_FUN_0809e120(self + 232, 1);
    x08e19288_FUN_0809b69c(self + 180, 4, 0);
}

extern char x08e4025c_d_0986b110[] __asm__("d_0986b110");
extern char x08e4025c_d_09a31390[] __asm__("d_09a31390");
extern char x08e4025c_d_09a6ba18[] __asm__("d_09a6ba18");
struct x08e4025c_Td_09a31390 {
    char *vptr;
    x08e4025c_Td_09a31390() : vptr(x08e4025c_d_09a31390) {}
    ~x08e4025c_Td_09a31390();
};
void x08e4025c_FUN_08098884() __asm__("FUN_08098884");
void x08e4025c_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x08e4025c_FUN_08c57028(char *, const x08e4025c_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08e4025c_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08e4025c_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e4025c_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e4025c(char *self) __asm__("FUN_08e4025c");
void f08e4025c(char *self)
{
    x08e4025c_FUN_08098884();
    *(char **)(self + 0) = x08e4025c_d_0986b110;
    x08e4025c_FUN_0809ca50(self + 332, 0, x08e4025c_d_09a6ba18);
    x08e4025c_FUN_08c57028(self + 356, x08e4025c_Td_09a31390(), 11, 0, 0, 0, 63);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 0;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 0;
    *(int *)(self + 12) = 1;
    *(short *)(self + 16) = 260;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(int *)(self + 20) = 36866;
    x08e4025c_FUN_0809e120(self + 140, 2);
    x08e4025c_FUN_0809e178(self + 140, self + 332);
    x08e4025c_FUN_0809e178(self + 140, self + 356);
    x08e4025c_FUN_0809e120(self + 272, 0);
    x08e4025c_FUN_0809e120(self + 252, 0);
    x08e4025c_FUN_0809e120(self + 232, 1);
    x08e4025c_FUN_0809e178(self + 232, self + 332);
    x08e4025c_FUN_0809b69c(self + 180, 2, 0);
}

extern char x08e43888_d_0986b9a0[] __asm__("d_0986b9a0");
extern char x08e43888_d_09a6ba18[] __asm__("d_09a6ba18");
extern char x08e43888_d_09d1119c[] __asm__("d_09d1119c");
int x08e43888_FUN_08c59114() __asm__("FUN_08c59114");
int x08e43888_FUN_08c59634(int, int) __asm__("FUN_08c59634");
void x08e43888_FUN_08c64c20(char *, int) __asm__("FUN_08c64c20");
void x08e43888_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x08e43888_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08e43888_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e43888_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e43888(char *self) __asm__("FUN_08e43888");
void f08e43888(char *self)
{
    x08e43888_FUN_08c64c20(self, x08e43888_FUN_08c59634(x08e43888_FUN_08c59114(), 0));
    *(char **)(self + 0) = x08e43888_d_0986b9a0;
    x08e43888_FUN_0809ca50(self + 432, 0, x08e43888_d_09a6ba18);
    x08e43888_FUN_0809ca50(self + 456, 0, x08e43888_d_09d1119c);
    x08e43888_FUN_0809ca50(self + 480, 0, x08e43888_d_09a6ba18);
    *(int *)(self + 16) = 1;
    *(int *)(self + 20) = 0;
    *(int *)(self + 400) = 0;
    *(short *)(self + 24) = 4066;
    *(int *)(self + 372) = 0;
    *(int *)(self + 28) = 38916;
    x08e43888_FUN_0809e120(self + 272, 3);
    x08e43888_FUN_0809e178(self + 272, self + 432);
    x08e43888_FUN_0809e178(self + 272, self + 456);
    x08e43888_FUN_0809e178(self + 272, self + 480);
    x08e43888_FUN_0809e120(self + 232, 0);
    x08e43888_FUN_0809e120(self + 252, 3);
    x08e43888_FUN_0809e178(self + 252, self + 432);
    x08e43888_FUN_0809e178(self + 252, self + 456);
    x08e43888_FUN_0809e178(self + 252, self + 480);
    x08e43888_FUN_0809e120(self + 312, 0);
    x08e43888_FUN_0809b69c(self + 344, 3, 0);
    x08e43888_FUN_0809b69c(self + 332, 0, 0);
    x08e43888_FUN_0809b69c(self + 332, 3, 0);
    x08e43888_FUN_0809b69c(self + 356, 0, 0);
}

extern char x08e43f2c_d_0986bac8[] __asm__("d_0986bac8");
extern char x08e43f2c_d_09a6ba18[] __asm__("d_09a6ba18");
extern char x08e43f2c_d_09d1117c[] __asm__("d_09d1117c");
int x08e43f2c_FUN_08c59114() __asm__("FUN_08c59114");
int x08e43f2c_FUN_08c59634(int, int) __asm__("FUN_08c59634");
void x08e43f2c_FUN_08c64c20(char *, int) __asm__("FUN_08c64c20");
void x08e43f2c_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x08e43f2c_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08e43f2c_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08e43f2c_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08e43f2c(char *self) __asm__("FUN_08e43f2c");
void f08e43f2c(char *self)
{
    x08e43f2c_FUN_08c64c20(self, x08e43f2c_FUN_08c59634(x08e43f2c_FUN_08c59114(), 0));
    *(char **)(self + 0) = x08e43f2c_d_0986bac8;
    x08e43f2c_FUN_0809ca50(self + 432, 0, x08e43f2c_d_09a6ba18);
    x08e43f2c_FUN_0809ca50(self + 456, 0, x08e43f2c_d_09d1117c);
    x08e43f2c_FUN_0809ca50(self + 480, 0, x08e43f2c_d_09a6ba18);
    *(int *)(self + 16) = 1;
    *(int *)(self + 20) = 0;
    *(int *)(self + 400) = 0;
    *(short *)(self + 24) = 4068;
    *(int *)(self + 372) = 0;
    *(int *)(self + 28) = 38916;
    x08e43f2c_FUN_0809e120(self + 272, 3);
    x08e43f2c_FUN_0809e178(self + 272, self + 432);
    x08e43f2c_FUN_0809e178(self + 272, self + 456);
    x08e43f2c_FUN_0809e178(self + 272, self + 480);
    x08e43f2c_FUN_0809e120(self + 232, 0);
    x08e43f2c_FUN_0809e120(self + 252, 3);
    x08e43f2c_FUN_0809e178(self + 252, self + 432);
    x08e43f2c_FUN_0809e178(self + 252, self + 456);
    x08e43f2c_FUN_0809e178(self + 252, self + 480);
    x08e43f2c_FUN_0809e120(self + 312, 0);
    x08e43f2c_FUN_0809b69c(self + 344, 3, 0);
    x08e43f2c_FUN_0809b69c(self + 332, 0, 0);
    x08e43f2c_FUN_0809b69c(self + 332, 3, 0);
    x08e43f2c_FUN_0809b69c(self + 356, 0, 0);
}

void x08e67920_FUN_08e678f4() __asm__("FUN_08e678f4");
void x08e67920_FUN_08e66a0c(char *) __asm__("FUN_08e66a0c");
void f08e67920(char *self) __asm__("FUN_08e67920");
void f08e67920(char *self)
{
    x08e67920_FUN_08e678f4();
    x08e67920_FUN_08e66a0c(self);
}

extern char x08e7b16c_d_0986f39c[] __asm__("d_0986f39c");
void x08e7b16c_FUN_08e78958() __asm__("FUN_08e78958");
void f08e7b16c(char *self) __asm__("FUN_08e7b16c");
void f08e7b16c(char *self)
{
    *(char **)(self + 0) = x08e7b16c_d_0986f39c;
    x08e7b16c_FUN_08e78958();
}

extern char x08e7b364_d_0986f2fc[] __asm__("d_0986f2fc");
void x08e7b364_FUN_08e78958() __asm__("FUN_08e78958");
void f08e7b364(char *self) __asm__("FUN_08e7b364");
void f08e7b364(char *self)
{
    *(char **)(self + 0) = x08e7b364_d_0986f2fc;
    x08e7b364_FUN_08e78958();
}

extern char x08e7b410_d_0986f31c[] __asm__("d_0986f31c");
void x08e7b410_FUN_08e78958() __asm__("FUN_08e78958");
void f08e7b410(char *self) __asm__("FUN_08e7b410");
void f08e7b410(char *self)
{
    *(char **)(self + 0) = x08e7b410_d_0986f31c;
    x08e7b410_FUN_08e78958();
}

extern char x08e7b4ac_d_0986f33c[] __asm__("d_0986f33c");
void x08e7b4ac_FUN_08e78958() __asm__("FUN_08e78958");
void f08e7b4ac(char *self) __asm__("FUN_08e7b4ac");
void f08e7b4ac(char *self)
{
    *(char **)(self + 0) = x08e7b4ac_d_0986f33c;
    x08e7b4ac_FUN_08e78958();
}

extern char x08e7b6fc_d_0986f35c[] __asm__("d_0986f35c");
void x08e7b6fc_FUN_08e78958() __asm__("FUN_08e78958");
void f08e7b6fc(char *self) __asm__("FUN_08e7b6fc");
void f08e7b6fc(char *self)
{
    *(char **)(self + 0) = x08e7b6fc_d_0986f35c;
    x08e7b6fc_FUN_08e78958();
}

extern char x08e7b808_d_0986f37c[] __asm__("d_0986f37c");
void x08e7b808_FUN_08e78958() __asm__("FUN_08e78958");
void f08e7b808(char *self) __asm__("FUN_08e7b808");
void f08e7b808(char *self)
{
    *(char **)(self + 0) = x08e7b808_d_0986f37c;
    x08e7b808_FUN_08e78958();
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

extern char x08e8f744_d_09879264[] __asm__("d_09879264");
void x08e8f744_FUN_08e910ac() __asm__("FUN_08e910ac");
int x08e8f744_FUN_0804b7cc(char *, int, int) __asm__("FUN_0804b7cc");
void x08e8f744_FUN_08e9936c(char *, int) __asm__("FUN_08e9936c");
void f08e8f744(char *self) __asm__("FUN_08e8f744");
void f08e8f744(char *self)
{
    x08e8f744_FUN_08e910ac();
    *(char **)(self + 0) = x08e8f744_d_09879264;
    x08e8f744_FUN_0804b7cc(self + 28, 0, 20);
    *(int *)(self + 48) = 0;
    *(int *)(self + 52) = 0;
    *(int *)(self + 56) = 0;
    *(int *)(self + 16) = 2;
    x08e8f744_FUN_08e9936c(self + 28, 0);
}

void x08ef37c8_FUN_08ef29e8() __asm__("FUN_08ef29e8");
void x08ef37c8_FUN_0938bf9c(char *) __asm__("FUN_0938bf9c");
void f08ef37c8(char *self) __asm__("FUN_08ef37c8");
void f08ef37c8(char *self)
{
    x08ef37c8_FUN_08ef29e8();
    x08ef37c8_FUN_0938bf9c(self + 236);
    *(int *)(self + 396) = 2147483647;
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

extern char x08f3d164_d_09925cc0[] __asm__("d_09925cc0");
void x08f3d164_FUN_08f37284() __asm__("FUN_08f37284");
void x08f3d164_FUN_08f3cafc(char *) __asm__("FUN_08f3cafc");
void x08f3d164_FUN_08f43ab4(char *) __asm__("FUN_08f43ab4");
void x08f3d164_FUN_08f43060(char *, char *) __asm__("FUN_08f43060");
void x08f3d164_FUN_08f44148(char *, char *) __asm__("FUN_08f44148");
int x08f3d164_FUN_0804b7cc(char *, int, int) __asm__("FUN_0804b7cc");
void x08f3d164_FUN_08f3cfd8(char *) __asm__("FUN_08f3cfd8");
void x08f3d164_FUN_08f3d128(char *) __asm__("FUN_08f3d128");
void f08f3d164(char *self) __asm__("FUN_08f3d164");
void f08f3d164(char *self)
{
    x08f3d164_FUN_08f37284();
    *(char **)(self + 0) = x08f3d164_d_09925cc0;
    x08f3d164_FUN_08f3cafc(self + 8);
    x08f3d164_FUN_08f43ab4(self + 40);
    x08f3d164_FUN_08f43060(self + 72, self + 8);
    x08f3d164_FUN_08f44148(self + 120, self + 8);
    x08f3d164_FUN_0804b7cc(self + 444, 0, 92);
    x08f3d164_FUN_08f3cfd8(self + 536);
    *(int *)(self + 568) = -1;
    x08f3d164_FUN_08f3cfd8(self + 572);
    x08f3d164_FUN_08f3d128(self + 604);
    *(int *)(self + 444) = 0;
}

void x08f61b00_FUN_083158cc() __asm__("FUN_083158cc");
void f08f61b00(char *self) __asm__("FUN_08f61b00");
void f08f61b00(char *self)
{
    x08f61b00_FUN_083158cc();
}

extern char x08f6ba00_d_09a31390[] __asm__("d_09a31390");
void x08f6ba00_FUN_08c7aa10() __asm__("FUN_08c7aa10");
void x08f6ba00_FUN_08f663c4(char *) __asm__("FUN_08f663c4");
void x08f6ba00_FUN_08f6f5c0(char *) __asm__("FUN_08f6f5c0");
void x08f6ba00_FUN_08f66aa0(char *) __asm__("FUN_08f66aa0");
void x08f6ba00_FUN_08f66838(char *) __asm__("FUN_08f66838");
void f08f6ba00(char *self) __asm__("FUN_08f6ba00");
void f08f6ba00(char *self)
{
    x08f6ba00_FUN_08c7aa10();
    *(char **)(self + 4) = x08f6ba00_d_09a31390;
    *(char **)(self + 16) = x08f6ba00_d_09a31390;
    *(char **)(self + 20) = x08f6ba00_d_09a31390;
    *(char **)(self + 28) = x08f6ba00_d_09a31390;
    *(char **)(self + 36) = x08f6ba00_d_09a31390;
    *(char **)(self + 40) = x08f6ba00_d_09a31390;
    *(char **)(self + 44) = x08f6ba00_d_09a31390;
    x08f6ba00_FUN_08f663c4(self + 80);
    x08f6ba00_FUN_08f6f5c0(self + 548);
    x08f6ba00_FUN_08f66aa0(self + 596);
    initPtr(self + 888, x08f6ba00_d_09a31390);
    initPtr(self + 892, x08f6ba00_d_09a31390);
    initPtr(self + 896, x08f6ba00_d_09a31390);
    initPtr(self + 900, x08f6ba00_d_09a31390);
    initPtr(self + 904, x08f6ba00_d_09a31390);
    initPtr(self + 908, x08f6ba00_d_09a31390);
    initPtr(self + 912, x08f6ba00_d_09a31390);
    initPtr(self + 916, x08f6ba00_d_09a31390);
    x08f6ba00_FUN_08f66838(self + 928);
    initPtr(self + 1020, x08f6ba00_d_09a31390);
}

void x08f7faa0_FUN_0898cdd0(char *) __asm__("FUN_0898cdd0");
void x08f7faa0_FUN_0898cda8(char *) __asm__("FUN_0898cda8");
void x08f7faa0_FUN_08077774(char *) __asm__("FUN_08077774");
void f08f7faa0(char *self) __asm__("FUN_08f7faa0");
void f08f7faa0(char *self)
{
    x08f7faa0_FUN_0898cdd0(self + 88);
    x08f7faa0_FUN_0898cda8(self + 68);
    x08f7faa0_FUN_08077774(self + 4);
    x08f7faa0_FUN_08077774(self);
}

extern char x08fb08d0_d_09951cfc[] __asm__("d_09951cfc");
extern char x08fb08d0_d_09a31390[] __asm__("d_09a31390");
extern char x08fb08d0_s_09951df8[] __asm__("s_09951df8");
void x08fb08d0_FUN_0806f134(char *, char *, int) __asm__("FUN_0806f134");
void x08fb08d0_FUN_08f6e750(char *) __asm__("FUN_08f6e750");
void x08fb08d0_FUN_08f6ed60(char *) __asm__("FUN_08f6ed60");
void x08fb08d0_FUN_08fafdc4(char *) __asm__("FUN_08fafdc4");
void x08fb08d0_FUN_08fafe5c(char *) __asm__("FUN_08fafe5c");
void x08fb08d0_FUN_08f832f8(char *) __asm__("FUN_08f832f8");
void x08fb08d0_FUN_08faff34(char *) __asm__("FUN_08faff34");
void f08fb08d0(char *self) __asm__("FUN_08fb08d0");
void f08fb08d0(char *self)
{
    x08fb08d0_FUN_0806f134(self, x08fb08d0_s_09951df8, 57);
    *(char **)(self + 0) = x08fb08d0_d_09951cfc;
    x08fb08d0_FUN_08f6e750(self + 112);
    initPtr(self + 136, x08fb08d0_d_09a31390);
    x08fb08d0_FUN_08f6ed60(self + 140);
    x08fb08d0_FUN_08fafdc4(self + 152);
    x08fb08d0_FUN_08fafdc4(self + 168);
    x08fb08d0_FUN_08fafe5c(self + 188);
    x08fb08d0_FUN_08f832f8(self + 200);
    x08fb08d0_FUN_08faff34(self + 240);
    *(int *)(self + 268) = 0;
    *(int *)(self + 272) = 0;
    *(int *)(self + 276) = 0;
    *(int *)(self + 280) = 0;
    *(int *)(self + 284) = 0;
    *(int *)(self + 288) = 0;
    *(int *)(self + 292) = 0;
    *(int *)(self + 296) = 0;
    *(int *)(self + 300) = 0;
    *(int *)(self + 304) = 0;
    *(int *)(self + 308) = 0;
    *(int *)(self + 312) = 0;
    initInt(self + 316, 0);
}

extern char x08fe5f18_d_09971240[] __asm__("d_09971240");
void x08fe5f18_FUN_08077774(char *) __asm__("FUN_08077774");
void x08fe5f18_FUN_081c412c(char *) __asm__("FUN_081c412c");
void f08fe5f18(char *self) __asm__("FUN_08fe5f18");
void f08fe5f18(char *self)
{
    *(char **)(self + 0) = x08fe5f18_d_09971240;
    x08fe5f18_FUN_08077774(self + 56);
    x08fe5f18_FUN_08077774(self + 52);
    x08fe5f18_FUN_081c412c(self + 8);
}

extern char x08feb76c_d_09973220[] __asm__("d_09973220");
extern char x08feb76c_d_09a31390[] __asm__("d_09a31390");
extern char x08feb76c_d_09a6ba18[] __asm__("d_09a6ba18");
struct x08feb76c_Td_09a31390 {
    char *vptr;
    x08feb76c_Td_09a31390() : vptr(x08feb76c_d_09a31390) {}
    ~x08feb76c_Td_09a31390();
};
void x08feb76c_FUN_08098884() __asm__("FUN_08098884");
void x08feb76c_FUN_0809e614(char *, int) __asm__("FUN_0809e614");
void x08feb76c_FUN_0809b8c0(char *, int) __asm__("FUN_0809b8c0");
void x08feb76c_FUN_0809ca50(char *, int, char *) __asm__("FUN_0809ca50");
void x08feb76c_FUN_08c57028(char *, const x08feb76c_Td_09a31390 &, int, int, int, int, int) __asm__("FUN_08c57028");
void x08feb76c_FUN_0809e120(char *, int) __asm__("FUN_0809e120");
void x08feb76c_FUN_0809e178(char *, char *) __asm__("FUN_0809e178");
void x08feb76c_FUN_0809b69c(char *, int, int) __asm__("FUN_0809b69c");
void f08feb76c(char *self) __asm__("FUN_08feb76c");
void f08feb76c(char *self)
{
    x08feb76c_FUN_08098884();
    *(char **)(self + 0) = x08feb76c_d_09973220;
    x08feb76c_FUN_0809e614(self + 332, 0);
    x08feb76c_FUN_0809b8c0(self + 352, 6);
    x08feb76c_FUN_0809ca50(self + 420, 0, x08feb76c_d_09a6ba18);
    x08feb76c_FUN_0809ca50(self + 444, 0, x08feb76c_d_09a6ba18);
    x08feb76c_FUN_08c57028(self + 468, x08feb76c_Td_09a31390(), 255, 0, 0, 0, 63);
    *(int *)(self + 4) = 1;
    *(int *)(self + 192) = 1;
    *(int *)(self + 8) = 0;
    *(int *)(self + 200) = 1;
    *(int *)(self + 12) = 1;
    *(short *)(self + 16) = 1059;
    *(int *)(self + 196) = 0;
    *(int *)(self + 204) = 0;
    *(int *)(self + 20) = 36864;
    x08feb76c_FUN_0809e120(self + 140, 3);
    x08feb76c_FUN_0809e178(self + 140, self + 332);
    x08feb76c_FUN_0809e178(self + 140, self + 352);
    x08feb76c_FUN_0809e178(self + 140, self + 468);
    x08feb76c_FUN_0809e120(self + 272, 0);
    x08feb76c_FUN_0809e120(self + 252, 0);
    x08feb76c_FUN_0809e120(self + 232, 0);
    x08feb76c_FUN_0809b69c(self + 180, 3, 0);
}
