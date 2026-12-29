/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CCarLightCDEFHandler=0x09675fe8 _ZN24CCarLightCDEFHandlerBaseD2Ev=0x0886af64 _ZN20CCarLightCDEFHandlerD1Ev=0x088683ec _ZN20CCarLightCDEFHandlerD0Ev=0x0886834c _ZdlPv=0x0807e414 */

#pragma interface

class CCarLightModel;
class CCarRecord;

class CCarLightCDEFHandlerBase {
public:
    virtual ~CCarLightCDEFHandlerBase();

    int m_4[5];
};

class CCarLightCDEFHandler : public CCarLightCDEFHandlerBase {
public:
    virtual ~CCarLightCDEFHandler();
    void release() __asm__("FUN_088682e8");

private:
    CCarLightModel *m_24;
};

class CCarLightModel {
public:
    void removeClient(CCarLightCDEFHandler *client) __asm__("FUN_08c6f068");
    CCarRecord *innenLichtConfig() __asm__("FUN_091f37e6");
    CCarRecord *innenLichtProfil() __asm__("FUN_091f37fa");
    CCarRecord *innenLichtDaten() __asm__("FUN_091f380e");
    CCarRecord *comingLeavingTime() __asm__("FUN_091f3822");
    CCarRecord *fahrlicht() __asm__("FUN_091f3836");
};

class CCarRecord {
public:
    void removeListener(CCarLightCDEFHandler *listener) __asm__("FUN_08c6e32c");
};

CCarLightCDEFHandler::~CCarLightCDEFHandler()
{
    m_24->innenLichtConfig()->removeListener(this);
    m_24->innenLichtProfil()->removeListener(this);
    m_24->innenLichtDaten()->removeListener(this);
    m_24->comingLeavingTime()->removeListener(this);
    m_24->fahrlicht()->removeListener(this);
    release();
    m_24->removeClient(this);
}
