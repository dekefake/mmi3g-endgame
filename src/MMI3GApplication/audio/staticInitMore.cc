/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo traceI083518c80 __asm__("d_09cd8e7c");
extern const char nameI083518c80[] __asm__("s_0949142c");
extern const CHBTraceInfo traceI083518c81 __asm__("d_09cd8e70");
extern const char nameI083518c81[] __asm__("s_0949146c");
extern const CHBTraceInfo traceI08354a440 __asm__("d_09cd8e98");
extern const char nameI08354a440[] __asm__("s_09491b54");
extern const CHBTraceInfo traceI08354a441 __asm__("d_09cd8e8c");
extern const char nameI08354a441[] __asm__("s_09491b90");

extern const CHBTraceInfo traceI083884b80 __asm__("d_09cd95f0");
extern const char nameI083884b80[] __asm__("s_094e48d4");

extern const CHBTraceInfo traceI0838d9ec0 __asm__("d_09cd968c");
extern const char nameI0838d9ec0[] __asm__("s_094e7164");
extern const CHBTraceInfo traceI0838d9ec1 __asm__("d_09cd9680");
extern const char nameI0838d9ec1[] __asm__("s_094e719c");
extern const CHBTraceInfo traceI0838d9ec2 __asm__("d_09cd9674");
extern const char nameI0838d9ec2[] __asm__("s_094e71dc");
extern const CHBTraceInfo traceI0838d9ec3 __asm__("d_09cd9668");
extern const char nameI0838d9ec3[] __asm__("s_094e721c");
extern const CHBTraceInfo traceI0838d9ec4 __asm__("d_09cd965c");
extern const char nameI0838d9ec4[] __asm__("s_094e7264");

extern const CHBTraceInfo traceI087f366c0 __asm__("d_09cfb33c");
extern const char nameI087f366c0[] __asm__("s_09638354");

extern const CHBTraceInfo traceI08fabd380 __asm__("d_09d78110");
extern const char nameI08fabd380[] __asm__("s_09950c5c");

void staticInitI083518c8(int initialize, int priority) __asm__("FUN_083518c8");

void staticInitI083518c8(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceI083518c80, nameI083518c80);
    if (int c = g)
        traceInfoInit(&traceI083518c81, nameI083518c81);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceI083518c81);
    if (int c = g)
        traceInfoFini(&traceI083518c80);
}

void staticInitI08354a44(int initialize, int priority) __asm__("FUN_08354a44");

void staticInitI08354a44(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceI08354a440, nameI08354a440);
    if (int c = g)
        traceInfoInit(&traceI08354a441, nameI08354a441);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceI08354a441);
    if (int c = g)
        traceInfoFini(&traceI08354a440);
}

void staticInitI083884b8(int initialize, int priority) __asm__("FUN_083884b4");

void staticInitI083884b8(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceI083884b80, nameI083884b80);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceI083884b80);
}

void staticInitI0838d9ec(int initialize, int priority) __asm__("FUN_0838d9ec");

void staticInitI0838d9ec(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceI0838d9ec0, nameI0838d9ec0);
    if (int c = g)
        traceInfoInit(&traceI0838d9ec1, nameI0838d9ec1);
    if (int c = g)
        traceInfoInit(&traceI0838d9ec2, nameI0838d9ec2);
    if (int c = g)
        traceInfoInit(&traceI0838d9ec3, nameI0838d9ec3);
    if (int c = g)
        traceInfoInit(&traceI0838d9ec4, nameI0838d9ec4);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceI0838d9ec4);
    if (int c = g)
        traceInfoFini(&traceI0838d9ec3);
    if (int c = g)
        traceInfoFini(&traceI0838d9ec2);
    if (int c = g)
        traceInfoFini(&traceI0838d9ec1);
    if (int c = g)
        traceInfoFini(&traceI0838d9ec0);
}

void staticInitI087f366c(int initialize, int priority) __asm__("FUN_087f3668");

void staticInitI087f366c(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceI087f366c0, nameI087f366c0);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceI087f366c0);
}

void staticInitI08fabd38(int initialize, int priority) __asm__("FUN_08fabd34");

void staticInitI08fabd38(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceI08fabd380, nameI08fabd380);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceI08fabd380);
}
