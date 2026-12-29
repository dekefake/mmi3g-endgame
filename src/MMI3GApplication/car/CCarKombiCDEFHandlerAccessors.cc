/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarKombiModel;
class CCarRecord;

class CCarKombiCDEFHandler {
public:
    void vf60() __asm__("FUN_08860254");

private:
    int m_0[6];
    CCarKombiModel *m_24;
};

class CCarKombiModel {
public:
    CCarRecord *bordComputerAnzeige() __asm__("FUN_091f38fe");
    CCarRecord *geschwindigkeitsWarnung() __asm__("FUN_091f3926");
    CCarRecord *bordComputerEinheiten() __asm__("FUN_091f393a");
    CCarRecord *datum() __asm__("FUN_091f394e");
    CCarRecord *zeit() __asm__("FUN_091f3962");
    CCarRecord *uhrConfig() __asm__("FUN_091f3976");
    CCarRecord *siaDaten() __asm__("FUN_091f398a");
    CCarRecord *unitDistance() __asm__("FUN_091f399e");
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

void CCarKombiCDEFHandler::vf60()
{
    m_24->bordComputerAnzeige()->removeAllListeners();
    m_24->geschwindigkeitsWarnung()->removeAllListeners();
    m_24->bordComputerEinheiten()->removeAllListeners();
    m_24->datum()->removeAllListeners();
    m_24->zeit()->removeAllListeners();
    m_24->uhrConfig()->removeAllListeners();
    m_24->siaDaten()->removeAllListeners();
    m_24->unitDistance()->removeAllListeners();
}
