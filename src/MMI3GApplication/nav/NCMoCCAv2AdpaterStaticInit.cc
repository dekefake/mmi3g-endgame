/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mainTrace=0x08e88d98 _GLOBAL__I_mainTrace=0x08e88d7c _Z41__static_initialization_and_destruction_0ii=0x08e88c1c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN14CHBPointerListC1Ev=0x08e88804 _ZN14CHBPointerListD1Ev=0x0805f374 _ZN21CNavCoreAdapterThreadC1Ev=0x08e88730 _ZN21CNavCoreAdapterThreadD1Ev=0x08e88bfc mainTrace=0x09d131ec navCoreAdapterThread=0x09d131dc pointerList=0x09d131cc startMilliseconds=0x09d131b0 workerThreadMainTrace=0x09d131c0 wrapperThreadMainTrace=0x09d131b4 */
#include "CHBTraceInfo.h"

class CNavCoreAdapterThread {
public:
    CNavCoreAdapterThread();
    ~CNavCoreAdapterThread();

private:
    int m_data[4];
};

class CHBPointerList {
public:
    CHBPointerList();
    ~CHBPointerList();

private:
    int m_data[4];
};

int currentMilliseconds() __asm__("FUN_08e883a4");

extern const char mainTraceName[] __asm__("s_09875ff0");
extern const char workerThreadMainTraceName[] __asm__("s_09876020");
extern const char wrapperThreadMainTraceName[] __asm__("s_09876054");

CHBTraceInfo mainTrace(mainTraceName);
CNavCoreAdapterThread navCoreAdapterThread;
CHBPointerList pointerList;
CHBTraceInfo workerThreadMainTrace(workerThreadMainTraceName);
CHBTraceInfo wrapperThreadMainTrace(wrapperThreadMainTraceName);
int startMilliseconds = currentMilliseconds();
