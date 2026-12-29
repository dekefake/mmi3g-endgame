/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x086fbbf8 _GLOBAL__I_constructorTrace=0x086fbbdc _Z41__static_initialization_and_destruction_0ii=0x086fb9b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN16CDSIExceptionMapC1Ev=0x086fb584 _ZN8CHBMutexC1Ev=0x08081b74 _ZN8CHBMutexD1Ev=0x08081b8c addCurrentThreadTrace=0x09cf5f2c clearCurrentThreadExceptionTrace=0x09cf5ef0 constructorTrace=0x09cf5f38 dumpTrace=0x09cf5ed8 getCurrentThreadExceptionTrace=0x09cf5f08 getCurrentThreadIdentifierTrace=0x09cf5f20 getErrorCodeTextTrace=0x09cf5ecc getThreadInfoIndexTrace=0x09cf5ee4 mutex=0x09cf5dfc removeCurrentThreadTrace=0x09cf5f14 s_exceptionMap=0x09cf5e04 setCurrentThreadExceptionTrace=0x09cf5efc */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

class CDSIExceptionMap {
public:
    CDSIExceptionMap();
    ~CDSIExceptionMap() {}

private:
    int m_data[50];
};

extern const char constructorTraceName[] __asm__("s_095d4428");
extern const char addCurrentThreadTraceName[] __asm__("s_095d4454");
extern const char getCurrentThreadIdentifierTraceName[] __asm__("s_095d4484");
extern const char removeCurrentThreadTraceName[] __asm__("s_095d44bc");
extern const char getCurrentThreadExceptionTraceName[] __asm__("s_095d44f0");
extern const char setCurrentThreadExceptionTraceName[] __asm__("s_095d4528");
extern const char clearCurrentThreadExceptionTraceName[] __asm__("s_095d4560");
extern const char getThreadInfoIndexTraceName[] __asm__("s_095d459c");
extern const char dumpTraceName[] __asm__("s_095d45cc");
extern const char getErrorCodeTextTraceName[] __asm__("s_095d45f0");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo addCurrentThreadTrace(addCurrentThreadTraceName);
CHBTraceInfo getCurrentThreadIdentifierTrace(getCurrentThreadIdentifierTraceName);
CHBTraceInfo removeCurrentThreadTrace(removeCurrentThreadTraceName);
CHBTraceInfo getCurrentThreadExceptionTrace(getCurrentThreadExceptionTraceName);
CHBTraceInfo setCurrentThreadExceptionTrace(setCurrentThreadExceptionTraceName);
CHBTraceInfo clearCurrentThreadExceptionTrace(clearCurrentThreadExceptionTraceName);
CHBTraceInfo getThreadInfoIndexTrace(getThreadInfoIndexTraceName);
CHBTraceInfo dumpTrace(dumpTraceName);
CHBTraceInfo getErrorCodeTextTrace(getErrorCodeTextTraceName);
CDSIExceptionMap s_exceptionMap;
CHBMutex mutex;
