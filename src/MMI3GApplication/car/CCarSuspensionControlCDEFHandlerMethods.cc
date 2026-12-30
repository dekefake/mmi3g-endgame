/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CCarSuspensionControlModel;
class CTmcLocationTables;

class CCarSuspensionControlCDEFHandler {
public:
    void setAvailableLocationTables(const CTmcLocationTables &tables) __asm__("FUN_08875ff4");
    void vf4c() __asm__("FUN_08876840");

private:
    int m_0[6];
    CCarSuspensionControlModel *m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CCarSuspensionControlModel {
public:
    CHBEvent *vierCLProfil() __asm__("FUN_091f3746");
    CHBEvent *vierCLConfig() __asm__("FUN_091f375a");
    CHBEvent *vierCLSetup() __asm__("FUN_091f376e");
};

void CCarSuspensionControlCDEFHandler::setAvailableLocationTables(const CTmcLocationTables &tables)
{
}

void CCarSuspensionControlCDEFHandler::vf4c()
{
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_24->vierCLProfil()->send();
    m_24->vierCLConfig()->send();
    m_24->vierCLSetup()->send();
}
