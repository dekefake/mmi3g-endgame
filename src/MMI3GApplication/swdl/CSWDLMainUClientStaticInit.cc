/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x086d4db0 _GLOBAL__I_constructorTrace=0x086d4d94 _Z41__static_initialization_and_destruction_0ii=0x086d4bd8 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CBthsIntListD1Ev=0x0804d504 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 bthsIntList=0x09ce5588 constructorTrace=0x09ce55f8 getVersionTrace=0x09ce55b0 onBlockExReceivedTrace=0x09ce55d4 onFileClosedTrace=0x09ce55c8 onHintUpdateTrace=0x09ce55a4 onReceivedDeviceDescriptionTrace=0x09ce55ec onStartApplicationTrace=0x09ce55bc onSystemFileOpenedTrace=0x09ce55e0 openModuleFileTrace=0x09ce5598 */
#include "CHBTraceInfo.h"

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

private:
    int m_data[4];
};

extern const char constructorTraceName[] __asm__("s_095ca90c");
extern const char onReceivedDeviceDescriptionTraceName[] __asm__("s_095ca944");
extern const char onSystemFileOpenedTraceName[] __asm__("s_095ca988");
extern const char onBlockExReceivedTraceName[] __asm__("s_095ca9c4");
extern const char onFileClosedTraceName[] __asm__("s_095ca9fc");
extern const char onStartApplicationTraceName[] __asm__("s_095caa30");
extern const char getVersionTraceName[] __asm__("s_095caa6c");
extern const char onHintUpdateTraceName[] __asm__("s_095caaa0");
extern const char openModuleFileTraceName[] __asm__("s_095caad4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo onReceivedDeviceDescriptionTrace(onReceivedDeviceDescriptionTraceName);
CHBTraceInfo onSystemFileOpenedTrace(onSystemFileOpenedTraceName);
CHBTraceInfo onBlockExReceivedTrace(onBlockExReceivedTraceName);
CHBTraceInfo onFileClosedTrace(onFileClosedTraceName);
CHBTraceInfo onStartApplicationTrace(onStartApplicationTraceName);
CHBTraceInfo getVersionTrace(getVersionTraceName);
CHBTraceInfo onHintUpdateTrace(onHintUpdateTraceName);
CHBTraceInfo openModuleFileTrace(openModuleFileTraceName);
CBthsIntList bthsIntList;
