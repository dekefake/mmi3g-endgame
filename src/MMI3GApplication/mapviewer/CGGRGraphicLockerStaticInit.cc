/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_outputWarningTrace=0x08d0f7b0 _GLOBAL__I_outputWarningTrace=0x08d0f794 _Z41__static_initialization_and_destruction_0ii=0x08d0f704 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN13CGGraphicLockC1Eii=0x09255ec8 _ZN13CGGraphicLockD1Ev=0x09255edc graphicLock=0x09d0cb4c outputWarningTrace=0x09d0cb54 */
#include "CHBTraceInfo.h"

class CGGraphicLock {
public:
    CGGraphicLock(int, int);
    ~CGGraphicLock();

private:
    int m_data[2];
};

extern const char outputWarningTraceName[] __asm__("s_098300d0");

CHBTraceInfo outputWarningTrace(outputWarningTraceName);
CGGraphicLock graphicLock(1, 0);
