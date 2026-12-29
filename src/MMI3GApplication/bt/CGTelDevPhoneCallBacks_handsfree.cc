/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceHandsfree __asm__("d_09cde7c8");
extern const char s_noProxy[] __asm__("s_0953a24c");
extern char g_argList[] __asm__("d_09cde420");
extern char g_argName[] __asm__("d_09cde410");
extern void *g_telProxy __asm__("d_09a37944");
extern void *g_telContext __asm__("d_09cde7d4");

void parseIntArg(void *args, void *name, int *out) __asm__("FUN_0807c07c");
int setHandsfreeOnProxy(void *proxy, void *ctx, const unsigned int &mode) __asm__("FUN_084d837c");
int setHandsfreeHandler() __asm__("FUN_084c2f18");

int setHandsfreeHandler()
{
    CHBTrace trace(&traceHandsfree);
    int mode = -1;
    parseIntArg(g_argList, g_argName, &mode);
    if (g_telProxy && g_telContext)
        setHandsfreeOnProxy(g_telProxy, g_telContext, mode);
    else
        trace.info(s_noProxy);
    return 0;
}
