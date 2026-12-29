/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CtemicBthsParamC1Ei=0x08fd14c4 _ZN15CtemicBthsParamnwEj=0x0807e738 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CtemicBthsParam {
public:
    CtemicBthsParam(int value);
    static void *operator new(unsigned size) throw();

private:
    int m_a;
    int m_b;
};

int bthsLookupHandle(void *self, int id, const char *name) __asm__("FUN_08fbdcd4");
int bthsAddIntParam(int handle, const char *name, int value) __asm__("FUN_08049964");
int bthsGetIntParam(int handle, const char *name, int **out) __asm__("FUN_0804cd3c");
int bthsGetStrParam(int handle, const char *name, int **out) __asm__("FUN_0804beb0");
extern const char bthsEnumTableA[] __asm__("d_0996dbac");
extern const char bthsEnumTableB[] __asm__("d_0996da5c");
int bthsConvertEnum(const void *table, int *value) __asm__("FUN_08fbd900");
static inline int readBthsInt(const char *p) { return *(const int *)p; }
extern const CHBTraceInfo traceBthsReq_0 __asm__("d_09d78618");
extern const char sBthsReq_0[] __asm__("s_09966b1c");
extern const char sBthsReq_1[] __asm__("s_09966b3c");
extern const char sBthsReq_2[] __asm__("s_09966b78");
int bthsHelper_08fc6c28(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc6c28");
int bthsHelper_08fc6d64(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc6d64");
extern const CHBTraceInfo traceBthsReq_1 __asm__("d_09d78600");
extern const char sBthsReq_5[] __asm__("s_09966c78");
extern const char sBthsReq_6[] __asm__("s_09966c98");
extern const char sBthsReq_7[] __asm__("s_09966cd4");
int bthsHelper_08fc7014(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc7014");
int bthsHelper_08fc7150(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc7150");
extern const CHBTraceInfo traceBthsReq_2 __asm__("d_09d785e8");
extern const char sBthsReq_10[] __asm__("s_09966dd8");
extern const char sBthsReq_11[] __asm__("s_09966df8");
extern const char sBthsReq_12[] __asm__("s_09966e34");
int bthsHelper_08fc73ac(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc73ac");
int bthsHelper_08fc74e8(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc74e8");
extern const CHBTraceInfo traceBthsReq_3 __asm__("d_09d785b8");
extern const char sBthsReq_15[] __asm__("s_09967068");
extern const char sBthsReq_16[] __asm__("s_09967088");
extern const char sBthsReq_17[] __asm__("s_099670c4");
int bthsHelper_08fc79f8(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc79f8");
extern const CHBTraceInfo traceBthsReq_4 __asm__("d_09d789f0");
extern const char sBthsReq_19[] __asm__("s_09964fc8");
extern const char sBthsReq_20[] __asm__("s_09965000");
void bthsHelper_08fc3144(void *self, char **o, int v) __asm__("FUN_08fc3144");
extern const CHBTraceInfo traceBthsReq_5 __asm__("d_09d78798");
extern const char sBthsReq_22[] __asm__("s_09965444");
extern const char sBthsReq_23[] __asm__("s_09965474");
void bthsHelper_08fc3884(void *self, char **o, int v) __asm__("FUN_08fc3884");
extern const CHBTraceInfo traceBthsReq_6 __asm__("d_09d78768");
void bthsHelper_08fc3ba0(void *self, char **o, int v) __asm__("FUN_08fc3ba0");
extern const CHBTraceInfo traceBthsReq_7 __asm__("d_09d7869c");
extern const char sBthsReq_26[] __asm__("s_099662bc");
extern const char sBthsReq_27[] __asm__("s_099662f0");
void bthsHelper_08fc570c(void *self, char **o, int v) __asm__("FUN_08fc570c");
extern const CHBTraceInfo traceBthsReq_8 __asm__("d_09d784b0");
extern const char sBthsReq_29[] __asm__("s_09967a4c");
extern const char sBthsReq_30[] __asm__("s_09967a88");
void bthsHelper_08fc8ac8(void *self, char **o, int v) __asm__("FUN_08fc8ac8");
extern const CHBTraceInfo traceBthsReq_9 __asm__("d_09d78414");
extern const char sBthsReq_32[] __asm__("s_09967c1c");
extern const char sBthsReq_33[] __asm__("s_09967c38");
extern const char sBthsReq_34[] __asm__("s_09965cc8");
extern const char sBthsReq_35[] __asm__("s_09967c7c");
int bthsHelper_08fc8fc8(char *self, int v) __asm__("FUN_08fc8fc8");
extern const CHBTraceInfo traceBthsReq_10 __asm__("d_09d78840");
extern const char sBthsReq_37[] __asm__("s_09968130");
extern const char sBthsReq_38[] __asm__("s_09968144");
extern const char sBthsReq_39[] __asm__("s_09964924");
extern const char sBthsReq_40[] __asm__("s_0996817c");
int bthsHelper_08fc97c8(char *self, int v) __asm__("FUN_08fc97c8");
extern const CHBTraceInfo traceBthsReq_11 __asm__("d_09d78aa4");
extern const char sBthsReq_42[] __asm__("s_09968360");
extern const char sBthsReq_43[] __asm__("s_09968378");
extern const char sBthsReq_44[] __asm__("s_09963ae8");
extern const char sBthsReq_45[] __asm__("s_099683b4");
int bthsHelper_08fc9ba4(char *self, int v) __asm__("FUN_08fc9ba4");
extern const CHBTraceInfo traceBthsReq_12 __asm__("d_09d783e4");
extern const char sBthsReq_47[] __asm__("s_09968a20");
extern const char sBthsReq_48[] __asm__("s_09968a30");
extern const char sBthsReq_49[] __asm__("s_099637ec");
extern const char sBthsReq_50[] __asm__("s_09968a64");
int bthsHelper_08fca6ac(char *self, int v) __asm__("FUN_08fca6ac");
extern const CHBTraceInfo traceBthsReq_13 __asm__("d_09d788d0");
extern const char sBthsReq_52[] __asm__("s_09963390");
extern const char sBthsReq_53[] __asm__("s_099633c4");
extern const char sBthsReq_54[] __asm__("s_099633cc");
extern const char sBthsReq_55[] __asm__("s_0996340c");
void bthsHelper_08fbfd48(void *self, char **o, int v) __asm__("FUN_08fbfd48");
extern const CHBTraceInfo traceBthsReq_14 __asm__("d_09d78cb4");
extern const char sBthsReq_57[] __asm__("s_099647e0");
extern const char sBthsReq_58[] __asm__("s_09964818");
extern const char sBthsReq_59[] __asm__("s_09964820");
extern const char sBthsReq_60[] __asm__("s_09964864");
void bthsHelper_08fc1bcc(void *self, char **o, int v) __asm__("FUN_08fc1bcc");
extern const CHBTraceInfo traceBthsReq_15 __asm__("d_09d78a74");
extern const char sBthsReq_62[] __asm__("s_099683ec");
extern const char sBthsReq_63[] __asm__("s_09968424");
extern const char sBthsReq_64[] __asm__("s_09968468");
void bthsHelper_08fc9c64(void *self, char **o, int v) __asm__("FUN_08fc9c64");
extern const CHBTraceInfo traceBthsReq_16 __asm__("d_09d783cc");
extern const char sBthsReq_66[] __asm__("s_09968b60");
extern const char sBthsReq_67[] __asm__("s_09968adc");
extern const char sBthsReq_68[] __asm__("s_09968b94");
void bthsHelper_08fca918(void *self, char **o, int v) __asm__("FUN_08fca918");
extern const CHBTraceInfo traceBthsReq_17 __asm__("d_09d786b4");
extern const char sBthsReq_70[] __asm__("s_0996608c");
extern const char sBthsReq_71[] __asm__("s_09965b2c");
extern const char sBthsReq_72[] __asm__("s_099660c0");
extern const char sBthsReq_73[] __asm__("s_099660fc");
void bthsHelper_08fc5334(void *self, char **o, int v) __asm__("FUN_08fc5334");
extern const CHBTraceInfo traceBthsReq_18 __asm__("d_09d78684");
extern const char sBthsReq_75[] __asm__("s_099663f8");
extern const char sBthsReq_76[] __asm__("s_09966428");
extern const char sBthsReq_77[] __asm__("s_09966434");
extern const char sBthsReq_78[] __asm__("s_09966440");
extern const char sBthsReq_79[] __asm__("s_09966478");
void bthsHelper_08fc58e0(void *self, char **o, int v) __asm__("FUN_08fc58e0");
extern const CHBTraceInfo traceBthsReq_19 __asm__("d_09d78654");
extern const char sBthsReq_81[] __asm__("s_099664b8");
extern const char sBthsReq_82[] __asm__("s_099664f4");
extern const char sBthsReq_83[] __asm__("s_09966538");
void bthsHelper_08fc5a34(void *self, char **o, int v) __asm__("FUN_08fc5a34");
extern const CHBTraceInfo traceBthsReq_20 __asm__("d_09d785dc");
extern const char sBthsReq_85[] __asm__("s_09966e7c");
extern const char sBthsReq_86[] __asm__("s_099665e4");
extern const char sBthsReq_87[] __asm__("s_09966eb0");
extern const char sBthsReq_88[] __asm__("s_09966ee8");
void bthsHelper_08fc7624(void *self, char **o, int v) __asm__("FUN_08fc7624");
extern const CHBTraceInfo traceBthsReq_21 __asm__("d_09d78978");
extern const char sBthsReq_90[] __asm__("s_099658a0");
extern const char sBthsReq_91[] __asm__("s_099658a8");
int bthsHelper_08fc42b8(char *self, int a, int b, int c) __asm__("FUN_08fc42b8");
extern const CHBTraceInfo traceBthsReq_22 __asm__("d_09d7896c");
int bthsHelper_08fc4440(char *self, int a, int b, int c) __asm__("FUN_08fc4440");
extern const CHBTraceInfo traceBthsReq_23 __asm__("d_09d78954");
extern const char sBthsReq_94[] __asm__("s_099646e4");
extern const char sBthsReq_95[] __asm__("s_099659b8");
int bthsHelper_08fc4624(char *self, int a, int b, int c) __asm__("FUN_08fc4624");

int bthsDispatchReq1(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc6c28");
int bthsDispatchReq1(char *self, int a, int b, int c, int s0, int s1)
{
    int h = 0;
    CHBTrace t(&traceBthsReq_0);
    if (s1 == 0)
        h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_0);
    else
        h = ((int (*)(char *, int))*(void **)(*(char **)self + 708))(self, s1);
    if (h == 0) {
        t.error(sBthsReq_1);
    } else {
        int z = (c == 0) & (s1 != 0);
        if (z)
            return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
        if (!((int (*)(char *, int, int, int, int))*(void **)(*(char **)self + 692))(self, h, a, b, c)) {
            t.error(sBthsReq_2);
        } else {
            if (s1 != 0)
                return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
            return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
        }
    }
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsDispatchReq2(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc6d64");
int bthsDispatchReq2(char *self, int a, int b, int c, int s0, int s1)
{
    int h = 0;
    CHBTrace t(&traceBthsReq_0);
    if (s1 == 0)
        h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_0);
    else
        h = ((int (*)(char *, int))*(void **)(*(char **)self + 708))(self, s1);
    if (h == 0) {
        t.error(sBthsReq_1);
    } else {
        int z = (c == 0) & (s1 != 0);
        if (z)
            return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
        if (!((int (*)(char *, int, int, int, int))*(void **)(*(char **)self + 696))(self, h, a, b, c)) {
            t.error(sBthsReq_2);
        } else {
            if (s1 != 0)
                return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
            return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
        }
    }
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsDispatchReq3(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc7014");
int bthsDispatchReq3(char *self, int a, int b, int c, int s0, int s1)
{
    int h = 0;
    CHBTrace t(&traceBthsReq_1);
    if (s1 == 0)
        h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_5);
    else
        h = ((int (*)(char *, int))*(void **)(*(char **)self + 708))(self, s1);
    if (h == 0) {
        t.error(sBthsReq_6);
    } else {
        int z = (c == 0) & (s1 != 0);
        if (z)
            return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
        if (!((int (*)(char *, int, int, int, int))*(void **)(*(char **)self + 692))(self, h, a, b, c)) {
            t.error(sBthsReq_7);
        } else {
            if (s1 != 0)
                return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
            return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
        }
    }
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsDispatchReq4(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc7150");
int bthsDispatchReq4(char *self, int a, int b, int c, int s0, int s1)
{
    int h = 0;
    CHBTrace t(&traceBthsReq_1);
    if (s1 == 0)
        h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_5);
    else
        h = ((int (*)(char *, int))*(void **)(*(char **)self + 708))(self, s1);
    if (h == 0) {
        t.error(sBthsReq_6);
    } else {
        int z = (c == 0) & (s1 != 0);
        if (z)
            return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
        if (!((int (*)(char *, int, int, int, int))*(void **)(*(char **)self + 696))(self, h, a, b, c)) {
            t.error(sBthsReq_7);
        } else {
            if (s1 != 0)
                return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
            return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
        }
    }
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsDispatchReq5(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc73ac");
int bthsDispatchReq5(char *self, int a, int b, int c, int s0, int s1)
{
    int h = 0;
    CHBTrace t(&traceBthsReq_2);
    if (s1 == 0)
        h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_10);
    else
        h = ((int (*)(char *, int))*(void **)(*(char **)self + 708))(self, s1);
    if (h == 0) {
        t.error(sBthsReq_11);
    } else {
        int z = (c == 0) & (s1 != 0);
        if (z)
            return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
        if (!((int (*)(char *, int, int, int, int))*(void **)(*(char **)self + 692))(self, h, a, b, c)) {
            t.error(sBthsReq_12);
        } else {
            if (s1 != 0)
                return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
            return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
        }
    }
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsDispatchReq6(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc74e8");
int bthsDispatchReq6(char *self, int a, int b, int c, int s0, int s1)
{
    int h = 0;
    CHBTrace t(&traceBthsReq_2);
    if (s1 == 0)
        h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_10);
    else
        h = ((int (*)(char *, int))*(void **)(*(char **)self + 708))(self, s1);
    if (h == 0) {
        t.error(sBthsReq_11);
    } else {
        int z = (c == 0) & (s1 != 0);
        if (z)
            return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
        if (!((int (*)(char *, int, int, int, int))*(void **)(*(char **)self + 696))(self, h, a, b, c)) {
            t.error(sBthsReq_12);
        } else {
            if (s1 != 0)
                return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
            return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
        }
    }
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsDispatchReq7(char *self, int a, int b, int c, int s0, int s1) __asm__("FUN_08fc79f8");
int bthsDispatchReq7(char *self, int a, int b, int c, int s0, int s1)
{
    int h = 0;
    CHBTrace t(&traceBthsReq_3);
    if (s1 == 0)
        h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_15);
    else
        h = ((int (*)(char *, int))*(void **)(*(char **)self + 708))(self, s1);
    if (h == 0) {
        t.error(sBthsReq_16);
    } else {
        int z = (c == 0) & (s1 != 0);
        if (z)
            return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
        if (!((int (*)(char *, int, int, int, int))*(void **)(*(char **)self + 692))(self, h, a, b, c)) {
            t.error(sBthsReq_17);
        } else {
            if (s1 != 0)
                return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 724))(self, s0, &h);
            return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
        }
    }
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
void bthsDeliverParam8(void *self, char **o, int v) __asm__("FUN_08fc3144");
void bthsDeliverParam8(void *self, char **o, int v)
{
    CHBTrace t(&traceBthsReq_4);
    if (o) {
        if (!v)
            t.error(sBthsReq_19);
        else {
            char *vt = *o + 188;
            CtemicBthsParam *x = new CtemicBthsParam(v);
            if (((int (*)(char **, CtemicBthsParam *))*(void **)(vt + 44))(o, x) != 1)
                t.error(sBthsReq_20);
        }
    }
}
void bthsDeliverParam9(void *self, char **o, int v) __asm__("FUN_08fc3884");
void bthsDeliverParam9(void *self, char **o, int v)
{
    CHBTrace t(&traceBthsReq_5);
    if (o) {
        if (!v)
            t.error(sBthsReq_22);
        else {
            char *vt = *o + 188;
            CtemicBthsParam *x = new CtemicBthsParam(v);
            if (((int (*)(char **, CtemicBthsParam *))*(void **)(vt + 20))(o, x) != 1)
                t.error(sBthsReq_23);
        }
    }
}
void bthsDeliverParam10(void *self, char **o, int v) __asm__("FUN_08fc3ba0");
void bthsDeliverParam10(void *self, char **o, int v)
{
    CHBTrace t(&traceBthsReq_6);
    if (o) {
        if (!v)
            t.error(sBthsReq_22);
        else {
            char *vt = *o + 188;
            CtemicBthsParam *x = new CtemicBthsParam(v);
            if (((int (*)(char **, CtemicBthsParam *))*(void **)(vt + 28))(o, x) != 1)
                t.error(sBthsReq_23);
        }
    }
}
void bthsDeliverParam11(void *self, char **o, int v) __asm__("FUN_08fc570c");
void bthsDeliverParam11(void *self, char **o, int v)
{
    CHBTrace t(&traceBthsReq_7);
    if (o) {
        if (!v)
            t.error(sBthsReq_26);
        else {
            char *vt = *o + 252;
            CtemicBthsParam *x = new CtemicBthsParam(v);
            if (((int (*)(char **, CtemicBthsParam *))*(void **)(vt + 44))(o, x) != 1)
                t.error(sBthsReq_27);
        }
    }
}
void bthsDeliverParam12(void *self, char **o, int v) __asm__("FUN_08fc8ac8");
void bthsDeliverParam12(void *self, char **o, int v)
{
    CHBTrace t(&traceBthsReq_8);
    if (o) {
        if (!v)
            t.error(sBthsReq_29);
        else {
            char *vt = *o + 380;
            CtemicBthsParam *x = new CtemicBthsParam(v);
            if (((int (*)(char **, CtemicBthsParam *))*(void **)(vt + 8))(o, x) != 1)
                t.error(sBthsReq_30);
        }
    }
}
int bthsSendIntReq13(char *self, int v) __asm__("FUN_08fc8fc8");
int bthsSendIntReq13(char *self, int v)
{
    int h;
    CHBTrace t(&traceBthsReq_9);
    h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_32);
    if (h == 0)
        t.error(sBthsReq_33);
    else if (bthsAddIntParam(h, sBthsReq_34, v) != 0)
        t.error(sBthsReq_35);
    else
        return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsSendIntReq14(char *self, int v) __asm__("FUN_08fc97c8");
int bthsSendIntReq14(char *self, int v)
{
    int h;
    CHBTrace t(&traceBthsReq_10);
    h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_37);
    if (h == 0)
        t.error(sBthsReq_38);
    else if (bthsAddIntParam(h, sBthsReq_39, v) != 0)
        t.error(sBthsReq_40);
    else
        return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsSendIntReq15(char *self, int v) __asm__("FUN_08fc9ba4");
int bthsSendIntReq15(char *self, int v)
{
    int h;
    CHBTrace t(&traceBthsReq_11);
    h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_42);
    if (h == 0)
        t.error(sBthsReq_43);
    else if (bthsAddIntParam(h, sBthsReq_44, v) != 0)
        t.error(sBthsReq_45);
    else
        return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsSendIntReq16(char *self, int v) __asm__("FUN_08fca6ac");
int bthsSendIntReq16(char *self, int v)
{
    int h;
    CHBTrace t(&traceBthsReq_12);
    h = bthsLookupHandle(self, readBthsInt(self + 144) + 17, sBthsReq_47);
    if (h == 0)
        t.error(sBthsReq_48);
    else if (bthsAddIntParam(h, sBthsReq_49, v) != 0)
        t.error(sBthsReq_50);
    else
        return ((int (*)(char *, int *))*(void **)(*(char **)self + 712))(self, &h);
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
void bthsDeliverIntParam17(void *self, char **o, int v) __asm__("FUN_08fbfd48");
void bthsDeliverIntParam17(void *self, char **o, int v)
{
    int *h;
    CHBTrace t(&traceBthsReq_13);
    h = 0;
    if (o) {
        if (!v)
            t.error(sBthsReq_52);
        if (bthsGetIntParam(v, sBthsReq_53, &h) != 0)
            t.error(sBthsReq_54);
        else {
            char *vt = *o + 124;
            int *p = h;
            CtemicBthsParam *x = new CtemicBthsParam(v);
            if (((int (*)(char **, int, CtemicBthsParam *))*(void **)(vt + 16))(o, *p, x) != 1)
                t.error(sBthsReq_55);
        }
    }
}
void bthsDeliverIntParam18(void *self, char **o, int v) __asm__("FUN_08fc1bcc");
void bthsDeliverIntParam18(void *self, char **o, int v)
{
    int *h;
    CHBTrace t(&traceBthsReq_14);
    h = 0;
    if (o) {
        if (!v)
            t.error(sBthsReq_57);
        if (bthsGetIntParam(v, sBthsReq_58, &h) != 0)
            t.error(sBthsReq_59);
        else {
            char *vt = *o + 64;
            int *p = h;
            CtemicBthsParam *x = new CtemicBthsParam(v);
            if (((int (*)(char **, int, CtemicBthsParam *))*(void **)(vt + 56))(o, *p, x) != 1)
                t.error(sBthsReq_60);
        }
    }
}
void bthsDeliverIntParam19(void *self, char **o, int v) __asm__("FUN_08fc9c64");
void bthsDeliverIntParam19(void *self, char **o, int v)
{
    int *h;
    CHBTrace t(&traceBthsReq_15);
    h = 0;
    if (o) {
        if (!v)
            t.error(sBthsReq_62);
        if (bthsGetIntParam(v, sBthsReq_58, &h) != 0)
            t.error(sBthsReq_63);
        else {
            char *vt = *o + 124;
            int *p = h;
            CtemicBthsParam *x = new CtemicBthsParam(v);
            if (((int (*)(char **, int, CtemicBthsParam *))*(void **)(vt + 4))(o, *p, x) != 1)
                t.error(sBthsReq_64);
        }
    }
}
void bthsDeliverIntParam20(void *self, char **o, int v) __asm__("FUN_08fca918");
void bthsDeliverIntParam20(void *self, char **o, int v)
{
    int *h;
    CHBTrace t(&traceBthsReq_16);
    h = 0;
    if (o) {
        if (!v)
            t.error(sBthsReq_66);
        if (bthsGetIntParam(v, sBthsReq_67, &h) != 0)
            t.error(sBthsReq_68);
        else {
            char *vt = *o + 124;
            int *p = h;
            CtemicBthsParam *x = new CtemicBthsParam(v);
            if (((int (*)(char **, int, CtemicBthsParam *))*(void **)(vt + 12))(o, *p, x) != 1)
                t.error(sBthsReq_64);
        }
    }
}
void bthsDeliverPairParam21(void *self, char **o, int v) __asm__("FUN_08fc5334");
void bthsDeliverPairParam21(void *self, char **o, int v)
{
    CHBTrace t(&traceBthsReq_17);
    if (o) {
        if (!v)
            t.error(sBthsReq_70);
        else {
            int *h1 = 0;
            int *h2 = 0;
            if (bthsGetStrParam(v, sBthsReq_49, &h1) != 0 || bthsGetIntParam(v, sBthsReq_71, &h2) != 0)
                t.error(sBthsReq_72);
            else {
                char *vt = *o + 252;
                int r = bthsConvertEnum(bthsEnumTableA, h1);
                int *p = h2;
                CtemicBthsParam *x = new CtemicBthsParam(v);
                if (((int (*)(char **, int, int, CtemicBthsParam *))*(void **)(vt + 40))(o, r, *p, x) != 1)
                    t.error(sBthsReq_73);
            }
        }
    }
}
void bthsDeliverPairParam22(void *self, char **o, int v) __asm__("FUN_08fc58e0");
void bthsDeliverPairParam22(void *self, char **o, int v)
{
    CHBTrace t(&traceBthsReq_18);
    if (o) {
        if (!v)
            t.error(sBthsReq_75);
        else {
            int *h1 = 0;
            int *h2 = 0;
            if (bthsGetStrParam(v, sBthsReq_76, &h1) != 0 || bthsGetIntParam(v, sBthsReq_77, &h2) != 0)
                t.error(sBthsReq_78);
            else {
                char *vt = *o + 252;
                int r = bthsConvertEnum(bthsEnumTableB, h1);
                int *p = h2;
                CtemicBthsParam *x = new CtemicBthsParam(v);
                if (((int (*)(char **, int, int, CtemicBthsParam *))*(void **)(vt + 48))(o, r, *p, x) != 1)
                    t.error(sBthsReq_79);
            }
        }
    }
}
void bthsDeliverPairParam23(void *self, char **o, int v) __asm__("FUN_08fc5a34");
void bthsDeliverPairParam23(void *self, char **o, int v)
{
    CHBTrace t(&traceBthsReq_19);
    if (o) {
        if (!v)
            t.error(sBthsReq_81);
        else {
            int *h1 = 0;
            int *h2 = 0;
            if (bthsGetStrParam(v, sBthsReq_76, &h1) != 0 || bthsGetIntParam(v, sBthsReq_77, &h2) != 0)
                t.error(sBthsReq_82);
            else {
                char *vt = *o + 252;
                int r = bthsConvertEnum(bthsEnumTableB, h1);
                int *p = h2;
                CtemicBthsParam *x = new CtemicBthsParam(v);
                if (((int (*)(char **, int, int, CtemicBthsParam *))*(void **)(vt + 52))(o, r, *p, x) != 1)
                    t.error(sBthsReq_83);
            }
        }
    }
}
void bthsDeliverPairParam24(void *self, char **o, int v) __asm__("FUN_08fc7624");
void bthsDeliverPairParam24(void *self, char **o, int v)
{
    CHBTrace t(&traceBthsReq_20);
    if (o) {
        if (!v)
            t.error(sBthsReq_85);
        else {
            int *h1 = 0;
            int *h2 = 0;
            if (bthsGetStrParam(v, sBthsReq_76, &h1) != 0 || bthsGetIntParam(v, sBthsReq_86, &h2) != 0)
                t.error(sBthsReq_87);
            else {
                char *vt = *o + 316;
                int r = bthsConvertEnum(bthsEnumTableB, h1);
                int *p = h2;
                CtemicBthsParam *x = new CtemicBthsParam(v);
                if (((int (*)(char **, int, int, CtemicBthsParam *))*(void **)(vt + 12))(o, r, *p, x) != 1)
                    t.error(sBthsReq_88);
            }
        }
    }
}
int bthsForwardIntReq25(char *self, int a, int b, int c) __asm__("FUN_08fc42b8");
int bthsForwardIntReq25(char *self, int a, int b, int c)
{
    int h;
    CHBTrace t(&traceBthsReq_21);
    h = 0;
    h = ((int (*)(char *, int))*(void **)(*(char **)self + 700 + 8))(self, c);
    if (h != 0) {
        if (bthsAddIntParam(h, sBthsReq_90, a) != 0)
            t.error(sBthsReq_91);
        else
            return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 700 + 24))(self, b, &h);
    }
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsForwardIntReq26(char *self, int a, int b, int c) __asm__("FUN_08fc4440");
int bthsForwardIntReq26(char *self, int a, int b, int c)
{
    int h;
    CHBTrace t(&traceBthsReq_22);
    h = 0;
    h = ((int (*)(char *, int))*(void **)(*(char **)self + 700 + 8))(self, c);
    if (h != 0) {
        if (bthsAddIntParam(h, sBthsReq_90, a) != 0)
            t.error(sBthsReq_91);
        else
            return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 700 + 24))(self, b, &h);
    }
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
int bthsForwardIntReq27(char *self, int a, int b, int c) __asm__("FUN_08fc4624");
int bthsForwardIntReq27(char *self, int a, int b, int c)
{
    int h;
    CHBTrace t(&traceBthsReq_23);
    h = 0;
    h = ((int (*)(char *, int))*(void **)(*(char **)self + 700 + 8))(self, c);
    if (h != 0) {
        if (bthsAddIntParam(h, sBthsReq_94, a) != 0)
            t.error(sBthsReq_95);
        else
            return ((int (*)(char *, int, int *))*(void **)(*(char **)self + 700 + 24))(self, b, &h);
    }
    ((int (*)(char *, int *))*(void **)(*(char **)self + 716))(self, &h);
    return 0;
}
