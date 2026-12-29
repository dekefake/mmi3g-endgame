/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV32CCarSuspensionControlCDEFHandler=0x0967e5c4 _ZN36CCarSuspensionControlCDEFHandlerBaseD2Ev=0x08879a7c _ZN32CCarSuspensionControlCDEFHandlerD1Ev=0x088769a4 _ZN32CCarSuspensionControlCDEFHandlerD0Ev=0x08876924 _ZdlPv=0x0807e414 */

#pragma interface

class CCarSuspensionControlCDEFHandler;
class CCarSuspensionControlModel;

class CCarRecord {
public:
    void removeListener(CCarSuspensionControlCDEFHandler *listener) __asm__("FUN_08c6e32c");
};

class CCarSuspensionControlCDEFHandlerBase {
public:
    virtual ~CCarSuspensionControlCDEFHandlerBase();

    int m_4[5];
};

class CCarSuspensionControlCDEFHandler : public CCarSuspensionControlCDEFHandlerBase {
public:
    virtual ~CCarSuspensionControlCDEFHandler();
    void release() __asm__("FUN_088768dc");

private:
    CCarSuspensionControlModel *m_24;
};

class CCarSuspensionControlModel {
public:
    void removeClient(CCarSuspensionControlCDEFHandler *client) __asm__("FUN_08c6f068");
    CCarRecord *vierCLProfil() __asm__("FUN_091f3746");
    CCarRecord *vierCLConfig() __asm__("FUN_091f375a");
    CCarRecord *vierCLSetup() __asm__("FUN_091f376e");
};

CCarSuspensionControlCDEFHandler::~CCarSuspensionControlCDEFHandler()
{
    m_24->vierCLProfil()->removeListener(this);
    m_24->vierCLConfig()->removeListener(this);
    m_24->vierCLSetup()->removeListener(this);
    release();
    m_24->removeClient(this);
}
