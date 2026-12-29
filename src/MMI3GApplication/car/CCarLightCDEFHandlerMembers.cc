/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarLightModel;
class CCarRecord;

class CCarLightCDEFHandler {
public:
    void release() __asm__("FUN_088682e8");

private:
    int m_0[6];
    CCarLightModel *m_24;
};

class CCarLightModel {
public:
    CCarRecord *innenLichtConfig() __asm__("FUN_091f37e6");
    CCarRecord *innenLichtProfil() __asm__("FUN_091f37fa");
    CCarRecord *innenLichtDaten() __asm__("FUN_091f380e");
    CCarRecord *comingLeavingTime() __asm__("FUN_091f3822");
    CCarRecord *fahrlicht() __asm__("FUN_091f3836");
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

void CCarLightCDEFHandler::release()
{
    m_24->innenLichtConfig()->removeAllListeners();
    m_24->innenLichtProfil()->removeAllListeners();
    m_24->innenLichtDaten()->removeAllListeners();
    m_24->comingLeavingTime()->removeAllListeners();
    m_24->fahrlicht()->removeAllListeners();
}
