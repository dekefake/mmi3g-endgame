/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendACMiddleExhaustionTrace=0x08847934 _GLOBAL__I_sendACMiddleExhaustionTrace=0x08847918 _Z41__static_initialization_and_destruction_0ii=0x088472fc _ZN10SClockTimeC1Ev=0x09154a74 _ZN10SClockTimeD1Ev=0x09154ae8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfda20 convertMOSTLuftVerteilungToDSITrace=0x09cfd948 initSendKlimaStatusTrace=0x09cfd960 initSendTimerTrace=0x09cfd954 processEventCSPHCarKombiNotificationEventTrace=0x09cfd924 processEventCSPHPersistenceNotificationEventTrace=0x09cfd930 processStatusKlimaConfigTrace=0x09cfd9e4 processStatusKlimaLuftVerteilungTrace=0x09cfd9fc processStatusKlimaSGAnzeigeTrace=0x09cfda14 processStatusKlimaSetupTrace=0x09cfd9f0 processStatusKlimaStandAnzeigeTrace=0x09cfda2c processStatusKlimaStandConfigTrace=0x09cfd9d8 processStatusKlimaTemperaturTrace=0x09cfda08 processStatusSitzConfigTrace=0x09cfd9a8 processStatusSitzHeizungTrace=0x09cfd9c0 processStatusSitzLueftungTrace=0x09cfd9b4 processStatusStandHeizungTrace=0x09cfda38 processStatusTemperatureUnitTrace=0x09cfd93c processStatusTimerTrace=0x09cfd9cc sClockTime=0x09cfd904 sendACMiddleExhaustionTrace=0x09cfda98 sendAUXOperationTimeTrace=0x09cfda44 sendAUXTimerTrace=0x09cfda50 sendGetAuxTimerTrace=0x09cfda5c sendKlimaLuftVerteilungTrace=0x09cfd984 sendKlimaSGAnzeigeTrace=0x09cfd99c sendKlimaTemperaturTrace=0x09cfd990 sendSitzHeizungTrace=0x09cfd978 sendSitzLueftungTrace=0x09cfd96c sendSwitchAUXAuxHeaterTrace=0x09cfda68 sendSwitchAUXHeaterTrace=0x09cfda74 sendSwitchAUXQuickheaterTrace=0x09cfda80 sendSwitchAUXTimerStatusTrace=0x09cfda8c setACMetricTrace=0x09cfd918 setHMIIsReadyTrace=0x09cfd90c */
#include "CHBTraceInfo.h"

class SClockTime {
public:
    SClockTime();
    ~SClockTime();

private:
    int m_data[2];
};

extern const char sendACMiddleExhaustionTraceName[] __asm__("s_09668850");
extern const char sendSwitchAUXTimerStatusTraceName[] __asm__("s_096688ac");
extern const char sendSwitchAUXQuickheaterTraceName[] __asm__("s_09668908");
extern const char sendSwitchAUXHeaterTraceName[] __asm__("s_09668964");
extern const char sendSwitchAUXAuxHeaterTraceName[] __asm__("s_096689bc");
extern const char sendGetAuxTimerTraceName[] __asm__("s_09668a18");
extern const char sendAUXTimerTraceName[] __asm__("s_09668a6c");
extern const char sendAUXOperationTimeTraceName[] __asm__("s_09668abc");
extern const char processStatusStandHeizungTraceName[] __asm__("s_09668b14");
extern const char processStatusKlimaStandAnzeigeTraceName[] __asm__("s_09668b74");
extern const char constructorTraceName[] __asm__("s_09668bd8");
extern const char processStatusKlimaSGAnzeigeTraceName[] __asm__("s_09668c28");
extern const char processStatusKlimaTemperaturTraceName[] __asm__("s_09668c88");
extern const char processStatusKlimaLuftVerteilungTraceName[] __asm__("s_09668ce8");
extern const char processStatusKlimaSetupTraceName[] __asm__("s_09668d4c");
extern const char processStatusKlimaConfigTraceName[] __asm__("s_09668da8");
extern const char processStatusKlimaStandConfigTraceName[] __asm__("s_09668e04");
extern const char processStatusTimerTraceName[] __asm__("s_09668e68");
extern const char processStatusSitzHeizungTraceName[] __asm__("s_09668ec0");
extern const char processStatusSitzLueftungTraceName[] __asm__("s_09668f1c");
extern const char processStatusSitzConfigTraceName[] __asm__("s_09668f7c");
extern const char sendKlimaSGAnzeigeTraceName[] __asm__("s_09668fd8");
extern const char sendKlimaTemperaturTraceName[] __asm__("s_09669030");
extern const char sendKlimaLuftVerteilungTraceName[] __asm__("s_09669088");
extern const char sendSitzHeizungTraceName[] __asm__("s_096690e4");
extern const char sendSitzLueftungTraceName[] __asm__("s_09669138");
extern const char initSendKlimaStatusTraceName[] __asm__("s_0966918c");
extern const char initSendTimerTraceName[] __asm__("s_096691e4");
extern const char convertMOSTLuftVerteilungToDSITraceName[] __asm__("s_09669238");
extern const char processStatusTemperatureUnitTraceName[] __asm__("s_0966929c");
extern const char processEventCSPHPersistenceNotificationEventTraceName[] __asm__("s_096692fc");
extern const char processEventCSPHCarKombiNotificationEventTraceName[] __asm__("s_0966936c");
extern const char setACMetricTraceName[] __asm__("s_096693dc");
extern const char setHMIIsReadyTraceName[] __asm__("s_0966942c");

CHBTraceInfo sendACMiddleExhaustionTrace(sendACMiddleExhaustionTraceName);
CHBTraceInfo sendSwitchAUXTimerStatusTrace(sendSwitchAUXTimerStatusTraceName);
CHBTraceInfo sendSwitchAUXQuickheaterTrace(sendSwitchAUXQuickheaterTraceName);
CHBTraceInfo sendSwitchAUXHeaterTrace(sendSwitchAUXHeaterTraceName);
CHBTraceInfo sendSwitchAUXAuxHeaterTrace(sendSwitchAUXAuxHeaterTraceName);
CHBTraceInfo sendGetAuxTimerTrace(sendGetAuxTimerTraceName);
CHBTraceInfo sendAUXTimerTrace(sendAUXTimerTraceName);
CHBTraceInfo sendAUXOperationTimeTrace(sendAUXOperationTimeTraceName);
CHBTraceInfo processStatusStandHeizungTrace(processStatusStandHeizungTraceName);
CHBTraceInfo processStatusKlimaStandAnzeigeTrace(processStatusKlimaStandAnzeigeTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processStatusKlimaSGAnzeigeTrace(processStatusKlimaSGAnzeigeTraceName);
CHBTraceInfo processStatusKlimaTemperaturTrace(processStatusKlimaTemperaturTraceName);
CHBTraceInfo processStatusKlimaLuftVerteilungTrace(processStatusKlimaLuftVerteilungTraceName);
CHBTraceInfo processStatusKlimaSetupTrace(processStatusKlimaSetupTraceName);
CHBTraceInfo processStatusKlimaConfigTrace(processStatusKlimaConfigTraceName);
CHBTraceInfo processStatusKlimaStandConfigTrace(processStatusKlimaStandConfigTraceName);
CHBTraceInfo processStatusTimerTrace(processStatusTimerTraceName);
CHBTraceInfo processStatusSitzHeizungTrace(processStatusSitzHeizungTraceName);
CHBTraceInfo processStatusSitzLueftungTrace(processStatusSitzLueftungTraceName);
CHBTraceInfo processStatusSitzConfigTrace(processStatusSitzConfigTraceName);
CHBTraceInfo sendKlimaSGAnzeigeTrace(sendKlimaSGAnzeigeTraceName);
CHBTraceInfo sendKlimaTemperaturTrace(sendKlimaTemperaturTraceName);
CHBTraceInfo sendKlimaLuftVerteilungTrace(sendKlimaLuftVerteilungTraceName);
CHBTraceInfo sendSitzHeizungTrace(sendSitzHeizungTraceName);
CHBTraceInfo sendSitzLueftungTrace(sendSitzLueftungTraceName);
CHBTraceInfo initSendKlimaStatusTrace(initSendKlimaStatusTraceName);
CHBTraceInfo initSendTimerTrace(initSendTimerTraceName);
CHBTraceInfo convertMOSTLuftVerteilungToDSITrace(convertMOSTLuftVerteilungToDSITraceName);
CHBTraceInfo processStatusTemperatureUnitTrace(processStatusTemperatureUnitTraceName);
CHBTraceInfo processEventCSPHPersistenceNotificationEventTrace(processEventCSPHPersistenceNotificationEventTraceName);
CHBTraceInfo processEventCSPHCarKombiNotificationEventTrace(processEventCSPHCarKombiNotificationEventTraceName);
CHBTraceInfo setACMetricTrace(setACMetricTraceName);
CHBTraceInfo setHMIIsReadyTrace(setHMIIsReadyTraceName);
SClockTime sClockTime;
