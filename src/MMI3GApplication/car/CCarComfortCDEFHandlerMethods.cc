/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarComfortModel;
class CDABAttribute;

class CCarComfortCDEFHandler {
public:
    void vf70() __asm__("FUN_08850c30");
    void vf78() __asm__("FUN_08852214");
    void vf80() __asm__("FUN_08852358");

private:
    int m_0[15];
    CCarComfortModel *m_60;
};

class CCarComfortModel {
public:
    CDABAttribute *istZuSollReifenDruck() __asm__("FUN_091f3782");
    CDABAttribute *rdkStatus() __asm__("FUN_091f3796");
    CDABAttribute *rdkIstDruck() __asm__("FUN_091f37aa");
    CDABAttribute *rdkSollDruck() __asm__("FUN_091f37be");
    CDABAttribute *rdkReifenTemperatur() __asm__("FUN_091f37d2");
    CDABAttribute *wischen() __asm__("FUN_091f38ae");
    CDABAttribute *zentralVerriegelung() __asm__("FUN_091f38c2");
    CDABAttribute *zentralVerriegelungSetup() __asm__("FUN_091f38d6");
    CDABAttribute *heckRollo() __asm__("FUN_091f38ea");
    CDABAttribute *funkSchluesselMemory() __asm__("FUN_091f39da");
    CDABAttribute *frontSitze() __asm__("FUN_091f39ee");
    CDABAttribute *fondSitze() __asm__("FUN_091f3a02");
    CDABAttribute *sitzSonderPosition() __asm__("FUN_091f3a16");
    CDABAttribute *sitzMemoryCodierung() __asm__("FUN_091f3a2a");
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

void CCarComfortCDEFHandler::vf70()
{
}

void CCarComfortCDEFHandler::vf78()
{
}

void CCarComfortCDEFHandler::vf80()
{
    m_60->istZuSollReifenDruck()->enableNotification();
    m_60->rdkStatus()->enableNotification();
    m_60->rdkIstDruck()->enableNotification();
    m_60->rdkSollDruck()->enableNotification();
    m_60->rdkReifenTemperatur()->enableNotification();
    m_60->wischen()->enableNotification();
    m_60->zentralVerriegelung()->enableNotification();
    m_60->zentralVerriegelungSetup()->enableNotification();
    m_60->heckRollo()->enableNotification();
    m_60->funkSchluesselMemory()->enableNotification();
    m_60->frontSitze()->enableNotification();
    m_60->fondSitze()->enableNotification();
    m_60->sitzSonderPosition()->enableNotification();
    m_60->sitzMemoryCodierung()->enableNotification();
}
