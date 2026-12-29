/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo trace0897d6a4 __asm__("d_09d06224");
extern const char mA[] __asm__("s_096f4c98");
extern const char mB[] __asm__("s_096f4ce4");
extern const char mC[] __asm__("s_096f4cb4");
void send0897d6a4(char *o, int *v) __asm__("FUN_0897c640");
int put0897d6a4(char *o, int *v) __asm__("FUN_0897bb48");
void a0897d6a4(char *g) __asm__("FUN_09228ba8");
void b0897d6a4(char *g) __asm__("FUN_092274f4");
void c0897d6a4(char *g) __asm__("FUN_092267b0");
void d0897d6a4(char *g) __asm__("FUN_092278b0");

typedef void (*Vf)(char *, int *);
struct Session36D {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68(const unsigned &state);
};

void f0897d6a4(char *self, int *a) __asm__("FUN_0897d6a4");
void f0897d6a4(char *self, int *a)
{
    CHBTrace t(&trace0897d6a4);
    int k1 = 0x4f4;
    char *h = *(char **)(self + k1);
    int k2 = 0x21c;
    int x = *(int *)(h + k2);
    if (x != 0) {
        t.info(mA, *a);
        switch (*a) {
        case 0:
        case 2: {
            char *q = self + 124;
            if (*(int *)q == 1) {
                int l4 = 2;
                send0897d6a4(self, &l4);
                int l8 = 0;
                put0897d6a4(self + 0x3fc, &l8);
            } else {
                char *g = self + 0x4bc;
                a0897d6a4(*(char **)(g + 56));
                b0897d6a4(*(char **)(g + 56));
            }
            break;
        }
        case 1:
        case 3: {
            char *q = self + 124;
            t.info(mC);
            int v = *(int *)q;
            if (v == 1) {
                int l12 = 3;
                send0897d6a4(self, &l12);
                int l16 = v;
                put0897d6a4(self + 0x3fc, &l16);
            } else {
                char *g = self + 0x4bc;
                c0897d6a4(*(char **)(g + 56));
                d0897d6a4(*(char **)(g + 56));
            }
            break;
        }
        }
    } else {
        t.info(mB, *a);
        ((Session36D *)self)->v68(x);
    }
}
