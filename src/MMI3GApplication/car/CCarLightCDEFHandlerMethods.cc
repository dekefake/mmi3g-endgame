/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CCarLightModel;

class CCarLightCDEFHandler {
public:
    void vf48() __asm__("FUN_08868208");

private:
    int m_0[6];
    CCarLightModel *m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

class CCarLightModel {
public:
    CHBEvent *innenLichtConfig() __asm__("FUN_091f37e6");
    CHBEvent *innenLichtProfil() __asm__("FUN_091f37fa");
    CHBEvent *innenLichtDaten() __asm__("FUN_091f380e");
    CHBEvent *comingLeavingTime() __asm__("FUN_091f3822");
    CHBEvent *fahrlicht() __asm__("FUN_091f3836");
};

void CCarLightCDEFHandler::vf48()
{
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    m_24->innenLichtConfig()->send();
    m_24->innenLichtProfil()->send();
    m_24->innenLichtDaten()->send();
    m_24->comingLeavingTime()->send();
    m_24->fahrlicht()->send();
}
