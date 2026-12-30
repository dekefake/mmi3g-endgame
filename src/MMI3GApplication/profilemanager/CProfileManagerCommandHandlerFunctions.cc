/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CProfileManagerCommandHandlerListener2;
class CProfileManagerCommandHandlerListener3;
class CProfileManagerCommandHandlerListener;

class CProfileManagerCommandHandler {
public:
    void cmdCreateLOCstorage() __asm__("FUN_08899d20");
    void cmdSavePin(int value, int profileID) __asm__("FUN_0889a104");
    void cmdTidyOutStorages() __asm__("FUN_0889a240");

    int m_pad;
    CProfileManagerCommandHandlerListener *m_profileManagerCommandHandlerListener;
    int m_pad2[9];
    CProfileManagerCommandHandlerListener2 *m_profileManagerCommandHandlerListener2;
    int m_pad3[2];
    CProfileManagerCommandHandlerListener3 *m_profileManagerCommandHandlerListener3;
};

class CProfileManagerCommandHandlerListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
};

class CProfileManagerCommandHandlerListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
};

class CProfileManagerCommandHandlerListener3 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
};

extern const CHBTraceInfo traceCmdTidyOutStorages __asm__("d_09cffe74");
extern const CHBTraceInfo traceCmdSavePin __asm__("d_09cffea4");
extern const CHBTraceInfo traceCmdCreateLOCstorage __asm__("d_09cfff1c");
extern const char sSavePINOfProfileIDInHomeProfileWithID[] __asm__("s_0968da28");

void handle(CProfileManagerCommandHandlerListener2 *, int, int) __asm__("FUN_0889d2f0");

void CProfileManagerCommandHandler::cmdCreateLOCstorage()
{
    CHBTrace trace(&traceCmdCreateLOCstorage);
    CProfileManagerCommandHandlerListener *profileManagerCommandHandlerListener = m_profileManagerCommandHandlerListener;
    profileManagerCommandHandlerListener->v14();
}

void CProfileManagerCommandHandler::cmdSavePin(int value, int profileID)
{
    CHBTrace trace(&traceCmdSavePin);
    trace.info(sSavePINOfProfileIDInHomeProfileWithID, profileID, value);
    handle(m_profileManagerCommandHandlerListener2, value, profileID);
    CProfileManagerCommandHandlerListener2 *profileManagerCommandHandlerListener = m_profileManagerCommandHandlerListener2;
    profileManagerCommandHandlerListener->v14();
}

void CProfileManagerCommandHandler::cmdTidyOutStorages()
{
    CHBTrace trace(&traceCmdTidyOutStorages);
    CProfileManagerCommandHandlerListener3 *profileManagerCommandHandlerListener = m_profileManagerCommandHandlerListener3;
    profileManagerCommandHandlerListener->v14();
}
