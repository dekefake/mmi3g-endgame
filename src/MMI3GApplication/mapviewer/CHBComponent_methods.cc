/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CHBComponentC1Ei=0x080743fc _ZN13CHBDispatcherC1Ev=0x08076d10 _ZN16CHBEventReceiverC1Ev=0x08075770 _ZN16CHBThreadContextC1ERKS_=0x08075a5c _ZN17CGTmcMessageRulesC1Ev=0x08074368 _ZN20SMapviewerSortedMap1C1Ev=0x080742dc _ZN20SMapviewerSortedMap3C1Ev=0x080743e4 _ZN5SDataC1EP16CHBThreadContextPKS0_=0x080944d8 _ZTV16CHBEventReceiver=0x093d5230 */
#pragma interface

class CHBThreadContext;
class CHBStream;

class SMapviewerSortedMap1 {
public:
    SMapviewerSortedMap1();
    ~SMapviewerSortedMap1();

    char m_data0[28];
};

class CGTmcMessageRules {
public:
    CGTmcMessageRules();
    ~CGTmcMessageRules();

    char m_data0[28];
};

class SMapviewerSortedMap3 {
public:
    SMapviewerSortedMap3();
    ~SMapviewerSortedMap3();

    char m_data0[28];
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data0[16];
};

class CHBComponent {
public:
    CHBComponent(int value);

    int m_0;
    SMapviewerSortedMap1 m_4;
    SMapviewerSortedMap1 m_32;
    CGTmcMessageRules m_60;
    CGTmcMessageRules m_88;
    SMapviewerSortedMap3 m_116;
    SMapviewerSortedMap1 m_144;
    CBthsIntList m_172;
    CBthsIntList m_188;
};

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
};

class CHBDispatcher {
public:
    CHBDispatcher();
    ~CHBDispatcher();

    char m_data0[124];
};

class SData {
public:
    SData(CHBThreadContext *, const CHBThreadContext *);
    ~SData();

    char m_data[4];
};

class CHBThreadContext {
public:
    CHBThreadContext(const CHBThreadContext &other);

    CHBDispatcher m_0;
    SData m_124;
};

class CHBServiceEvent {
public:
    CHBStream *writeHeader(CHBStream &hbStream) __asm__("FUN_0807615c");
};

class CHBWakeUp {
public:
    int update() __asm__("FUN_0807fabc");

    char m_data[4];
};

class CHBEventQueue {
public:
    void dispatch() __asm__("FUN_0807626c");

    char m_unused0[108];
    CHBWakeUp m_108;
};

class CHBEventQueue2 {
public:
    int removeFor(int) __asm__("FUN_08094d40");

    char m_data0[12];
};

class CHBComponentRegistry {
public:
    void removeRunning(int component) __asm__("FUN_08076be0");

    CHBEventQueue2 m_0;
    CHBEventQueue2 m_12;
};

class CHBProcessTable {
public:
    int clientName(int) __asm__("FUN_080745b4");
};

CHBProcessTable *pfGetA() __asm__("FUN_0804d424");
int getComponentName(int value) __asm__("FUN_080755f4");
int currentThread(CHBEventReceiver *) __asm__("FUN_0807543c");
void set(CHBServiceEvent *, CHBStream *) __asm__("FUN_080764c8");
int doForward(int, int, int) __asm__("FUN_0807f7ac");

CHBComponent::CHBComponent(int value)
    : m_0(value)
{
}

int getComponentName(int value)
{
    return pfGetA()->clientName(value);
}

CHBEventReceiver::CHBEventReceiver()
    : m_4(0)
{
    int result = currentThread(this);
    m_12 = 0;
    m_8 = result;
}

CHBThreadContext::CHBThreadContext(const CHBThreadContext &other)
    : m_124(this, &other)
{
}

CHBStream *CHBServiceEvent::writeHeader(CHBStream &hbStream)
{
    set(this, &hbStream);
    return &hbStream;
}

void CHBEventQueue::dispatch()
{
    doForward(11, 0, 0);
    m_108.update();
}

void CHBComponentRegistry::removeRunning(int component)
{
    m_0.removeFor(component);
    m_12.removeFor(component);
}
