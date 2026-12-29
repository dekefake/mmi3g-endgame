/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

extern const CHBTraceInfo dsiShellTrace __asm__("d_09cf62a4");

class CDSIErrorState {
public:
    int code() const __asm__("FUN_086fb6d4");
};

extern const CDSIErrorState dsiErrorState __asm__("d_09cf5e04");

class CDSIInputStream {
public:
    CHBString readString() __asm__("FUN_086fffa8");
    int read(CHBString &value) __asm__("FUN_08703df4");
};

class CDSIShellProxy {
public:
    static int isAvailable(const char *name) __asm__("FUN_08705944");
};

class CDSIShellSA {
public:
    int isAvailable(const char *name) __asm__("FUN_08704110");
};

int CDSIInputStream::read(CHBString &value)
{
    value = readString();
    return dsiErrorState.code();
}

int CDSIShellSA::isAvailable(const char *name)
{
    CHBTrace trace(&dsiShellTrace);
    return CDSIShellProxy::isAvailable(name);
}
