/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CHBMOSTDispatcher=0x093d733c _ZN20CMostAddressListBaseD1Ev=0x0806311c _ZN16CMostAddressListD1Ev=0x08063174 _ZN24CHBServiceStatusListenerD2Ev=0x0808addc _ZN17CHBMOSTDispatcherD0Ev=0x0808c734 _ZdlPv=0x0807e414 */

#pragma interface

class CHBServiceStatusListener {
public:
    virtual ~CHBServiceStatusListener();

    int m_4[7];
};

class CMostAddressListBase {
public:
    ~CMostAddressListBase();

    int m_0;
};

class CMostAddressList {
public:
    ~CMostAddressList();

    int m_0;
};

class CHBMOSTDispatcher : public CHBServiceStatusListener {
public:
    virtual ~CHBMOSTDispatcher();

private:
    CMostAddressList m_32;
    int m_36[7];
    CMostAddressListBase m_64;
    int m_68[5];
    CMostAddressListBase m_88;
};

class CHBMOSTServiceBrokerProxy {
public:
    static void releaseProxy(const char *name) __asm__("FUN_0808a01c");
};

extern const char textMOSTServiceBroker[] __asm__("s_093d7350");

CHBMOSTDispatcher::~CHBMOSTDispatcher()
{
    CHBMOSTServiceBrokerProxy::releaseProxy(textMOSTServiceBroker);
}
