/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarKombiModel;
class CDABAttribute;

class CCarKombiCDEFHandler {
public:
    void vf5c() __asm__("FUN_088601c4");

private:
    int m_0[6];
    CCarKombiModel *m_24;
};

class CCarKombiModel {
public:
    CDABAttribute *bordComputerAnzeige() __asm__("FUN_091f38fe");
    CDABAttribute *geschwindigkeitsWarnung() __asm__("FUN_091f3926");
    CDABAttribute *bordComputerEinheiten() __asm__("FUN_091f393a");
    CDABAttribute *datum() __asm__("FUN_091f394e");
    CDABAttribute *zeit() __asm__("FUN_091f3962");
    CDABAttribute *uhrConfig() __asm__("FUN_091f3976");
    CDABAttribute *siaDaten() __asm__("FUN_091f398a");
    CDABAttribute *unitDistance() __asm__("FUN_091f399e");
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

void CCarKombiCDEFHandler::vf5c()
{
    m_24->bordComputerAnzeige()->enableNotification();
    m_24->geschwindigkeitsWarnung()->enableNotification();
    m_24->bordComputerEinheiten()->enableNotification();
    m_24->datum()->enableNotification();
    m_24->zeit()->enableNotification();
    m_24->uhrConfig()->enableNotification();
    m_24->siaDaten()->enableNotification();
    m_24->unitDistance()->enableNotification();
}
