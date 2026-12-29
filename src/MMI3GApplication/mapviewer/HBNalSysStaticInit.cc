/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initTrace=0x09373250 _GLOBAL__I_initTrace=0x09373234 _Z41__static_initialization_and_destruction_0ii=0x09372f44 _ZN10CGNalMutexC1Eii=0x080847d8 _ZN10CGNalMutexD1Ev=0x080847ec _ZN12CHBConditionC1Ev=0x0807ff34 _ZN12CHBConditionD1Ev=0x0807ff4c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CGNalHeapC1Ev=0x093c7804 _ZN9CGNalHeapD1Ev=0x093c7884 _ZN9CGNalListC1Ei=0x08de13ac _ZN9CGNalListD1Ev=0x0805f374 deinitTrace=0x09d8d934 initTrace=0x09d8d940 lldHandleRxMessageTrace=0x09d8d904 lldResetTrace=0x09d8d910 lldSendMlbMessageTrace=0x09d8d8f8 lldStartTrace=0x09d8d91c nalCondition=0x09d8d7ec nalHeap=0x09d8c664 nalList=0x09d8d7d4 nalMutex=0x09d8d7e4 nalMutexes=0x09d8d7f8 nalSysAttachI2cInterruptTrace=0x09d8d8e0 nalSysLldBufferFreedTrace=0x09d8d8c8 nalSysLldI2cReceivedTrace=0x09d8d8d4 nalSysLldTransmitI2CTrace=0x09d8d8ec onInitializedTrace=0x09d8d928 */
#include "CHBTraceInfo.h"

class CGNalMutex {
public:
    CGNalMutex(int count = 1, int flags = 0);
    ~CGNalMutex();

private:
    int m_data[2];
};

class CHBCondition {
public:
    CHBCondition();
    ~CHBCondition();

private:
    int m_data[3];
};

class CGNalHeap {
public:
    CGNalHeap();
    ~CGNalHeap();

private:
    int m_data[1116];
};

class CGNalList {
public:
    CGNalList(int capacity);
    ~CGNalList();

private:
    int m_data[4];
};

extern const char initTraceName[] __asm__("s_09a19c94");
extern const char deinitTraceName[] __asm__("s_09a19cc0");
extern const char onInitializedTraceName[] __asm__("s_09a19cec");
extern const char lldStartTraceName[] __asm__("s_09a19d20");
extern const char lldResetTraceName[] __asm__("s_09a19d50");
extern const char lldHandleRxMessageTraceName[] __asm__("s_09a19d80");
extern const char lldSendMlbMessageTraceName[] __asm__("s_09a19db8");
extern const char nalSysLldTransmitI2CTraceName[] __asm__("s_09a19df0");
extern const char nalSysAttachI2cInterruptTraceName[] __asm__("s_09a19e2c");
extern const char nalSysLldI2cReceivedTraceName[] __asm__("s_09a19e6c");
extern const char nalSysLldBufferFreedTraceName[] __asm__("s_09a19ea8");

CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo deinitTrace(deinitTraceName);
CHBTraceInfo onInitializedTrace(onInitializedTraceName);
CHBTraceInfo lldStartTrace(lldStartTraceName);
CHBTraceInfo lldResetTrace(lldResetTraceName);
CHBTraceInfo lldHandleRxMessageTrace(lldHandleRxMessageTraceName);
CHBTraceInfo lldSendMlbMessageTrace(lldSendMlbMessageTraceName);
CHBTraceInfo nalSysLldTransmitI2CTrace(nalSysLldTransmitI2CTraceName);
CHBTraceInfo nalSysAttachI2cInterruptTrace(nalSysAttachI2cInterruptTraceName);
CHBTraceInfo nalSysLldI2cReceivedTrace(nalSysLldI2cReceivedTraceName);
CHBTraceInfo nalSysLldBufferFreedTrace(nalSysLldBufferFreedTraceName);
CGNalMutex nalMutexes[26];
CHBCondition nalCondition;
CGNalHeap nalHeap;
CGNalMutex nalMutex;
CGNalList nalList(10);
