/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cDSICtrl_constructorTrace=0x086fb568 _GLOBAL__I_cDSICtrl_constructorTrace=0x086fb54c _Z41__static_initialization_and_destruction_0ii=0x086fb13c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN13CDSICtrlStateC1Ei=0x086f994c _ZN13CDSICtrlStateD1Ev=0x086fb124 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 cDSICtrl_addChannelTrace=0x09cf5dc0 cDSICtrl_addServiceAdapterTrace=0x09cf5de4 cDSICtrl_constructorTrace=0x09cf5df0 cDSICtrl_createDefaultChannelTrace=0x09cf5d24 cDSICtrl_getEnvValueTrace=0x09cf5d54 cDSICtrl_getServiceAdapterTrace=0x09cf5dcc cDSICtrl_isEnvSetTrace=0x09cf5d78 cDSICtrl_isEnvValue_intTrace=0x09cf5d60 cDSICtrl_isEnvValue_stringTrace=0x09cf5d6c cDSICtrl_isServiceEnabledTrace=0x09cf5d3c cDSICtrl_prepareAccessRoleListTrace=0x09cf5d30 cDSICtrl_removeChannelTrace=0x09cf5db4 cDSICtrl_removeServiceAdapterTrace=0x09cf5dd8 cDSICtrl_requestComponentStartTrace=0x09cf5d90 cDSICtrl_requestComponentStopTrace=0x09cf5d84 cDSICtrl_requestStartTrace=0x09cf5da8 cDSICtrl_requestStopTrace=0x09cf5d9c cDSICtrl_setIgnoredComponentsVarTrace=0x09cf5d48 callbacksTrace=0x09cf5d18 dSICtrlState=0x09cf5cc8 dSICtrlState2=0x09cf5cb0 dumpMessageSizeStatisticsCommand=0x09cf5ce0 dumpMessageTypeStatisticsCommand=0x09cf5cfc */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

class CDSICtrlState {
public:
    CDSICtrlState(int);
    ~CDSICtrlState();

private:
    int m_data[6];
};

extern const char cDSICtrl_constructorTraceName[] __asm__("s_095d3c54");
extern const char cDSICtrl_addServiceAdapterTraceName[] __asm__("s_095d3c84");
extern const char cDSICtrl_removeServiceAdapterTraceName[] __asm__("s_095d3cb8");
extern const char cDSICtrl_getServiceAdapterTraceName[] __asm__("s_095d3cf0");
extern const char cDSICtrl_addChannelTraceName[] __asm__("s_095d3d24");
extern const char cDSICtrl_removeChannelTraceName[] __asm__("s_095d3d50");
extern const char cDSICtrl_requestStartTraceName[] __asm__("s_095d3d80");
extern const char cDSICtrl_requestStopTraceName[] __asm__("s_095d3db0");
extern const char cDSICtrl_requestComponentStartTraceName[] __asm__("s_095d3de0");
extern const char cDSICtrl_requestComponentStopTraceName[] __asm__("s_095d3e18");
extern const char cDSICtrl_isEnvSetTraceName[] __asm__("s_095d3e50");
extern const char cDSICtrl_isEnvValue_stringTraceName[] __asm__("s_095d3e7c");
extern const char cDSICtrl_isEnvValue_intTraceName[] __asm__("s_095d3eb0");
extern const char cDSICtrl_getEnvValueTraceName[] __asm__("s_095d3ee0");
extern const char cDSICtrl_setIgnoredComponentsVarTraceName[] __asm__("s_095d3f10");
extern const char cDSICtrl_isServiceEnabledTraceName[] __asm__("s_095d3f4c");
extern const char cDSICtrl_prepareAccessRoleListTraceName[] __asm__("s_095d3f80");
extern const char cDSICtrl_createDefaultChannelTraceName[] __asm__("s_095d3fb8");
extern const char callbacksTraceName[] __asm__("s_095d3ff0");
CHBTraceCommandHandler dumpMessageTypeStatisticsHandler __asm__("FUN_086fa23c");
extern const char dumpMessageTypeStatisticsCommandName[] __asm__("s_095d4014");
extern const char dumpMessageTypeStatisticsCommandHelp[] __asm__("s_095d403c");
CHBTraceCommandHandler dumpMessageSizeStatisticsHandler __asm__("FUN_086fa40c");
extern const char dumpMessageSizeStatisticsCommandName[] __asm__("s_095d4058");
extern const char dumpMessageSizeStatisticsCommandHelp[] __asm__("s_095d4080");

CHBTraceInfo cDSICtrl_constructorTrace(cDSICtrl_constructorTraceName);
CHBTraceInfo cDSICtrl_addServiceAdapterTrace(cDSICtrl_addServiceAdapterTraceName);
CHBTraceInfo cDSICtrl_removeServiceAdapterTrace(cDSICtrl_removeServiceAdapterTraceName);
CHBTraceInfo cDSICtrl_getServiceAdapterTrace(cDSICtrl_getServiceAdapterTraceName);
CHBTraceInfo cDSICtrl_addChannelTrace(cDSICtrl_addChannelTraceName);
CHBTraceInfo cDSICtrl_removeChannelTrace(cDSICtrl_removeChannelTraceName);
CHBTraceInfo cDSICtrl_requestStartTrace(cDSICtrl_requestStartTraceName);
CHBTraceInfo cDSICtrl_requestStopTrace(cDSICtrl_requestStopTraceName);
CHBTraceInfo cDSICtrl_requestComponentStartTrace(cDSICtrl_requestComponentStartTraceName);
CHBTraceInfo cDSICtrl_requestComponentStopTrace(cDSICtrl_requestComponentStopTraceName);
CHBTraceInfo cDSICtrl_isEnvSetTrace(cDSICtrl_isEnvSetTraceName);
CHBTraceInfo cDSICtrl_isEnvValue_stringTrace(cDSICtrl_isEnvValue_stringTraceName);
CHBTraceInfo cDSICtrl_isEnvValue_intTrace(cDSICtrl_isEnvValue_intTraceName);
CHBTraceInfo cDSICtrl_getEnvValueTrace(cDSICtrl_getEnvValueTraceName);
CHBTraceInfo cDSICtrl_setIgnoredComponentsVarTrace(cDSICtrl_setIgnoredComponentsVarTraceName);
CHBTraceInfo cDSICtrl_isServiceEnabledTrace(cDSICtrl_isServiceEnabledTraceName);
CHBTraceInfo cDSICtrl_prepareAccessRoleListTrace(cDSICtrl_prepareAccessRoleListTraceName);
CHBTraceInfo cDSICtrl_createDefaultChannelTrace(cDSICtrl_createDefaultChannelTraceName);
CDSICtrlState dSICtrlState(0);
CDSICtrlState dSICtrlState2(0);
CHBTraceInfo callbacksTrace(callbacksTraceName);
CHBTraceCommand dumpMessageTypeStatisticsCommand(dumpMessageTypeStatisticsHandler, dumpMessageTypeStatisticsCommandName, dumpMessageTypeStatisticsCommandHelp);
CHBTraceCommand dumpMessageSizeStatisticsCommand(dumpMessageSizeStatisticsHandler, dumpMessageSizeStatisticsCommandName, dumpMessageSizeStatisticsCommandHelp);
