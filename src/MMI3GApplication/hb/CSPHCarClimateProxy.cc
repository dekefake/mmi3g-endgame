/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN7CM9a28EC1Ev=0x08839a08 _ZN13SAuxTimerDataC1Ev=0x0914463a _ZN19CSPHCarClimateProxyC1Ei=0x0914ab94 _ZN23CSPProfMgrAdbClientBaseC1Ei=0x091ce398 */
class CSPHDisplayMgmtInternalCtrlRequestEvent;

class CSPHDisplayMgmtInternalCtrlBroker {
public:
    void post(CSPHDisplayMgmtInternalCtrlRequestEvent *) __asm__("FUN_08093164");
};

class CSPHDisplayMgmtInternalCtrlRequestEventData {
public:
    int m_pad[2];
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
};

class CSPHDisplayMgmtInternalCtrlRequestEvent {
public:
    int m_pad[30];
    CSPHDisplayMgmtInternalCtrlRequestEventData m_displayMgmtInternalCtrlRequestEventData;
};

class SAuxTimerData {
public:
    SAuxTimerData();
};

class CSPHCarClimateProxy {
public:
    CSPHCarClimateProxy(int value);

    int m_pad[13];
    SAuxTimerData m_auxTimerData;
};

class CM9a28E {
public:
    CM9a28E();
};

class CSPProfMgrAdbClientBase {
public:
    CSPProfMgrAdbClientBase(int value);

    int m_pad[6];
    CM9a28E m_cM9a28E;
};

CSPHDisplayMgmtInternalCtrlRequestEvent *make(CSPHDisplayMgmtInternalCtrlBroker *, int) __asm__("FUN_091481d4");
int handle(int, CSPHCarClimateProxy *) __asm__("FUN_0914aa98");
int handle2(int, CSPProfMgrAdbClientBase *) __asm__("FUN_091ce2f8");
void post(CSPHDisplayMgmtInternalCtrlBroker *displayMgmtInternalCtrlBroker, const int &value, const int &value2, const int &value3, const int &value4, int value5) __asm__("FUN_09148b24");

void post(CSPHDisplayMgmtInternalCtrlBroker *displayMgmtInternalCtrlBroker, const int &value, const int &value2, const int &value3, const int &value4, int value5)
{
    CSPHDisplayMgmtInternalCtrlRequestEvent *make2 = make(displayMgmtInternalCtrlBroker, 39);
    CSPHDisplayMgmtInternalCtrlRequestEventData *displayMgmtInternalCtrlRequestEventData = &make2->m_displayMgmtInternalCtrlRequestEventData;
    displayMgmtInternalCtrlRequestEventData->m_value = value;
    displayMgmtInternalCtrlRequestEventData->m_value2 = value2;
    displayMgmtInternalCtrlRequestEventData->m_value3 = value3;
    displayMgmtInternalCtrlRequestEventData->m_value4 = value4;
    displayMgmtInternalCtrlRequestEventData->m_value5 = value5;
    displayMgmtInternalCtrlBroker->post(make2);
}

CSPHCarClimateProxy::CSPHCarClimateProxy(int value)
{
    handle(value, this);
}

CSPProfMgrAdbClientBase::CSPProfMgrAdbClientBase(int value)
{
    handle2(value, this);
}
