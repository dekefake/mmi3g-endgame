/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CCarLightModel;

class CCarLightBAPHandler {
public:
    void vf48() __asm__("FUN_088698b8");

private:
    int m_0[6];
    CCarLightModel *m_24;
    int m_28;
    int m_32;
};

CHBEvent *interiorLightRecord(CCarLightModel *model) __asm__("FUN_091e4466");
CHBEvent *exteriorLightRecord(CCarLightModel *model) __asm__("FUN_091e448e");

void CCarLightBAPHandler::vf48()
{
    m_28 = 0;
    m_32 = 0;
    interiorLightRecord(m_24)->send();
    exteriorLightRecord(m_24)->send();
}
