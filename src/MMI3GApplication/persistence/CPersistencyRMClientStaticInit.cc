/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_globalTrace=0x08521e74 _GLOBAL__I_globalTrace=0x08521e58 _Z41__static_initialization_and_destruction_0ii=0x08521da4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN13CHBByteStreamC1Ev=0x0807dd08 _ZN13CHBByteStreamD1Ev=0x0807d524 _ZN17CInterfaceVersionC1Ett=0x08084d62 _ZN17CInterfaceVersionD1Ev=0x08084da2 globalTrace=0x09cdf5b8 interfaceVersion=0x09cdf598 sEmptyStream=0x09cdf5a0 */
#include "CHBTraceInfo.h"
#include "CInterfaceVersion.h"

class CHBByteStream {
public:
    CHBByteStream();
    ~CHBByteStream();

private:
    int m_data[6];
};

extern const char globalTraceName[] __asm__("s_0954dfe0");

CHBTraceInfo globalTrace(globalTraceName);
CHBByteStream sEmptyStream;
CInterfaceVersion interfaceVersion(1, 0);
