/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo t0879a740_0 __asm__("d_09cf91a8");
extern const char n0879a740_0[] __asm__("s_095fe154");
extern const CHBTraceInfo t0879a740_1 __asm__("d_09cf919c");
extern const char n0879a740_1[] __asm__("s_095fe18c");
extern const CHBTraceInfo t0879a740_2 __asm__("d_09cf9190");
extern const char n0879a740_2[] __asm__("s_095fe1cc");
extern const CHBTraceInfo t0879a740_3 __asm__("d_09cf9184");
extern const char n0879a740_3[] __asm__("s_095fe204");
extern const CHBTraceInfo t0879a740_4 __asm__("d_09cf9178");
extern const char n0879a740_4[] __asm__("s_095fe240");
extern const CHBTraceInfo t0879a740_5 __asm__("d_09cf916c");
extern const char n0879a740_5[] __asm__("s_095fe28c");
extern const CHBTraceInfo t0879a740_6 __asm__("d_09cf9160");
extern const char n0879a740_6[] __asm__("s_095fe2d0");
extern const CHBTraceInfo t0879a740_7 __asm__("d_09cf9154");
extern const char n0879a740_7[] __asm__("s_095fe31c");
void f0879a740(int initialize, int priority) __asm__("FUN_0879a740");

void f0879a740(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t0879a740_0, n0879a740_0);
    if (int c = g)
        traceInfoInit(&t0879a740_1, n0879a740_1);
    if (int c = g)
        traceInfoInit(&t0879a740_2, n0879a740_2);
    if (int c = g)
        traceInfoInit(&t0879a740_3, n0879a740_3);
    if (int c = g)
        traceInfoInit(&t0879a740_4, n0879a740_4);
    if (int c = g)
        traceInfoInit(&t0879a740_5, n0879a740_5);
    if (int c = g)
        traceInfoInit(&t0879a740_6, n0879a740_6);
    if (int c = g)
        traceInfoInit(&t0879a740_7, n0879a740_7);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t0879a740_7);
    if (int c = g)
        traceInfoFini(&t0879a740_6);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t0879a740_5);
    if (int c = g)
        traceInfoFini(&t0879a740_4);
    if (int c = g)
        traceInfoFini(&t0879a740_3);
    if (int c = g)
        traceInfoFini(&t0879a740_2);
    if (int c = g)
        traceInfoFini(&t0879a740_1);
    if (int c = g)
        traceInfoFini(&t0879a740_0);
}

extern const CHBTraceInfo t087a0de4_0 __asm__("d_09cf94f4");
extern const char n087a0de4_0[] __asm__("s_09601e54");
extern const CHBTraceInfo t087a0de4_1 __asm__("d_09cf94e8");
extern const char n087a0de4_1[] __asm__("s_09601e8c");
extern const CHBTraceInfo t087a0de4_2 __asm__("d_09cf94dc");
extern const char n087a0de4_2[] __asm__("s_09601ecc");
extern const CHBTraceInfo t087a0de4_3 __asm__("d_09cf94d0");
extern const char n087a0de4_3[] __asm__("s_09601f04");
extern const CHBTraceInfo t087a0de4_4 __asm__("d_09cf94c4");
extern const char n087a0de4_4[] __asm__("s_09601f40");
extern const CHBTraceInfo t087a0de4_5 __asm__("d_09cf94b8");
extern const char n087a0de4_5[] __asm__("s_09601f8c");
extern const CHBTraceInfo t087a0de4_6 __asm__("d_09cf94ac");
extern const char n087a0de4_6[] __asm__("s_09601fd0");
extern const CHBTraceInfo t087a0de4_7 __asm__("d_09cf94a0");
extern const char n087a0de4_7[] __asm__("s_0960201c");
void f087a0de4(int initialize, int priority) __asm__("FUN_087a0de4");

void f087a0de4(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087a0de4_0, n087a0de4_0);
    if (int c = g)
        traceInfoInit(&t087a0de4_1, n087a0de4_1);
    if (int c = g)
        traceInfoInit(&t087a0de4_2, n087a0de4_2);
    if (int c = g)
        traceInfoInit(&t087a0de4_3, n087a0de4_3);
    if (int c = g)
        traceInfoInit(&t087a0de4_4, n087a0de4_4);
    if (int c = g)
        traceInfoInit(&t087a0de4_5, n087a0de4_5);
    if (int c = g)
        traceInfoInit(&t087a0de4_6, n087a0de4_6);
    if (int c = g)
        traceInfoInit(&t087a0de4_7, n087a0de4_7);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087a0de4_7);
    if (int c = g)
        traceInfoFini(&t087a0de4_6);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087a0de4_5);
    if (int c = g)
        traceInfoFini(&t087a0de4_4);
    if (int c = g)
        traceInfoFini(&t087a0de4_3);
    if (int c = g)
        traceInfoFini(&t087a0de4_2);
    if (int c = g)
        traceInfoFini(&t087a0de4_1);
    if (int c = g)
        traceInfoFini(&t087a0de4_0);
}

extern const CHBTraceInfo t087b74ec_0 __asm__("d_09cf9dbc");
extern const char n087b74ec_0[] __asm__("s_0960e34c");
extern const CHBTraceInfo t087b74ec_1 __asm__("d_09cf9db0");
extern const char n087b74ec_1[] __asm__("s_0960e3a0");
extern const CHBTraceInfo t087b74ec_2 __asm__("d_09cf9da4");
extern const char n087b74ec_2[] __asm__("s_0960e3e0");
extern const CHBTraceInfo t087b74ec_3 __asm__("d_09cf9d98");
extern const char n087b74ec_3[] __asm__("s_0960e420");
extern const CHBTraceInfo t087b74ec_4 __asm__("d_09cf9d8c");
extern const char n087b74ec_4[] __asm__("s_0960e464");
extern const CHBTraceInfo t087b74ec_5 __asm__("d_09cf9d80");
extern const char n087b74ec_5[] __asm__("s_0960e4b0");
extern const CHBTraceInfo t087b74ec_6 __asm__("d_09cf9d74");
extern const char n087b74ec_6[] __asm__("s_0960e4fc");
extern const CHBTraceInfo t087b74ec_7 __asm__("d_09cf9d68");
extern const char n087b74ec_7[] __asm__("s_0960e540");
extern const CHBTraceInfo t087b74ec_8 __asm__("d_09cf9d5c");
extern const char n087b74ec_8[] __asm__("s_0960e584");
extern const CHBTraceInfo t087b74ec_9 __asm__("d_09cf9d50");
extern const char n087b74ec_9[] __asm__("s_0960e5cc");
extern const CHBTraceInfo t087b74ec_10 __asm__("d_09cf9d44");
extern const char n087b74ec_10[] __asm__("s_0960e610");
extern const CHBTraceInfo t087b74ec_11 __asm__("d_09cf9d38");
extern const char n087b74ec_11[] __asm__("s_0960e65c");
void f087b74ec(int initialize, int priority) __asm__("FUN_087b74ec");

void f087b74ec(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087b74ec_0, n087b74ec_0);
    if (int c = g)
        traceInfoInit(&t087b74ec_1, n087b74ec_1);
    if (int c = g)
        traceInfoInit(&t087b74ec_2, n087b74ec_2);
    if (int c = g)
        traceInfoInit(&t087b74ec_3, n087b74ec_3);
    if (int c = g)
        traceInfoInit(&t087b74ec_4, n087b74ec_4);
    if (int c = g)
        traceInfoInit(&t087b74ec_5, n087b74ec_5);
    if (int c = g)
        traceInfoInit(&t087b74ec_6, n087b74ec_6);
    if (int c = g)
        traceInfoInit(&t087b74ec_7, n087b74ec_7);
    if (int c = g)
        traceInfoInit(&t087b74ec_8, n087b74ec_8);
    if (int c = g)
        traceInfoInit(&t087b74ec_9, n087b74ec_9);
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087b74ec_10, n087b74ec_10);
    if (int c = g)
        traceInfoInit(&t087b74ec_11, n087b74ec_11);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087b74ec_11);
    if (int c = g)
        traceInfoFini(&t087b74ec_10);
    if (int c = g)
        traceInfoFini(&t087b74ec_9);
    if (int c = g)
        traceInfoFini(&t087b74ec_8);
    if (int c = g)
        traceInfoFini(&t087b74ec_7);
    if (int c = g)
        traceInfoFini(&t087b74ec_6);
    if (int c = g)
        traceInfoFini(&t087b74ec_5);
    if (int c = g)
        traceInfoFini(&t087b74ec_4);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087b74ec_3);
    if (int c = g)
        traceInfoFini(&t087b74ec_2);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087b74ec_1);
    if (int c = g)
        traceInfoFini(&t087b74ec_0);
}

extern const CHBTraceInfo t087d1410_0 __asm__("d_09cfa4c8");
extern const char n087d1410_0[] __asm__("s_0962788c");
extern const CHBTraceInfo t087d1410_1 __asm__("d_09cfa4bc");
extern const char n087d1410_1[] __asm__("s_096278c4");
extern const CHBTraceInfo t087d1410_2 __asm__("d_09cfa4b0");
extern const char n087d1410_2[] __asm__("s_09627904");
extern const CHBTraceInfo t087d1410_3 __asm__("d_09cfa4a4");
extern const char n087d1410_3[] __asm__("s_0962793c");
extern const CHBTraceInfo t087d1410_4 __asm__("d_09cfa498");
extern const char n087d1410_4[] __asm__("s_09627978");
extern const CHBTraceInfo t087d1410_5 __asm__("d_09cfa48c");
extern const char n087d1410_5[] __asm__("s_096279c4");
extern const CHBTraceInfo t087d1410_6 __asm__("d_09cfa480");
extern const char n087d1410_6[] __asm__("s_09627a10");
extern const CHBTraceInfo t087d1410_7 __asm__("d_09cfa474");
extern const char n087d1410_7[] __asm__("s_09627a54");
extern const CHBTraceInfo t087d1410_8 __asm__("d_09cfa468");
extern const char n087d1410_8[] __asm__("s_09627aa0");
extern const CHBTraceInfo t087d1410_9 __asm__("d_09cfa45c");
extern const char n087d1410_9[] __asm__("s_09627af0");
extern const CHBTraceInfo t087d1410_10 __asm__("d_09cfa450");
extern const char n087d1410_10[] __asm__("s_09627b3c");
extern const CHBTraceInfo t087d1410_11 __asm__("d_09cfa444");
extern const char n087d1410_11[] __asm__("s_09627b8c");
extern const CHBTraceInfo t087d1410_12 __asm__("d_09cfa438");
extern const char n087d1410_12[] __asm__("s_09627be0");
extern const CHBTraceInfo t087d1410_13 __asm__("d_09cfa42c");
extern const char n087d1410_13[] __asm__("s_09627c3c");
void f087d1410(int initialize, int priority) __asm__("FUN_087d1410");

void f087d1410(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087d1410_0, n087d1410_0);
    if (int c = g)
        traceInfoInit(&t087d1410_1, n087d1410_1);
    if (int c = g)
        traceInfoInit(&t087d1410_2, n087d1410_2);
    if (int c = g)
        traceInfoInit(&t087d1410_3, n087d1410_3);
    if (int c = g)
        traceInfoInit(&t087d1410_4, n087d1410_4);
    if (int c = g)
        traceInfoInit(&t087d1410_5, n087d1410_5);
    if (int c = g)
        traceInfoInit(&t087d1410_6, n087d1410_6);
    if (int c = g)
        traceInfoInit(&t087d1410_7, n087d1410_7);
    if (int c = g)
        traceInfoInit(&t087d1410_8, n087d1410_8);
    if (int c = g)
        traceInfoInit(&t087d1410_9, n087d1410_9);
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087d1410_10, n087d1410_10);
    if (int c = g)
        traceInfoInit(&t087d1410_11, n087d1410_11);
    if (int c = g)
        traceInfoInit(&t087d1410_12, n087d1410_12);
    if (int c = g)
        traceInfoInit(&t087d1410_13, n087d1410_13);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087d1410_13);
    if (int c = g)
        traceInfoFini(&t087d1410_12);
    if (int c = g)
        traceInfoFini(&t087d1410_11);
    if (int c = g)
        traceInfoFini(&t087d1410_10);
    if (int c = g)
        traceInfoFini(&t087d1410_9);
    if (int c = g)
        traceInfoFini(&t087d1410_8);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087d1410_7);
    if (int c = g)
        traceInfoFini(&t087d1410_6);
    if (int c = g)
        traceInfoFini(&t087d1410_5);
    if (int c = g)
        traceInfoFini(&t087d1410_4);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087d1410_3);
    if (int c = g)
        traceInfoFini(&t087d1410_2);
    if (int c = g)
        traceInfoFini(&t087d1410_1);
    if (int c = g)
        traceInfoFini(&t087d1410_0);
}

extern const CHBTraceInfo t087c3604_0 __asm__("d_09cfa2b8");
extern const char n087c3604_0[] __asm__("s_09613ed4");
extern const CHBTraceInfo t087c3604_1 __asm__("d_09cfa2ac");
extern const char n087c3604_1[] __asm__("s_09613f0c");
extern const CHBTraceInfo t087c3604_2 __asm__("d_09cfa2a0");
extern const char n087c3604_2[] __asm__("s_09613f4c");
extern const CHBTraceInfo t087c3604_3 __asm__("d_09cfa294");
extern const char n087c3604_3[] __asm__("s_09613f84");
extern const CHBTraceInfo t087c3604_4 __asm__("d_09cfa288");
extern const char n087c3604_4[] __asm__("s_09613fc0");
extern const CHBTraceInfo t087c3604_5 __asm__("d_09cfa27c");
extern const char n087c3604_5[] __asm__("s_0961400c");
extern const CHBTraceInfo t087c3604_6 __asm__("d_09cfa270");
extern const char n087c3604_6[] __asm__("s_09614050");
extern const CHBTraceInfo t087c3604_7 __asm__("d_09cfa264");
extern const char n087c3604_7[] __asm__("s_0961409c");
extern const CHBTraceInfo t087c3604_8 __asm__("d_09cfa258");
extern const char n087c3604_8[] __asm__("s_096140e4");
extern const CHBTraceInfo t087c3604_9 __asm__("d_09cfa24c");
extern const char n087c3604_9[] __asm__("s_09614130");
extern const CHBTraceInfo t087c3604_10 __asm__("d_09cfa240");
extern const char n087c3604_10[] __asm__("s_09614178");
extern const CHBTraceInfo t087c3604_11 __asm__("d_09cfa234");
extern const char n087c3604_11[] __asm__("s_096141c4");
extern const CHBTraceInfo t087c3604_12 __asm__("d_09cfa228");
extern const char n087c3604_12[] __asm__("s_09614210");
extern const CHBTraceInfo t087c3604_13 __asm__("d_09cfa21c");
extern const char n087c3604_13[] __asm__("s_0961425c");
extern const CHBTraceInfo t087c3604_14 __asm__("d_09cfa210");
extern const char n087c3604_14[] __asm__("s_096142b4");
extern const CHBTraceInfo t087c3604_15 __asm__("d_09cfa204");
extern const char n087c3604_15[] __asm__("s_09614308");
extern const CHBTraceInfo t087c3604_16 __asm__("d_09cfa1f8");
extern const char n087c3604_16[] __asm__("s_09614350");
void f087c3604(int initialize, int priority) __asm__("FUN_087c3604");

void f087c3604(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087c3604_0, n087c3604_0);
    if (int c = g)
        traceInfoInit(&t087c3604_1, n087c3604_1);
    if (int c = g)
        traceInfoInit(&t087c3604_2, n087c3604_2);
    if (int c = g)
        traceInfoInit(&t087c3604_3, n087c3604_3);
    if (int c = g)
        traceInfoInit(&t087c3604_4, n087c3604_4);
    if (int c = g)
        traceInfoInit(&t087c3604_5, n087c3604_5);
    if (int c = g)
        traceInfoInit(&t087c3604_6, n087c3604_6);
    if (int c = g)
        traceInfoInit(&t087c3604_7, n087c3604_7);
    if (int c = g)
        traceInfoInit(&t087c3604_8, n087c3604_8);
    if (int c = g)
        traceInfoInit(&t087c3604_9, n087c3604_9);
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087c3604_10, n087c3604_10);
    if (int c = g)
        traceInfoInit(&t087c3604_11, n087c3604_11);
    if (int c = g)
        traceInfoInit(&t087c3604_12, n087c3604_12);
    if (int c = g)
        traceInfoInit(&t087c3604_13, n087c3604_13);
    if (int c = g)
        traceInfoInit(&t087c3604_14, n087c3604_14);
    if (int c = g)
        traceInfoInit(&t087c3604_15, n087c3604_15);
    if (int c = g)
        traceInfoInit(&t087c3604_16, n087c3604_16);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087c3604_16);
    if (int c = g)
        traceInfoFini(&t087c3604_15);
    if (int c = g)
        traceInfoFini(&t087c3604_14);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087c3604_13);
    if (int c = g)
        traceInfoFini(&t087c3604_12);
    if (int c = g)
        traceInfoFini(&t087c3604_11);
    if (int c = g)
        traceInfoFini(&t087c3604_10);
    if (int c = g)
        traceInfoFini(&t087c3604_9);
    if (int c = g)
        traceInfoFini(&t087c3604_8);
    if (int c = g)
        traceInfoFini(&t087c3604_7);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087c3604_6);
    if (int c = g)
        traceInfoFini(&t087c3604_5);
    if (int c = g)
        traceInfoFini(&t087c3604_4);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087c3604_3);
    if (int c = g)
        traceInfoFini(&t087c3604_2);
    if (int c = g)
        traceInfoFini(&t087c3604_1);
    if (int c = g)
        traceInfoFini(&t087c3604_0);
}

extern const CHBTraceInfo t0878eeec_0 __asm__("d_09cf8b98");
extern const char n0878eeec_0[] __asm__("s_095f651c");
extern const CHBTraceInfo t0878eeec_1 __asm__("d_09cf8b8c");
extern const char n0878eeec_1[] __asm__("s_095f655c");
extern const CHBTraceInfo t0878eeec_2 __asm__("d_09cf8b80");
extern const char n0878eeec_2[] __asm__("s_095f65b0");
extern const CHBTraceInfo t0878eeec_3 __asm__("d_09cf8b74");
extern const char n0878eeec_3[] __asm__("s_095f65f8");
extern const CHBTraceInfo t0878eeec_4 __asm__("d_09cf8b68");
extern const char n0878eeec_4[] __asm__("s_095f663c");
extern const CHBTraceInfo t0878eeec_5 __asm__("d_09cf8b5c");
extern const char n0878eeec_5[] __asm__("s_095f667c");
extern const CHBTraceInfo t0878eeec_6 __asm__("d_09cf8b50");
extern const char n0878eeec_6[] __asm__("s_095f66c0");
extern const CHBTraceInfo t0878eeec_7 __asm__("d_09cf8b44");
extern const char n0878eeec_7[] __asm__("s_095f6708");
extern const CHBTraceInfo t0878eeec_8 __asm__("d_09cf8b38");
extern const char n0878eeec_8[] __asm__("s_095f6754");
extern const CHBTraceInfo t0878eeec_9 __asm__("d_09cf8b2c");
extern const char n0878eeec_9[] __asm__("s_095f6794");
extern const CHBTraceInfo t0878eeec_10 __asm__("d_09cf8b20");
extern const char n0878eeec_10[] __asm__("s_095f67dc");
extern const CHBTraceInfo t0878eeec_11 __asm__("d_09cf8b14");
extern const char n0878eeec_11[] __asm__("s_095f6824");
extern const CHBTraceInfo t0878eeec_12 __asm__("d_09cf8b08");
extern const char n0878eeec_12[] __asm__("s_095f6874");
extern const CHBTraceInfo t0878eeec_13 __asm__("d_09cf8afc");
extern const char n0878eeec_13[] __asm__("s_095f68c0");
extern const CHBTraceInfo t0878eeec_14 __asm__("d_09cf8af0");
extern const char n0878eeec_14[] __asm__("s_095f6904");
extern const CHBTraceInfo t0878eeec_15 __asm__("d_09cf8ae4");
extern const char n0878eeec_15[] __asm__("s_095f694c");
extern const CHBTraceInfo t0878eeec_16 __asm__("d_09cf8ad8");
extern const char n0878eeec_16[] __asm__("s_095f699c");
extern const CHBTraceInfo t0878eeec_17 __asm__("d_09cf8acc");
extern const char n0878eeec_17[] __asm__("s_095f69e8");
void f0878eeec(int initialize, int priority) __asm__("FUN_0878eeec");

void f0878eeec(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t0878eeec_0, n0878eeec_0);
    if (int c = g)
        traceInfoInit(&t0878eeec_1, n0878eeec_1);
    if (int c = g)
        traceInfoInit(&t0878eeec_2, n0878eeec_2);
    if (int c = g)
        traceInfoInit(&t0878eeec_3, n0878eeec_3);
    if (int c = g)
        traceInfoInit(&t0878eeec_4, n0878eeec_4);
    if (int c = g)
        traceInfoInit(&t0878eeec_5, n0878eeec_5);
    if (int c = g)
        traceInfoInit(&t0878eeec_6, n0878eeec_6);
    if (int c = g)
        traceInfoInit(&t0878eeec_7, n0878eeec_7);
    if (int c = g)
        traceInfoInit(&t0878eeec_8, n0878eeec_8);
    if (int c = g)
        traceInfoInit(&t0878eeec_9, n0878eeec_9);
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t0878eeec_10, n0878eeec_10);
    if (int c = g)
        traceInfoInit(&t0878eeec_11, n0878eeec_11);
    if (int c = g)
        traceInfoInit(&t0878eeec_12, n0878eeec_12);
    if (int c = g)
        traceInfoInit(&t0878eeec_13, n0878eeec_13);
    if (int c = g)
        traceInfoInit(&t0878eeec_14, n0878eeec_14);
    if (int c = g)
        traceInfoInit(&t0878eeec_15, n0878eeec_15);
    if (int c = g)
        traceInfoInit(&t0878eeec_16, n0878eeec_16);
    if (int c = g)
        traceInfoInit(&t0878eeec_17, n0878eeec_17);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t0878eeec_17);
    if (int c = g)
        traceInfoFini(&t0878eeec_16);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t0878eeec_15);
    if (int c = g)
        traceInfoFini(&t0878eeec_14);
    if (int c = g)
        traceInfoFini(&t0878eeec_13);
    if (int c = g)
        traceInfoFini(&t0878eeec_12);
    if (int c = g)
        traceInfoFini(&t0878eeec_11);
    if (int c = g)
        traceInfoFini(&t0878eeec_10);
    if (int c = g)
        traceInfoFini(&t0878eeec_9);
    if (int c = g)
        traceInfoFini(&t0878eeec_8);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t0878eeec_7);
    if (int c = g)
        traceInfoFini(&t0878eeec_6);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t0878eeec_5);
    if (int c = g)
        traceInfoFini(&t0878eeec_4);
    if (int c = g)
        traceInfoFini(&t0878eeec_3);
    if (int c = g)
        traceInfoFini(&t0878eeec_2);
    if (int c = g)
        traceInfoFini(&t0878eeec_1);
    if (int c = g)
        traceInfoFini(&t0878eeec_0);
}

extern const CHBTraceInfo t087a4780_0 __asm__("d_09cf95cc");
extern const char n087a4780_0[] __asm__("s_0960348c");
extern const CHBTraceInfo t087a4780_1 __asm__("d_09cf95c0");
extern const char n087a4780_1[] __asm__("s_096034c4");
extern const CHBTraceInfo t087a4780_2 __asm__("d_09cf95b4");
extern const char n087a4780_2[] __asm__("s_09603504");
extern const CHBTraceInfo t087a4780_3 __asm__("d_09cf95a8");
extern const char n087a4780_3[] __asm__("s_0960353c");
extern const CHBTraceInfo t087a4780_4 __asm__("d_09cf959c");
extern const char n087a4780_4[] __asm__("s_09603578");
extern const CHBTraceInfo t087a4780_5 __asm__("d_09cf9590");
extern const char n087a4780_5[] __asm__("s_096035c4");
extern const CHBTraceInfo t087a4780_6 __asm__("d_09cf9584");
extern const char n087a4780_6[] __asm__("s_09603608");
extern const CHBTraceInfo t087a4780_7 __asm__("d_09cf9578");
extern const char n087a4780_7[] __asm__("s_09603654");
extern const CHBTraceInfo t087a4780_8 __asm__("d_09cf956c");
extern const char n087a4780_8[] __asm__("s_09603690");
extern const CHBTraceInfo t087a4780_9 __asm__("d_09cf9560");
extern const char n087a4780_9[] __asm__("s_096036d0");
extern const CHBTraceInfo t087a4780_10 __asm__("d_09cf9554");
extern const char n087a4780_10[] __asm__("s_09603710");
extern const CHBTraceInfo t087a4780_11 __asm__("d_09cf9548");
extern const char n087a4780_11[] __asm__("s_09603750");
extern const CHBTraceInfo t087a4780_12 __asm__("d_09cf953c");
extern const char n087a4780_12[] __asm__("s_09603790");
extern const CHBTraceInfo t087a4780_13 __asm__("d_09cf9530");
extern const char n087a4780_13[] __asm__("s_096037d4");
extern const CHBTraceInfo t087a4780_14 __asm__("d_09cf9524");
extern const char n087a4780_14[] __asm__("s_09603814");
extern const CHBTraceInfo t087a4780_15 __asm__("d_09cf9518");
extern const char n087a4780_15[] __asm__("s_09603854");
extern const CHBTraceInfo t087a4780_16 __asm__("d_09cf950c");
extern const char n087a4780_16[] __asm__("s_09603898");
extern const CHBTraceInfo t087a4780_17 __asm__("d_09cf9500");
extern const char n087a4780_17[] __asm__("s_096038d4");
void f087a4780(int initialize, int priority) __asm__("FUN_087a4780");

void f087a4780(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087a4780_0, n087a4780_0);
    if (int c = g)
        traceInfoInit(&t087a4780_1, n087a4780_1);
    if (int c = g)
        traceInfoInit(&t087a4780_2, n087a4780_2);
    if (int c = g)
        traceInfoInit(&t087a4780_3, n087a4780_3);
    if (int c = g)
        traceInfoInit(&t087a4780_4, n087a4780_4);
    if (int c = g)
        traceInfoInit(&t087a4780_5, n087a4780_5);
    if (int c = g)
        traceInfoInit(&t087a4780_6, n087a4780_6);
    if (int c = g)
        traceInfoInit(&t087a4780_7, n087a4780_7);
    if (int c = g)
        traceInfoInit(&t087a4780_8, n087a4780_8);
    if (int c = g)
        traceInfoInit(&t087a4780_9, n087a4780_9);
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087a4780_10, n087a4780_10);
    if (int c = g)
        traceInfoInit(&t087a4780_11, n087a4780_11);
    if (int c = g)
        traceInfoInit(&t087a4780_12, n087a4780_12);
    if (int c = g)
        traceInfoInit(&t087a4780_13, n087a4780_13);
    if (int c = g)
        traceInfoInit(&t087a4780_14, n087a4780_14);
    if (int c = g)
        traceInfoInit(&t087a4780_15, n087a4780_15);
    if (int c = g)
        traceInfoInit(&t087a4780_16, n087a4780_16);
    if (int c = g)
        traceInfoInit(&t087a4780_17, n087a4780_17);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087a4780_17);
    if (int c = g)
        traceInfoFini(&t087a4780_16);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087a4780_15);
    if (int c = g)
        traceInfoFini(&t087a4780_14);
    if (int c = g)
        traceInfoFini(&t087a4780_13);
    if (int c = g)
        traceInfoFini(&t087a4780_12);
    if (int c = g)
        traceInfoFini(&t087a4780_11);
    if (int c = g)
        traceInfoFini(&t087a4780_10);
    if (int c = g)
        traceInfoFini(&t087a4780_9);
    if (int c = g)
        traceInfoFini(&t087a4780_8);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087a4780_7);
    if (int c = g)
        traceInfoFini(&t087a4780_6);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087a4780_5);
    if (int c = g)
        traceInfoFini(&t087a4780_4);
    if (int c = g)
        traceInfoFini(&t087a4780_3);
    if (int c = g)
        traceInfoFini(&t087a4780_2);
    if (int c = g)
        traceInfoFini(&t087a4780_1);
    if (int c = g)
        traceInfoFini(&t087a4780_0);
}
