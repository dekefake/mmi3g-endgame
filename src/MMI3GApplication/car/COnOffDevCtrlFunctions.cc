/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9COnOffIPCC1Ev=0x086006e4 _ZN9COnOffIPCD1Ev=0x08600784 _ZN17CDmsParameterListC1Ev=0x08787ffc _ZN13CLongLongListD2Ev=0x08788060 */
#include "CHBTrace.h"

class CHBWorkerThread {
public:
};

class COnOffIPC : public CHBWorkerThread {
public:
    COnOffIPC();
    ~COnOffIPC();

    int m_pad[14];
};

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

class SLightLog {
public:
};

class CCarParkingSystemCDEFHandler : public SLightLog {
public:
    void sendShowPopup(const unsigned &sendShowPopup) __asm__("FUN_0886d300");
};

class SAIdList {
public:
    void append(const int &) __asm__("FUN_08789b58");
};

class CLongLongList : public SAIdList {
public:
    ~CLongLongList();
};

class CDmsParameterList : public CLongLongList {
public:
    CDmsParameterList();

    int m_value;
    int m_pad[4];
};

class CAddressbookCommandHandler {
public:
    void cmdDeleteEntry(CDmsParameterList &) __asm__("FUN_08883798");
};

class CSystemStarterWorker : public CHBWorkerThread {
public:
    void handle() __asm__("FUN_088eb7c8");
    void handle2() __asm__("FUN_088eb848");

    int m_pad[15];
};

class CCarConfigHolderData {
public:
    int m_pad[345];
    CAddressbookCommandHandler *m_addressbookCommandHandler;
};

extern const CHBTraceInfo traceSendShowPopup __asm__("d_09cfed90");
extern const char sOPSRVCCCarParkingSystemCDEFHandlerSendShowPopup[] __asm__("s_096793fc");

void applyLight2(SLightLog *, unsigned) __asm__("FUN_0886d248");
void run(int, CHBThread *thread) __asm__("FUN_085fff28");
void cmdDeleteEntry(CCarConfigHolderData *carConfigHolderData, const int &value) __asm__("FUN_0887f614");
void run2(int, CHBThread *thread) __asm__("FUN_088dd2dc");

void run(int, CHBThread *thread)
{
    COnOffIPC onOffIPC;
    thread->run(&onOffIPC);
}

void CCarParkingSystemCDEFHandler::sendShowPopup(const unsigned &sendShowPopup)
{
    CHBTrace trace(&traceSendShowPopup);
    trace.info(sOPSRVCCCarParkingSystemCDEFHandlerSendShowPopup, sendShowPopup);
    applyLight2(this, sendShowPopup);
}

void cmdDeleteEntry(CCarConfigHolderData *carConfigHolderData, const int &value)
{
    CDmsParameterList dmsParameterList;
    dmsParameterList.append(value);
    carConfigHolderData->m_addressbookCommandHandler->cmdDeleteEntry(dmsParameterList);
}

void run2(int, CHBThread *thread)
{
    CSystemStarterWorker systemStarterWorker;
    systemStarterWorker.handle();
    thread->run(&systemStarterWorker);
    systemStarterWorker.handle2();
}
