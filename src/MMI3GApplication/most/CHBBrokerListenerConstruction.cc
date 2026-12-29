/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CHBBrokerListener=0x093d3600 _ZN17CHBBrokerListenerC1Ev=0x0806044c _ZN10CHBProcessC1ERKS_=0x08072692 _ZN13CHBStubClientC1EjiRK10CHBProcess=0x080604ec */

#pragma interface

class CHBBrokerListener {
public:
    CHBBrokerListener();
    virtual ~CHBBrokerListener();

    int m_4;
};

class CHBProcess {
public:
    CHBProcess(const CHBProcess &other);

    int m_0;
};

class CHBStubClient {
public:
    CHBStubClient(unsigned int value1, int value2, const CHBProcess &process);

    unsigned m_0;
    int m_4;
    CHBProcess m_8;
};

CHBBrokerListener::CHBBrokerListener()
{
    m_4 = 1;
}

CHBStubClient::CHBStubClient(unsigned int value1, int value2, const CHBProcess &process)
    : m_0(value1), m_4(value2), m_8(process)
{
}
