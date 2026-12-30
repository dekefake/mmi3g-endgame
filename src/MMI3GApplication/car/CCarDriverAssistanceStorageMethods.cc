/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CCarDriverAssistanceStorage {
public:
    void vf4c() __asm__("FUN_0885bdd0");

private:
    int m_0[6];
    int m_24;
    int m_28;
    int m_32;
};

CHBEvent *resolveModeA(int target) __asm__("FUN_091f371e");
CHBEvent *zeitLueckeRecord(int model) __asm__("FUN_091f3732");

void CCarDriverAssistanceStorage::vf4c()
{
    m_28 = 0;
    m_32 = 0;
    resolveModeA(m_24)->send();
    zeitLueckeRecord(m_24)->send();
}
