/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarClimateModel;
class CDABAttribute;

class CCarClimateCDEFHandler {
public:
    void doVfac() __asm__("FUN_0884634c");

private:
    int m_0[13];
    CCarClimateModel *m_52;
};

class CCarClimateModel {
public:
    CDABAttribute *record0() __asm__("FUN_091f3608");
    CDABAttribute *record1() __asm__("FUN_091f361a");
    CDABAttribute *record2() __asm__("FUN_091f362e");
    CDABAttribute *record3() __asm__("FUN_091f3642");
    CDABAttribute *record4() __asm__("FUN_091f3656");
    CDABAttribute *record5() __asm__("FUN_091f366a");
    CDABAttribute *record6() __asm__("FUN_091f367e");
    CDABAttribute *record7() __asm__("FUN_091f3692");
    CDABAttribute *record8() __asm__("FUN_091f36a6");
    CDABAttribute *record9() __asm__("FUN_091f36ba");
    CDABAttribute *record10() __asm__("FUN_091f36ce");
    CDABAttribute *record11() __asm__("FUN_091f36e2");
    CDABAttribute *record12() __asm__("FUN_091f36f6");
    CDABAttribute *record13() __asm__("FUN_091f370a");
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

void CCarClimateCDEFHandler::doVfac()
{
    m_52->record0()->enableNotification();
    m_52->record1()->enableNotification();
    m_52->record2()->enableNotification();
    m_52->record3()->enableNotification();
    m_52->record4()->enableNotification();
    m_52->record5()->enableNotification();
    m_52->record6()->enableNotification();
    m_52->record7()->enableNotification();
    m_52->record8()->enableNotification();
    m_52->record9()->enableNotification();
    m_52->record10()->enableNotification();
    m_52->record11()->enableNotification();
    m_52->record12()->enableNotification();
    m_52->record13()->enableNotification();
}
