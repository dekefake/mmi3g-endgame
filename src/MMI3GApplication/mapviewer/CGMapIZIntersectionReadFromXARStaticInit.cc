/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readFromXARTrace=0x08d565d0 _GLOBAL__I_readFromXARTrace=0x08d565b4 _Z41__static_initialization_and_destruction_0ii=0x08d56534 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readFromXARTrace=0x09d0f334 screenRect=0x09d0f314 */
#include "CHBTraceInfo.h"

class CScreenRect {
public:
    CScreenRect();

private:
    int m_data[8];
};

extern const char readFromXARTraceName[] __asm__("s_09839ff4");

CHBTraceInfo readFromXARTrace(readFromXARTraceName);
CScreenRect screenRect;
