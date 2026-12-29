/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_trace=0x086a10e0 _GLOBAL__I_trace=0x086a10c4 _Z41__static_initialization_and_destruction_0ii=0x086a1034 _ZN11CHBByteListC1Ev=0x08085636 _ZN11CHBByteListD1Ev=0x0808588c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 byteList=0x09ce49f8 trace=0x09ce4a0c verbose=0x09ce4a08 */
#include "CHBTraceInfo.h"

class CHBByteList {
public:
    CHBByteList();
    ~CHBByteList();

private:
    int m_data[4];
};

extern const char traceName[] __asm__("s_095c0030");

CHBTraceInfo trace(traceName);
unsigned verbose;
CHBByteList byteList;
