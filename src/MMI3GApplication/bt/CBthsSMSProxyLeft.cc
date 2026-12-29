/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CBthsHmiCtrlClass.h"

struct SmsEv {
    unsigned char m_0;
    char m_1[3];
    int m_4;
    int m_8;
};

extern const CHBTraceInfo trace08833cd0 __asm__("d_09cfd1fc");
extern const char msg08833cd0[] __asm__("s_096618ec");
class CBthsSMS {
public:
    void on(const SmsEv &ev) __asm__("FUN_08833cd0");

private:
    char m_0[64];
    int m_64[3];
    CBthsHmiCtrl *m_hmi;
    char m_80[24];
    int m_104;
};

void CBthsSMS::on(const SmsEv &ev)
{
    CHBTrace trace(&trace08833cd0);
    if (trace.isEnabled(64))
        trace.debug(msg08833cd0, m_hmi->bthsId());
    if (m_104 == 0) {
        int a = ev.m_4 == 1;
        int b = ev.m_8 == 1;
        if (m_hmi->m_access.api())
            m_hmi->m_access.api()->v89(ev.m_0, a, b);
    }
}
