/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CCarRecord {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CCarComfortModel {
public:
    CCarRecord *istZuSollReifenDruck() __asm__("FUN_091f3782");
    CCarRecord *rdkStatus() __asm__("FUN_091f3796");
    CCarRecord *rdkIstDruck() __asm__("FUN_091f37aa");
    CCarRecord *rdkSollDruck() __asm__("FUN_091f37be");
    CCarRecord *rdkReifenTemperatur() __asm__("FUN_091f37d2");
    CCarRecord *wischen() __asm__("FUN_091f38ae");
    CCarRecord *zentralVerriegelung() __asm__("FUN_091f38c2");
    CCarRecord *zentralVerriegelungSetup() __asm__("FUN_091f38d6");
    CCarRecord *heckRollo() __asm__("FUN_091f38ea");
    CCarRecord *funkSchluesselMemory() __asm__("FUN_091f39da");
    CCarRecord *frontSitze() __asm__("FUN_091f39ee");
    CCarRecord *fondSitze() __asm__("FUN_091f3a02");
    CCarRecord *sitzSonderPosition() __asm__("FUN_091f3a16");
    CCarRecord *sitzMemoryCodierung() __asm__("FUN_091f3a2a");
};

class CCarComfortCDEFHandler {
public:
    void vf7c() __asm__("FUN_08852224");

private:
    int m_0[15];
    CCarComfortModel *m_model;
    int m_64;
    int m_68;
    int m_72;
    int m_76;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
    int m_112;
    int m_116;
};

void CCarComfortCDEFHandler::vf7c()
{
    m_64 = 0;
    m_68 = 0;
    m_72 = 0;
    m_76 = 0;
    m_80 = 0;
    m_84 = 0;
    m_88 = 0;
    m_92 = 0;
    m_96 = 0;
    m_100 = 0;
    m_104 = 0;
    m_108 = 0;
    m_112 = 0;
    m_116 = 0;
    m_model->istZuSollReifenDruck()->vf0c();
    m_model->rdkStatus()->vf0c();
    m_model->rdkIstDruck()->vf0c();
    m_model->rdkSollDruck()->vf0c();
    m_model->rdkReifenTemperatur()->vf0c();
    m_model->wischen()->vf0c();
    m_model->zentralVerriegelung()->vf0c();
    m_model->zentralVerriegelungSetup()->vf0c();
    m_model->heckRollo()->vf0c();
    m_model->funkSchluesselMemory()->vf0c();
    m_model->frontSitze()->vf0c();
    m_model->fondSitze()->vf0c();
    m_model->sitzSonderPosition()->vf0c();
    m_model->sitzMemoryCodierung()->vf0c();
}
