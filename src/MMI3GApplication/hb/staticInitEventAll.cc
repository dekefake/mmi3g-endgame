/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb  */
#include "CHBTrace.h"

void eventInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_08084e20");
void eventInfoFini(const CHBTraceInfo *info) __asm__("FUN_08084e30");

extern const CHBTraceInfo trace086990e0 __asm__("d_09ce4838");
extern const char name086990e0[] __asm__("s_095be4f0");
void staticInit086990e0(int initialize, int priority) __asm__("FUN_086990dc");

void staticInit086990e0(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        eventInfoInit(&trace086990e0, name086990e0);
    g = priority == k && initialize == 0;
    if (int c = g)
        eventInfoFini(&trace086990e0);
}

extern const CHBTraceInfo trace08da529c __asm__("d_09d0f930");
extern const char name08da529c[] __asm__("s_0984d840");
void staticInit08da529c(int initialize, int priority) __asm__("FUN_08da5298");

void staticInit08da529c(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        eventInfoInit(&trace08da529c, name08da529c);
    g = priority == k && initialize == 0;
    if (int c = g)
        eventInfoFini(&trace08da529c);
}

extern const CHBTraceInfo trace08ddabb4 __asm__("d_09d0fd78");
extern const char name08ddabb4[] __asm__("s_098549a4");
void staticInit08ddabb4(int initialize, int priority) __asm__("FUN_08ddabb0");

void staticInit08ddabb4(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        eventInfoInit(&trace08ddabb4, name08ddabb4);
    g = priority == k && initialize == 0;
    if (int c = g)
        eventInfoFini(&trace08ddabb4);
}

extern const CHBTraceInfo trace08e6c074 __asm__("d_09d11518");
extern const char name08e6c074[] __asm__("s_0986e380");
void staticInit08e6c074(int initialize, int priority) __asm__("FUN_08e6c070");

void staticInit08e6c074(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        eventInfoInit(&trace08e6c074, name08e6c074);
    g = priority == k && initialize == 0;
    if (int c = g)
        eventInfoFini(&trace08e6c074);
}
