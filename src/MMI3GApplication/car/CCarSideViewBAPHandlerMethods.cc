/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CCarSideViewBAPHandler {
public:
    void vf44() __asm__("FUN_0886bf84");

private:
    int m_0[6];
    int m_24;
    int m_28;
};

CHBEvent *resolveSideView(int model) __asm__("FUN_091e4506");

void CCarSideViewBAPHandler::vf44()
{
    m_28 = 0;
    resolveSideView(m_24)->send();
}
