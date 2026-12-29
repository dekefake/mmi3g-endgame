/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CBthsHmiCtrlClass.h"

class CBthsPhonebook24A {
public:
    void f0883852c() __asm__("FUN_0883852c");
    void f088385e0() __asm__("FUN_088385e0");

private:
    char m_0[0x164];
    int m_164;
    char m_168[0x300 - 0x168];
    CBthsHmiCtrl *m_hmi;
};

extern const CHBTraceInfo trace0883852c __asm__("d_09cfd454");
extern const char msg0883852c[] __asm__("s_09663ae8");
extern const CHBTraceInfo trace088385e0 __asm__("d_09cfd448");
extern const char msg088385e0[] __asm__("s_09663b18");

void CBthsPhonebook24A::f0883852c()
{
    CHBTrace trace(&trace0883852c);
    if (trace.isEnabled(64))
        trace.debug(msg0883852c, m_hmi->bthsId());
    if (m_hmi->m_access.api())
        m_hmi->m_access.api()->respAddressBookRead(4, m_hmi->m_request.m_userData);
    m_164 = 0;
    m_hmi->endRequest();
}

void CBthsPhonebook24A::f088385e0()
{
    CHBTrace trace(&trace088385e0);
    if (trace.isEnabled(64))
        trace.debug(msg088385e0, m_hmi->bthsId());
    if (m_hmi->m_access.api())
        m_hmi->m_access.api()->respAddressBookReadNext(4, m_hmi->m_request.m_userData);
    m_164 = 0;
    m_hmi->endRequest();
}
