/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CHBSortedByteListD2Ev=0x080859e8 _ZN32CMOSTServiceBrokerAttribute3DataD1Ev=0x0808c584 _ZTV17CHBMOSTDispatcher=0x093d733c _ZN20CMostAddressListBaseD1Ev=0x0806311c _ZN16CMostAddressListD1Ev=0x08063174 _ZN24CHBServiceStatusListenerD2Ev=0x0808addc _ZN17CHBMOSTDispatcherD1Ev=0x0808c794 */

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

class CHBSortedByteList {
public:
    ~CHBSortedByteList();

    int m_0;
};

class CMOSTServiceBrokerAttribute3Data : public CHBSortedByteList {
public:
    ~CMOSTServiceBrokerAttribute3Data();
};

extern const char textMOSTServiceBroker[] __asm__("s_093d7350");

CMOSTServiceBrokerAttribute3Data::~CMOSTServiceBrokerAttribute3Data()
{
}

CHBMOSTDispatcher::~CHBMOSTDispatcher()
{
    CHBMOSTServiceBrokerProxy::releaseProxy(textMOSTServiceBroker);
}
