/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CCarDriverAssistanceListener {
public:
    void vf4c() __asm__("FUN_088595c4");

private:
    int m_0[6];
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

CHBEvent *resolveAcc(int handle) __asm__("FUN_091e4402");
CHBEvent *resolveFlagC(int handle) __asm__("FUN_091e4698");
CHBEvent *resolveSwa(int handle) __asm__("FUN_091e46c8");
CHBEvent *resolveAwv(int handle) __asm__("FUN_091e46f8");
CHBEvent *resolveFlagA(int handle) __asm__("FUN_091e4770");

void CCarDriverAssistanceListener::vf4c()
{
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    resolveAcc(m_24)->send();
    resolveFlagA(m_24)->send();
    resolveFlagC(m_24)->send();
    resolveSwa(m_24)->send();
    resolveAwv(m_24)->send();
}
