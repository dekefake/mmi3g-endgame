/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CASWDLAutoRun {
public:
    void abort6(CHBString &) __asm__("FUN_08655534");
    void abort(int value, int, int value2) __asm__("FUN_08655598");
    void abort2(int value, int, int value2) __asm__("FUN_086555e0");
    void abort3(int value, int, int value2) __asm__("FUN_08655740");
    void abort4(int value, int, int value2) __asm__("FUN_0865580c");
    void abort5(int value, int, int value2) __asm__("FUN_086558d4");
};

extern const char sAutoRunStartDownloadFailed[] __asm__("s_095b2848");
extern const char sAutoRunGetIncompatibleDevicesFailed[] __asm__("s_095b286c");
extern const char sAutoRunAbortSetMediumFailed[] __asm__("s_095b2910");
extern const char sAutoRunSetReleaseFailed[] __asm__("s_095b2954");
extern const char sAutoRunSetMediumFailed[] __asm__("s_095b2974");

void CASWDLAutoRun::abort(int value, int, int value2)
{
    CHBString string;
    string.format(sAutoRunStartDownloadFailed, value, value2);
    abort6(string);
}

void CASWDLAutoRun::abort2(int value, int, int value2)
{
    CHBString string;
    string.format(sAutoRunGetIncompatibleDevicesFailed, value, value2);
    abort6(string);
}

void CASWDLAutoRun::abort3(int value, int, int value2)
{
    CHBString string;
    string.format(sAutoRunAbortSetMediumFailed, value, value2);
    abort6(string);
}

void CASWDLAutoRun::abort4(int value, int, int value2)
{
    CHBString string;
    string.format(sAutoRunSetReleaseFailed, value, value2);
    abort6(string);
}

void CASWDLAutoRun::abort5(int value, int, int value2)
{
    CHBString string;
    string.format(sAutoRunSetMediumFailed, value, value2);
    abort6(string);
}
