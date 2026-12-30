/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */

#include "CHBEvent.h"

class CCarComfortModel;

class CCarComfortBAPHandler {
public:
    void vf7c() __asm__("FUN_08854a20");

private:
    int m_0[11];
    CCarComfortModel *m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

CHBEvent *rdkRecord(CCarComfortModel *model) __asm__("FUN_091e442a");
CHBEvent *wiperRecord(CCarComfortModel *model) __asm__("FUN_091e452e");
CHBEvent *doorLockingRecord(CCarComfortModel *model) __asm__("FUN_091e4556");
CHBEvent *seatRecord(CCarComfortModel *model) __asm__("FUN_091e45ba");

void CCarComfortBAPHandler::vf7c()
{
    m_48 = 0;
    m_52 = 0;
    m_56 = 0;
    m_60 = 0;
    rdkRecord(m_44)->send();
    wiperRecord(m_44)->send();
    doorLockingRecord(m_44)->send();
    seatRecord(m_44)->send();
}
