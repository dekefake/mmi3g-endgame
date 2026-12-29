/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarComfortModel;

class CCarComfortBAPHandler {
public:
    void vf80() __asm__("FUN_08854a88");

private:
    int m_0[11];
    CCarComfortModel *m_44;
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

CDABAttribute *rdkRecord(CCarComfortModel *model) __asm__("FUN_091e442a");
CDABAttribute *wiperRecord(CCarComfortModel *model) __asm__("FUN_091e452e");
CDABAttribute *doorLockingRecord(CCarComfortModel *model) __asm__("FUN_091e4556");
CDABAttribute *seatRecord(CCarComfortModel *model) __asm__("FUN_091e45ba");

void CCarComfortBAPHandler::vf80()
{
    rdkRecord(m_44)->enableNotification();
    wiperRecord(m_44)->enableNotification();
    doorLockingRecord(m_44)->enableNotification();
    seatRecord(m_44)->enableNotification();
}
