/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_globalTrace=0x085181e4 _GLOBAL__I_globalTrace=0x085181c8 _Z41__static_initialization_and_destruction_0ii=0x085180ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN19CPersistenceInitObjC1Ev=0x08517f40 _ZN19CPersistenceInitObjD1Ev=0x0805f374 _ZN8CHBMutexC1Ev=0x08081b74 _ZN8CHBMutexD1Ev=0x08081b8c globalTrace=0x09cdf4e8 mostPayload=0x09cdf4d0 mutex=0x09cdf4b8 persistenceInitObj=0x09cdf4c0 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

class CPersistenceInitObj {
public:
    CPersistenceInitObj();
    ~CPersistenceInitObj();

private:
    int m_data[4];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

private:
    int m_data[6];
};

extern const char globalTraceName[] __asm__("s_0954b1cc");

CHBTraceInfo globalTrace(globalTraceName);
CPersistenceInitObj persistenceInitObj;
CHBMutex mutex;
CMostPayload mostPayload;
