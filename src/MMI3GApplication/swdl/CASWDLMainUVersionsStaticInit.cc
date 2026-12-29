/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_updateImageDescriptionTrace=0x086d4240 _GLOBAL__I_updateImageDescriptionTrace=0x086d4224 _Z41__static_initialization_and_destruction_0ii=0x086d3fd8 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN14CNavStringListC1Ev=0x080642b0 _ZN14CNavStringListD1Ev=0x0804d4b0 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 addDescriptionToVectorTrace=0x09ce5534 getEmergencyIfsVersionTrace=0x09ce5558 getFpgaVersionTrace=0x09ce5564 getVersionFromFileTrace=0x09ce5570 hBpersistence_SWDL_Log_SvmInfoIgnoreImagPath=0x09ce5518 hBpersistence_SWDL_MainUnitIgnoreImagesPath=0x09ce550c navStringList=0x09ce54fc readPersistentModulesFromMetainfoTrace=0x09ce5540 readPersistentModulesTrace=0x09ce554c saveIgnoredImagesTrace=0x09ce5528 traceTrace=0x09ce551c updateImageDescriptionTrace=0x09ce557c */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CASWDLString.h"

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

private:
    int m_data[4];
};

extern const char updateImageDescriptionTraceName[] __asm__("s_095ca2f4");
extern const char getVersionFromFileTraceName[] __asm__("s_095ca334");
extern const char getFpgaVersionTraceName[] __asm__("s_095ca370");
extern const char getEmergencyIfsVersionTraceName[] __asm__("s_095ca3a8");
extern const char readPersistentModulesTraceName[] __asm__("s_095ca3e8");
extern const char readPersistentModulesFromMetainfoTraceName[] __asm__("s_095ca428");
extern const char addDescriptionToVectorTraceName[] __asm__("s_095ca474");
extern const char saveIgnoredImagesTraceName[] __asm__("s_095ca4b4");
extern const char traceTraceName[] __asm__("s_095ca4f0");
extern const char hBpersistence_SWDL_Log_SvmInfoIgnoreImagText[] __asm__("s_095ca520");
extern const char hBpersistence_SWDL_MainUnitIgnoreImagesText[] __asm__("s_095ca550");

CHBTraceInfo updateImageDescriptionTrace(updateImageDescriptionTraceName);
CHBTraceInfo getVersionFromFileTrace(getVersionFromFileTraceName);
CHBTraceInfo getFpgaVersionTrace(getFpgaVersionTraceName);
CHBTraceInfo getEmergencyIfsVersionTrace(getEmergencyIfsVersionTraceName);
CHBTraceInfo readPersistentModulesTrace(readPersistentModulesTraceName);
CHBTraceInfo readPersistentModulesFromMetainfoTrace(readPersistentModulesFromMetainfoTraceName);
CHBTraceInfo addDescriptionToVectorTrace(addDescriptionToVectorTraceName);
CHBTraceInfo saveIgnoredImagesTrace(saveIgnoredImagesTraceName);
CHBTraceInfo traceTrace(traceTraceName);
CHBString hBpersistence_SWDL_Log_SvmInfoIgnoreImagPath(hBpersistence_SWDL_Log_SvmInfoIgnoreImagText);
CASWDLString hBpersistence_SWDL_MainUnitIgnoreImagesPath(hBpersistence_SWDL_MainUnitIgnoreImagesText);
CNavStringList navStringList;
