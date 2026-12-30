/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0935aaf0 _GLOBAL__I_constructorTrace=0x0935aad4 _Z41__static_initialization_and_destruction_0ii=0x0935aa44 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CGMapTestSettingsC1Ev=0x09358f90 _ZN17CGMapTestSettingsD1Ev=0x09358f64 constructorTrace=0x09d8bb28 gMapTestSettings=0x09d8b7dc */
#include "CHBTraceInfo.h"

class CGMapTestSettings {
public:
    CGMapTestSettings();
    ~CGMapTestSettings();

private:
    int m_data[211];
};

extern const char constructorTraceName[] __asm__("s_09a15fbc");

CHBTraceInfo constructorTrace(constructorTraceName);
CGMapTestSettings gMapTestSettings;
