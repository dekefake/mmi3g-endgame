/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_findTrace=0x08072248 _GLOBAL__I_findTrace=0x0807222c _Z41__static_initialization_and_destruction_0ii=0x08072170 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN31CErrorMemoryListenerThreadLocalC1Ev=0x0807145c _ZN31CErrorMemoryListenerThreadLocalD1Ev=0x08072150 errorMemoryListenerThreadLocal=0x09a6b35c findTrace=0x09a6b36c */
#include "CHBTraceInfo.h"

class CErrorMemoryListenerThreadLocal {
public:
    CErrorMemoryListenerThreadLocal();
    ~CErrorMemoryListenerThreadLocal();

private:
    int m_data[4];
};

extern const char findTraceName[] __asm__("s_093d4dd4");

CHBTraceInfo findTrace(findTraceName);
CErrorMemoryListenerThreadLocal errorMemoryListenerThreadLocal;
