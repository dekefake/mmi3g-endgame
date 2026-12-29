/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "libcImports.h"

extern const CHBTraceInfo s_configTrace __asm__("d_09cf5d54");
extern const char s_intFormat[] __asm__("s_095d32f0");
extern const char s_intDefault[] __asm__("s_095d32f4");
extern const char s_intRead[] __asm__("s_095d3318");
int scan(const char *text, const char *format, ...) __asm__("FUN_0804b4d8");

int environmentInt(int, const char *name, int fallback) __asm__("FUN_086f97b8");
int environmentInt(int, const char *name, int fallback)
{
    CHBTrace trace(&s_configTrace);
    int value = 0;
    const char *text = getenv(name);
    if (!text) {
        value = fallback;
        trace.info(s_intDefault, name, fallback);
    } else {
        scan(text, s_intFormat, &value);
        trace.info(s_intRead, name, value);
    }
    return value;
}
