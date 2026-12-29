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

extern char x0882fcf8_d_0965f3b4[] __asm__("d_0965f3b4");
extern char x0882fcf8_d_0965f560[] __asm__("d_0965f560");
void x0882fcf8_FUN_08fbce74() __asm__("FUN_08fbce74");
void f0882fcf8(char *self) __asm__("FUN_0882fcf8");
void f0882fcf8(char *self)
{
    *(char **)(self + 0) = x0882fcf8_d_0965f3b4;
    *(char **)(self + 4) = x0882fcf8_d_0965f560;
    x0882fcf8_FUN_08fbce74();
}

void x088c8578_FUN_08719604(int, int, char *) __asm__("FUN_08719604");
void f088c8578(char *self) __asm__("FUN_088c8578");
void f088c8578(char *self)
{
    x088c8578_FUN_08719604(*(int *)(self + 28), -2147483646, self);
    *(int *)(self + 44) = 0;
}

void x08954b70_FUN_08954b48(char *) __asm__("FUN_08954b48");
void x08954b70_FUN_08954a7c(char *) __asm__("FUN_08954a7c");
void x08954b70_FUN_08954290(char *) __asm__("FUN_08954290");
void x08954b70_FUN_0895501e(char *) __asm__("FUN_0895501e");
void f08954b70(char *self) __asm__("FUN_08954b70");
void f08954b70(char *self)
{
    x08954b70_FUN_08954b48(self + 12);
    x08954b70_FUN_08954a7c(self + 8);
    x08954b70_FUN_08954290(self);
    x08954b70_FUN_0895501e(self);
}

extern char x08d40194_d_098347dc[] __asm__("d_098347dc");
extern char x08d40194_d_09834994[] __asm__("d_09834994");
void x08d40194_FUN_0936f7cc() __asm__("FUN_0936f7cc");
void f08d40194(char *self) __asm__("FUN_08d40194");
void f08d40194(char *self)
{
    *(char **)(self + 0) = x08d40194_d_098347dc;
    *(char **)(self + 16) = x08d40194_d_09834994;
    x08d40194_FUN_0936f7cc();
}
