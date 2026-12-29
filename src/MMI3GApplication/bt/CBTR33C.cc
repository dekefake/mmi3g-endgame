/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CBthsHmiCtrlClass.h"

extern const CHBTraceInfo trace88336ec __asm__("d_09cfd190");
extern const char mA[] __asm__("s_0966176c");
extern const char mB[] __asm__("s_09661790");
extern const char mC[] __asm__("s_096617bc");

class CBthsSms33C : public CBthsSms {
public:
    void reply088336ec(const int *a) __asm__("FUN_088336ec");
};

void CBthsSms33C::reply088336ec(const int *a)
{
    CHBTrace t(&trace88336ec);
    if (t.isEnabled(64))
        t.debug(mA, m_ctrl->bthsId());
    switch (*a) {
    case 0:
        if (m_ctrl->m_access.api())
            m_ctrl->m_access.api()->v81(m_7c[3], 1, m_ctrl->m_request.m_userData);
        break;
    case 6:
        if (t.isEnabled(64))
            t.debug(mB, m_ctrl->bthsId());
        if (m_ctrl->m_access.api())
            m_ctrl->m_access.api()->v81(m_7c[3], 10, m_ctrl->m_request.m_userData);
        break;
    default:
        if (t.isEnabled(64))
            t.debug(mC, m_ctrl->bthsId(), *a);
        if (m_ctrl->m_access.api())
            m_ctrl->m_access.api()->v81(m_7c[3], 9, m_ctrl->m_request.m_userData);
        break;
    }
    m_ctrl->endRequest();
}
