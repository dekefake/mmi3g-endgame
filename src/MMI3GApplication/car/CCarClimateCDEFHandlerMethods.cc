/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarClimateModel;
class CCarRecord;

class CCarClimateCDEFHandler {
public:
    void removeAllListeners() __asm__("FUN_08846448");

private:
    int m_0[13];
    CCarClimateModel *m_52;
};

class CCarClimateModel {
public:
    CCarRecord *record0() __asm__("FUN_091f3608");
    CCarRecord *record1() __asm__("FUN_091f361a");
    CCarRecord *record2() __asm__("FUN_091f362e");
    CCarRecord *record3() __asm__("FUN_091f3642");
    CCarRecord *record4() __asm__("FUN_091f3656");
    CCarRecord *record5() __asm__("FUN_091f366a");
    CCarRecord *record6() __asm__("FUN_091f367e");
    CCarRecord *record7() __asm__("FUN_091f3692");
    CCarRecord *record8() __asm__("FUN_091f36a6");
    CCarRecord *record9() __asm__("FUN_091f36ba");
    CCarRecord *record10() __asm__("FUN_091f36ce");
    CCarRecord *record11() __asm__("FUN_091f36e2");
    CCarRecord *record12() __asm__("FUN_091f36f6");
    CCarRecord *record13() __asm__("FUN_091f370a");
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

void CCarClimateCDEFHandler::removeAllListeners()
{
    m_52->record0()->removeAllListeners();
    m_52->record1()->removeAllListeners();
    m_52->record2()->removeAllListeners();
    m_52->record3()->removeAllListeners();
    m_52->record4()->removeAllListeners();
    m_52->record5()->removeAllListeners();
    m_52->record6()->removeAllListeners();
    m_52->record7()->removeAllListeners();
    m_52->record8()->removeAllListeners();
    m_52->record9()->removeAllListeners();
    m_52->record10()->removeAllListeners();
    m_52->record11()->removeAllListeners();
    m_52->record12()->removeAllListeners();
    m_52->record13()->removeAllListeners();
}
