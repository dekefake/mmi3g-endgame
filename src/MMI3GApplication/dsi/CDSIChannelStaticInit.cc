/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_receiveStreamTrace=0x086ff898 _GLOBAL__I_receiveStreamTrace=0x086ff87c _Z41__static_initialization_and_destruction_0ii=0x086ff780 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CDSIPointerListC1Ev=0x086f9b6c _ZN15CDSIPointerListD1Ev=0x0805f374 constructorTrace=0x09cf60d4 dSIPointerList=0x09cf60ac destructorTrace=0x09cf60c8 receiveStreamTrace=0x09cf60e0 sendAsyncExceptionStream_exTrace=0x09cf60bc */
#include "CHBTraceInfo.h"

class CDSIPointerList {
public:
    CDSIPointerList();
    ~CDSIPointerList();

private:
    int m_data[4];
};

extern const char receiveStreamTraceName[] __asm__("s_095d5824");
extern const char constructorTraceName[] __asm__("s_095d584c");
extern const char destructorTraceName[] __asm__("s_095d5870");
extern const char sendAsyncExceptionStream_exTraceName[] __asm__("s_095d5894");

CHBTraceInfo receiveStreamTrace(receiveStreamTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo sendAsyncExceptionStream_exTrace(sendAsyncExceptionStream_exTraceName);
CDSIPointerList dSIPointerList;
