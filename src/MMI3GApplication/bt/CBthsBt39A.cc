/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CBthsHmiCtrlClass.h"

class CBths39A {
public:
    void f08837f44(const int *a, const int *b) __asm__("FUN_08837f44");

private:
    char m_0[0x164];
    int m_164;
    char m_168[0x300 - 0x168];
    CBthsHmiCtrl *m_hmi;
};

extern const CHBTraceInfo trace08837f44 __asm__("d_09cfd544");
extern const char msgA08837f44[] __asm__("s_096638e0");
extern const char msgB08837f44[] __asm__("s_09663910");
extern const char msgC08837f44[] __asm__("s_09663944");
extern const char msgD08837f44[] __asm__("s_09663978");

void CBths39A::f08837f44(const int *a, const int *b)
{
    CHBTrace trace(&trace08837f44);
    if (trace.isEnabled(64))
        trace.debug(msgA08837f44, m_hmi->bthsId());
    switch (m_164) {
    case 5:
        if (*a) {
            if (trace.isEnabled(64))
                trace.debug(msgB08837f44, m_hmi->bthsId());
            if (m_hmi->m_access.api())
                m_hmi->m_access.api()->respAddressBookCreateEntry(0, 1, m_hmi->m_request.m_userData);
        } else {
            if (trace.isEnabled(64))
                trace.debug(msgC08837f44, m_hmi->bthsId());
            if (m_hmi->m_access.api())
                m_hmi->m_access.api()->respAddressBookCreateEntry(b[1], 1, m_hmi->m_request.m_userData);
        }
        m_164 = 0;
        m_hmi->endRequest();
        break;
    case 6:
        if (*a) {
            if (trace.isEnabled(64))
                trace.debug(msgB08837f44, m_hmi->bthsId());
            if (m_hmi->m_access.api())
                m_hmi->m_access.api()->respAddressBookUpdateEntry(1, m_hmi->m_request.m_userData);
        } else {
            if (trace.isEnabled(64))
                trace.debug(msgC08837f44, m_hmi->bthsId());
            if (m_hmi->m_access.api())
                m_hmi->m_access.api()->respAddressBookUpdateEntry(1, m_hmi->m_request.m_userData);
        }
        m_164 = 0;
        m_hmi->endRequest();
        break;
    default:
        if (trace.isEnabled(64))
            trace.debug(msgD08837f44, m_hmi->bthsId());
        break;
    }
}
