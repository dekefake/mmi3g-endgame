/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initTrace=0x09371fcc _GLOBAL__I_initTrace=0x09371fb0 _Z41__static_initialization_and_destruction_0ii=0x09371c14 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN14CNalClientListC1Ev=0x0806244c _ZN14CNalClientListD1Ev=0x080624a4 busStatusTrace=0x09d8c4a8 configStatusTrace=0x09d8c4c0 enterNetworkTrace=0x09d8c568 i2cServiceNeededTrace=0x09d8c4fc initTrace=0x09d8c574 isStarted=0x09d8c4a0 mlbCtrlServiceNeededTrace=0x09d8c514 mlbDataServiceNeededTrace=0x09d8c508 mutex=0x09d8c490 mutex2=0x09d8c488 nalClientList=0x09d8c478 nalListener=0x09d8c4a4 packetizerCloseTrace=0x09d8c4cc packetizerConnectTrace=0x09d8c4d8 sendFBlockListTrace=0x09d8c544 sendMessageTrace=0x09d8c550 serviceNeededTrace=0x09d8c520 serviceTrace=0x09d8c55c setBoundaryTrace=0x09d8c4e4 setExclusiveTransmissionModeTrace=0x09d8c4b4 setTxGainTrace=0x09d8c4f0 startMhpTxDelayTimerTrace=0x09d8c52c startTimerTrace=0x09d8c538 state498=0x09d8c498 state49c=0x09d8c49c */
#include "CHBMutex.h"
#include "CHBTraceInfo.h"

class CNalClientList {
public:
    CNalClientList();
    ~CNalClientList();

private:
    int m_data[4];
};

extern const char initTraceName[] __asm__("s_09a19284");
extern const char enterNetworkTraceName[] __asm__("s_09a192ac");
extern const char serviceTraceName[] __asm__("s_09a192dc");
extern const char sendMessageTraceName[] __asm__("s_09a19308");
extern const char sendFBlockListTraceName[] __asm__("s_09a19338");
extern const char startTimerTraceName[] __asm__("s_09a19368");
extern const char startMhpTxDelayTimerTraceName[] __asm__("s_09a19394");
extern const char serviceNeededTraceName[] __asm__("s_09a193cc");
extern const char mlbCtrlServiceNeededTraceName[] __asm__("s_09a193fc");
extern const char mlbDataServiceNeededTraceName[] __asm__("s_09a19434");
extern const char i2cServiceNeededTraceName[] __asm__("s_09a1946c");
extern const char setTxGainTraceName[] __asm__("s_09a194a0");
extern const char setBoundaryTraceName[] __asm__("s_09a194cc");
extern const char packetizerConnectTraceName[] __asm__("s_09a194fc");
extern const char packetizerCloseTraceName[] __asm__("s_09a19530");
extern const char configStatusTraceName[] __asm__("s_09a19564");
extern const char setExclusiveTransmissionModeTraceName[] __asm__("s_09a19594");
extern const char busStatusTraceName[] __asm__("s_09a195d4");

CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo enterNetworkTrace(enterNetworkTraceName);
CHBTraceInfo serviceTrace(serviceTraceName);
CHBTraceInfo sendMessageTrace(sendMessageTraceName);
CHBTraceInfo sendFBlockListTrace(sendFBlockListTraceName);
CHBTraceInfo startTimerTrace(startTimerTraceName);
CHBTraceInfo startMhpTxDelayTimerTrace(startMhpTxDelayTimerTraceName);
CHBTraceInfo serviceNeededTrace(serviceNeededTraceName);
CHBTraceInfo mlbCtrlServiceNeededTrace(mlbCtrlServiceNeededTraceName);
CHBTraceInfo mlbDataServiceNeededTrace(mlbDataServiceNeededTraceName);
CHBTraceInfo i2cServiceNeededTrace(i2cServiceNeededTraceName);
CHBTraceInfo setTxGainTrace(setTxGainTraceName);
CHBTraceInfo setBoundaryTrace(setBoundaryTraceName);
CHBTraceInfo packetizerConnectTrace(packetizerConnectTraceName);
CHBTraceInfo packetizerCloseTrace(packetizerCloseTraceName);
CHBTraceInfo configStatusTrace(configStatusTraceName);
CHBTraceInfo setExclusiveTransmissionModeTrace(setExclusiveTransmissionModeTraceName);
CHBTraceInfo busStatusTrace(busStatusTraceName);
void *nalListener;
int isStarted;
int state49c;
int state498;
CHBMutexPair mutex(1, 0);
CHBMutexPair mutex2(1, 0);
CNalClientList nalClientList;
