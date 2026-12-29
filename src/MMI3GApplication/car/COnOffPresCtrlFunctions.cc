/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CStreamMsgFieldC1Eii=0x0806c4e0 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CHBTraceArg;
class CPersistenceBroker;
class CStreamMsgField;

class COnOffFSMHandler {
public:
    void doPersistence() __asm__("FUN_088e2a9c");
};

class COnOffPresCtrl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(CStreamMsgField *);
    static int killThread(const char *) __asm__("FUN_088d8048");
    void traceVersion(int) __asm__("FUN_088da318");
    void update() __asm__("FUN_08c73e0c");

    int m_pad[286];
    CPersistenceBroker *m_persistenceBroker;
    int m_pad2[13];
    COnOffFSMHandler m_onOffFSMHandler;
};

class CSPHPersistenceClientBaseBroker {
public:
    void requestReadInt(int, int, int) __asm__("FUN_087196d0");
};

class CPersistenceBroker : public CSPHPersistenceClientBaseBroker {
public:
    void readData(int, int, int) __asm__("FUN_08719718");
};

class CStreamMsgField {
public:
    CStreamMsgField(int, int);

    int m_pad[5];
};

class CHBTraceCommand {
public:
    void getArg2(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
    void getArg(CHBTraceArg &, CHBString &) __asm__("FUN_0807c09c");
};

extern COnOffPresCtrl *g_onOffPresCtrl __asm__("d_09a502d4");
extern CHBTraceArg g_traceArg2 __asm__("d_09d01af8");
extern CHBTraceCommand g_traceCommand2 __asm__("d_09d01b08");
extern CHBTraceArg g_traceArg __asm__("d_09d01b24");
extern CHBTraceCommand g_traceCommand __asm__("d_09d01b34");
extern const CHBTraceInfo traceHandleOnOffPersistenceData __asm__("d_09d01dc4");

void handle(CStreamMsgField *) __asm__("FUN_0806c4c8");
void handleOnOffPersistenceData(COnOffPresCtrl *onOffPresCtrl) __asm__("FUN_088d98f0");
int killThread() __asm__("FUN_088da454");
int traceVersion() __asm__("FUN_088da49c");

void handleOnOffPersistenceData(COnOffPresCtrl *onOffPresCtrl)
{
    CHBTrace trace(&traceHandleOnOffPersistenceData);
    onOffPresCtrl->m_onOffFSMHandler.doPersistence();
    onOffPresCtrl->m_persistenceBroker->readData(0, 132170, 0);
    onOffPresCtrl->m_persistenceBroker->requestReadInt(4, 12290, 0);
    onOffPresCtrl->m_persistenceBroker->requestReadInt(4, 12289, 0);
    onOffPresCtrl->m_persistenceBroker->requestReadInt(4, 16385, 0);
    onOffPresCtrl->m_persistenceBroker->requestReadInt(4, 4103, 0);
}

int killThread()
{
    CHBString string;
    g_traceCommand.getArg(g_traceArg, string);
    COnOffPresCtrl::killThread(string.c_str());
    return 0;
}

int traceVersion()
{
    int value;
    g_traceCommand2.getArg2(g_traceArg2, value);
    COnOffPresCtrl *onOffPresCtrl = g_onOffPresCtrl;
    if (onOffPresCtrl)
        onOffPresCtrl->traceVersion(value);
    return 0;
}

void COnOffPresCtrl::update()
{
    CStreamMsgField streamMsgField(0, 0);
    v7(&streamMsgField);
    handle(&streamMsgField);
}
