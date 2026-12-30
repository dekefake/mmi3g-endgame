/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_runThreadProcTrace=0x0808414c _GLOBAL__I_runThreadProcTrace=0x08084130 _Z41__static_initialization_and_destruction_0ii=0x080840a0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN19CHBThreadAttributesC1Esiaiss=0x0804d37c defaultAttributes=0x09a6b5c4 runThreadProcTrace=0x09a6b5d8 */
#include "CHBTraceInfo.h"

class CHBThreadAttributes {
public:
    CHBThreadAttributes(short, int, signed char, int, short, short);
    ~CHBThreadAttributes() {}

private:
    int m_data[5];
};

extern const char runThreadProcTraceName[] __asm__("s_093d6410");

CHBTraceInfo runThreadProcTrace(runThreadProcTraceName);
CHBThreadAttributes defaultAttributes(32767, 0, -1, 0, 32767, 32767);
