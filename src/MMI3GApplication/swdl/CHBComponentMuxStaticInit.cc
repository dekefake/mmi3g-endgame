/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_loadIdTrace=0x08073724 _GLOBAL__I_loadIdTrace=0x08073708 _Z41__static_initialization_and_destruction_0ii=0x08073628 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN25CComponentLinkThreadLocalC1Ev=0x0807288c _ZN25CComponentLinkThreadLocalD1Ev=0x08073608 componentLinkThreadLocal=0x09a6b384 loadIdTrace=0x09a6b3a0 processEventTrace=0x09a6b394 */
#include "CHBTraceInfo.h"

class CComponentLinkThreadLocal {
public:
    CComponentLinkThreadLocal();
    ~CComponentLinkThreadLocal();

private:
    int m_data[4];
};

extern const char loadIdTraceName[] __asm__("s_093d4f90");
extern const char processEventTraceName[] __asm__("s_093d4fc8");

CHBTraceInfo loadIdTrace(loadIdTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CComponentLinkThreadLocal componentLinkThreadLocal;
