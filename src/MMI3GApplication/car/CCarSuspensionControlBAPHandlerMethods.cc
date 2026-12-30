/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CCarSuspensionControlBAPHandler {
public:
    void vf4c() __asm__("FUN_0887779c");

private:
    int m_0[6];
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CHBEvent *resolveSuspensionA(int model) __asm__("FUN_091e466e");
CHBEvent *resolveSuspensionB(int model) __asm__("FUN_091e4740");

void CCarSuspensionControlBAPHandler::vf4c()
{
    m_32 = 0;
    m_36 = 0;
    resolveSuspensionA(m_24)->send();
    resolveSuspensionB(m_24)->send();
}
