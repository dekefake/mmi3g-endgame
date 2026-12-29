/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBBrokerVersion {
public:
    CHBBrokerVersion &operator=(const CHBBrokerVersion &other) __asm__("FUN_080896a0");

    int m_0;
};

class CHBMOSTNodeStates {
public:
    CHBMOSTNodeStates &operator=(const CHBMOSTNodeStates &other) __asm__("FUN_08062fb0");

    int m_0;
};

class CHBMOSTReadyNodes {
public:
    CHBMOSTReadyNodes &operator=(const CHBMOSTReadyNodes &other) __asm__("FUN_08063a78");

    int m_0;
};

class CHBMOSTServiceChangeNotice {
public:
    CHBMOSTServiceChangeNotice &operator=(const CHBMOSTServiceChangeNotice &other) __asm__("FUN_08089618");

    int m_0;
};

class CHBMOSTServiceTable {
public:
    CHBMOSTServiceTable &operator=(const CHBMOSTServiceTable &other) __asm__("FUN_08063558");

    int m_0;
};

class CHBServiceBrokerStub {
public:
    void notify(unsigned id) __asm__("FUN_08060f24");
    void setMOSTNodeStates(const CHBMOSTNodeStates &value) __asm__("FUN_08061200");
    void setMOSTReadyNodes(const CHBMOSTReadyNodes &value) __asm__("FUN_08061230");
    void vf24(const CHBMOSTServiceTable &value) __asm__("FUN_08061260");
    void setMOSTServiceChangeNotice(const CHBMOSTServiceChangeNotice &value) __asm__("FUN_080612c0");
    void setBrokerVersion(const CHBBrokerVersion &value) __asm__("FUN_08061320");
    void setMOSTServiceTable(const CHBMOSTServiceTable &value) __asm__("FUN_08061350");

private:
    int m_0[27];
    CHBMOSTServiceTable m_108;
    int m_112[7];
    CHBBrokerVersion m_140;
    int m_144[26];
    CHBMOSTServiceChangeNotice m_248;
    int m_252[30];
    CHBMOSTServiceTable m_372;
    int m_376[7];
    CHBMOSTReadyNodes m_404;
    int m_408[5];
    CHBMOSTNodeStates m_428;
};

void CHBServiceBrokerStub::setMOSTNodeStates(const CHBMOSTNodeStates &value)
{
    m_428 = value;
    notify(0xc0000007);
}

void CHBServiceBrokerStub::setMOSTReadyNodes(const CHBMOSTReadyNodes &value)
{
    m_404 = value;
    notify(0xc0000006);
}

void CHBServiceBrokerStub::vf24(const CHBMOSTServiceTable &value)
{
    m_372 = value;
    notify(0xc0000005);
}

void CHBServiceBrokerStub::setMOSTServiceChangeNotice(const CHBMOSTServiceChangeNotice &value)
{
    m_248 = value;
    notify(0xc0000003);
}

void CHBServiceBrokerStub::setBrokerVersion(const CHBBrokerVersion &value)
{
    m_140 = value;
    notify(0xc0000001);
}

void CHBServiceBrokerStub::setMOSTServiceTable(const CHBMOSTServiceTable &value)
{
    m_108 = value;
    notify(0xc0000000);
}
