/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CHddMgrIntProxy;
struct HddObject2;

class CHddMgrIntProxy {
public:
    int requestSmartParameters(void *) __asm__("FUN_0852bec4");
    int requestIdentification(void *) __asm__("FUN_0852bf0c");
    int requestSelfTest(void *, int) __asm__("FUN_0852bf54");
};

struct HddObject2 {
    int m_pad0[70];
    char m_280[184];
    CHddMgrIntProxy *m_464;
    int m_pad468[2];
    int m_476;
};

extern const CHBTraceInfo traceInfo __asm__("d_09ce1e88");

void hddStorePersistentDataImpl(HddObject2 *self) __asm__("FUN_085e3c60");

void hddStorePersistentDataImpl(HddObject2 *self)
{
    CHBTrace trace(&traceInfo);
    self->m_476 = 3;
    self->m_464->requestSmartParameters(self->m_280);
    self->m_464->requestIdentification(self->m_280);
    self->m_464->requestSelfTest(self->m_280, 0);
}
