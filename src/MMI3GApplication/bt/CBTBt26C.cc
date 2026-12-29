/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CBthsHmiCtrlClass.h"

class CBthsPhonebook26C {
public:
    void f08838374(const int *a) __asm__("FUN_08838374");
    void f08838d4c(const int *a) __asm__("FUN_08838d4c");
    void f08838f68(const int *a) __asm__("FUN_08838f68");

private:
    char m_0[0x300];
    CBthsHmiCtrl *m_hmi;
};

extern const CHBTraceInfo trace08838374 __asm__("d_09cfd508");
extern const char msg08838374[] __asm__("s_09663a80");
extern const CHBTraceInfo trace08838d4c __asm__("d_09cfd4b4");
extern const char msg08838d4c[] __asm__("s_09663e78");
extern const CHBTraceInfo trace08838f68 __asm__("d_09cfd3f4");
extern const char msg08838f68[] __asm__("s_09663f4c");

void CBthsPhonebook26C::f08838374(const int *a)
{
    CHBTrace trace(&trace08838374);
    if (trace.isEnabled(64))
        trace.debug(msg08838374, m_hmi->bthsId());
    if (*a == 0) {
        if (m_hmi->m_access.api())
            m_hmi->m_access.api()->v147(1, m_hmi->m_request.m_userData);
    } else {
        if (m_hmi->m_access.api())
            m_hmi->m_access.api()->v147(5, m_hmi->m_request.m_userData);
    }
    m_hmi->endRequest();
}

void CBthsPhonebook26C::f08838d4c(const int *a)
{
    CHBTrace trace(&trace08838d4c);
    if (trace.isEnabled(64))
        trace.debug(msg08838d4c, m_hmi->bthsId());
    if (*a == 0) {
        if (m_hmi->m_access.api())
            m_hmi->m_access.api()->respAddressBookSetProfile(1, m_hmi->m_request.m_userData);
    } else {
        if (m_hmi->m_access.api())
            m_hmi->m_access.api()->respAddressBookSetProfile(4, m_hmi->m_request.m_userData);
    }
    m_hmi->endRequest();
}

void CBthsPhonebook26C::f08838f68(const int *a)
{
    CHBTrace trace(&trace08838f68);
    if (trace.isEnabled(64))
        trace.debug(msg08838f68, m_hmi->bthsId());
    if (*a == 0) {
        if (m_hmi->m_access.api())
            m_hmi->m_access.api()->v154(1, m_hmi->m_request.m_userData);
    } else {
        if (m_hmi->m_access.api())
            m_hmi->m_access.api()->v154(3, m_hmi->m_request.m_userData);
    }
    m_hmi->endRequest();
}
