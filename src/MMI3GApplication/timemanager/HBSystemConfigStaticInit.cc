/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_warningTrace=0x08556b68 _GLOBAL__I_warningTrace=0x08556b4c _Z41__static_initialization_and_destruction_0ii=0x08556a50 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN14HBSystemConfigC1Ev=0x08556458 _ZN14HBSystemConfigD1Ev=0x0855647c _ZN30CGeneralTimeSettingsDataObjectC1Ev=0x085563b0 _ZN30CGeneralTimeSettingsDataObjectD1Ev=0x085563d4 alertTrace=0x09ce0124 generalTimeSettingsDataObject=0x09ce0114 hBSystemConfig=0x09ce0110 triggerWDMasterTrace=0x09ce0118 warningTrace=0x09ce0130 */
#include "CHBTraceInfo.h"

class CGeneralTimeSettingsDataObject {
public:
    CGeneralTimeSettingsDataObject();
    ~CGeneralTimeSettingsDataObject();

private:
    int m_data;
};

class HBSystemConfig {
public:
    HBSystemConfig();
    ~HBSystemConfig();

private:
    int m_data;
};

extern const char warningTraceName[] __asm__("s_0955b4fc");
extern const char alertTraceName[] __asm__("s_0955b530");
extern const char triggerWDMasterTraceName[] __asm__("s_0955b560");

CHBTraceInfo warningTrace(warningTraceName);
CHBTraceInfo alertTrace(alertTraceName);
CHBTraceInfo triggerWDMasterTrace(triggerWDMasterTraceName);
CGeneralTimeSettingsDataObject generalTimeSettingsDataObject;
HBSystemConfig hBSystemConfig;
