/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarLightModel;
class CDABAttribute;

class CCarLightCDEFHandler {
public:
    void vf4c() __asm__("FUN_08868284");

private:
    int m_0[6];
    CCarLightModel *m_24;
};

class CCarLightModel {
public:
    CDABAttribute *innenLichtConfig() __asm__("FUN_091f37e6");
    CDABAttribute *innenLichtProfil() __asm__("FUN_091f37fa");
    CDABAttribute *innenLichtDaten() __asm__("FUN_091f380e");
    CDABAttribute *comingLeavingTime() __asm__("FUN_091f3822");
    CDABAttribute *fahrlicht() __asm__("FUN_091f3836");
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

void CCarLightCDEFHandler::vf4c()
{
    m_24->innenLichtConfig()->enableNotification();
    m_24->innenLichtProfil()->enableNotification();
    m_24->innenLichtDaten()->enableNotification();
    m_24->comingLeavingTime()->enableNotification();
    m_24->fahrlicht()->enableNotification();
}
