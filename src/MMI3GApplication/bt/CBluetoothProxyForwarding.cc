/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CCradleStub14requestVersionEv=0x088250c4 _ZN12CProfileStub15forwardRequest3Ev=0x088367cc _ZN16CAddressbookStub13spellerRemoveEv=0x088365c4 _ZN16CAddressbookStub15forwardRequest0Ev=0x08836478 _ZN16CAddressbookStub19spellerRemoveSharedEv=0x08836750 _ZN18CSGVCardClientBase10disconnectEv=0x0899c874 _ZN20CSPHConManClientBase14requestStartupEv=0x087f4058 _ZN28CSGBluetoothDeviceClientBase20requestStoreDatabaseEv=0x087f3f9c _ZN28CSGBluetoothDeviceClientBase27requestGetConnectionHistoryEv=0x087f3f60 _ZN28CSGBluetoothDeviceClientBase27requestGetSupportedServicesEv=0x087f401c _ZN31CSGObjectAccessDeviceClientBase16forwardRequest26Ev=0x0896a418 _ZN31CSGObjectAccessDeviceClientBase16forwardRequest49Ev=0x0896a564 _ZN5SinkM15forwardRequest4Ev=0x08836808 _ZN5SinkM6notifyEv=0x08836844 _ZN8CTelStub20requestNetworkSearchEv=0x08824cdc _ZN8CTelStub4holdEv=0x08824e44 _ZN8CTelStub9joinCallsEv=0x08824e80 .LC0=0x0963a30c .LC1=0x09659c44 .LC2=0x09663148 .LC3=0x096ee290 .LC4=0x0970a54c */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGBluetoothDeviceProxy {
public:
    int request0(const void *listener) __asm__("FUN_0848a744");
    int request1(const void *listener) __asm__("FUN_0848a7f0");
    int request8(const void *listener) __asm__("FUN_0848a8f4");
};

class CSPHConManProxy {
public:
    int request0(const void *listener) __asm__("FUN_091675b4");
};

class CSPHTelephonyProxy {
public:
    int request10(const void *listener) __asm__("FUN_08731ab4");
    int request5(const void *listener) __asm__("FUN_08731cd8");
    int request6(const void *listener) __asm__("FUN_08731d20");
};

class CSPHBtPresCtrlProxy {
public:
    int request2(const void *listener) __asm__("FUN_09139938");
};

class CSPHAddressbookProxy {
public:
    int request0(const void *listener) __asm__("FUN_09125a98");
    int request8(const void *listener) __asm__("FUN_09125c78");
    int request19(const void *listener) __asm__("FUN_09125ef4");
};

class CSPHProfileManagerProxy {
public:
    int request3(const void *listener) __asm__("FUN_091a0414");
};

class CSPProfileManagerProxy {
public:
    int request4(const void *listener) __asm__("FUN_091cd810");
    int request0(const void *listener) __asm__("FUN_091d1820");
};

class CSGObjectAccessDeviceProxy {
public:
    int request26(const void *listener) __asm__("FUN_084c89a0");
    int request49(const void *listener) __asm__("FUN_084c8bd4");
};

class CSGVCardProxy {
public:
    int request1(const void *listener) __asm__("FUN_08fde154");
};

class CSGBluetoothDeviceClientBase {
public:
    int requestGetConnectionHistory();
    int requestStoreDatabase();
    int requestGetSupportedServices();

private:
    int m_0[5];
    CSGBluetoothDeviceProxy *m_proxy;
};

class CSPHConManClientBase {
public:
    int requestStartup();

private:
    int m_0[5];
    CSPHConManProxy *m_proxy;
};

class CTelStub {
public:
    int requestNetworkSearch();
    int hold();
    int joinCalls();

private:
    int m_0[5];
    CSPHTelephonyProxy *m_proxy;
};

class CCradleStub {
public:
    int requestVersion();

private:
    int m_0[5];
    CSPHBtPresCtrlProxy *m_proxy;
};

class CAddressbookStub {
public:
    int forwardRequest0();
    int spellerRemove();
    int spellerRemoveShared();

private:
    int m_0[5];
    CSPHAddressbookProxy *m_proxy;
};

class CProfileStub {
public:
    int forwardRequest3();

private:
    int m_0[5];
    CSPHProfileManagerProxy *m_proxy;
};

class SinkM {
public:
    int forwardRequest4();
    int notify();

private:
    int m_0[5];
    CSPProfileManagerProxy *m_proxy;
};

class CSGObjectAccessDeviceClientBase {
public:
    int forwardRequest26();
    int forwardRequest49();

private:
    int m_0[5];
    CSGObjectAccessDeviceProxy *m_proxy;
};

class CSGVCardClientBase {
public:
    int disconnect();

private:
    int m_0[5];
    CSGVCardProxy *m_proxy;
};

int CSGBluetoothDeviceClientBase::requestGetConnectionHistory()
{
    if (m_proxy)
        return m_proxy->request0(this);
    hbAssertFailed(438, "CBluetoothPresCtrl.cpp");
    return 0;
}

int CSGBluetoothDeviceClientBase::requestStoreDatabase()
{
    if (m_proxy)
        return m_proxy->request1(this);
    hbAssertFailed(470, "CBluetoothPresCtrl.cpp");
    return 0;
}

int CSGBluetoothDeviceClientBase::requestGetSupportedServices()
{
    if (m_proxy)
        return m_proxy->request8(this);
    hbAssertFailed(544, "CBluetoothPresCtrl.cpp");
    return 0;
}

int CSPHConManClientBase::requestStartup()
{
    if (m_proxy)
        return m_proxy->request0(this);
    hbAssertFailed(157, "CBluetoothPresCtrl.cpp");
    return 0;
}

int CTelStub::requestNetworkSearch()
{
    if (m_proxy)
        return m_proxy->request10(this);
    hbAssertFailed(1237, "CBthsHmiCtrl.cpp");
    return 0;
}

int CTelStub::hold()
{
    if (m_proxy)
        return m_proxy->request5(this);
    hbAssertFailed(1339, "CBthsHmiCtrl.cpp");
    return 0;
}

int CTelStub::joinCalls()
{
    if (m_proxy)
        return m_proxy->request6(this);
    hbAssertFailed(1355, "CBthsHmiCtrl.cpp");
    return 0;
}

int CCradleStub::requestVersion()
{
    if (m_proxy)
        return m_proxy->request2(this);
    hbAssertFailed(461, "CBthsHmiCtrl.cpp");
    return 0;
}

int CAddressbookStub::forwardRequest0()
{
    if (m_proxy)
        return m_proxy->request0(this);
    hbAssertFailed(972, "CBthsPhonebook.cpp");
    return 0;
}

int CAddressbookStub::spellerRemove()
{
    if (m_proxy)
        return m_proxy->request8(this);
    hbAssertFailed(1042, "CBthsPhonebook.cpp");
    return 0;
}

int CAddressbookStub::spellerRemoveShared()
{
    if (m_proxy)
        return m_proxy->request19(this);
    hbAssertFailed(1187, "CBthsPhonebook.cpp");
    return 0;
}

int CProfileStub::forwardRequest3()
{
    if (m_proxy)
        return m_proxy->request3(this);
    hbAssertFailed(746, "CBthsPhonebook.cpp");
    return 0;
}

int SinkM::forwardRequest4()
{
    if (m_proxy)
        return m_proxy->request4(this);
    hbAssertFailed(346, "CBthsPhonebook.cpp");
    return 0;
}

int SinkM::notify()
{
    if (m_proxy)
        return m_proxy->request0(this);
    hbAssertFailed(157, "CBthsPhonebook.cpp");
    return 0;
}

int CSGObjectAccessDeviceClientBase::forwardRequest26()
{
    if (m_proxy)
        return m_proxy->request26(this);
    hbAssertFailed(1881, "CSmsGenObjectAccessClientIf.cpp");
    return 0;
}

int CSGObjectAccessDeviceClientBase::forwardRequest49()
{
    if (m_proxy)
        return m_proxy->request49(this);
    hbAssertFailed(2137, "CSmsGenObjectAccessClientIf.cpp");
    return 0;
}

int CSGVCardClientBase::disconnect()
{
    if (m_proxy)
        return m_proxy->request1(this);
    hbAssertFailed(259, "CVCardCtrl.cpp");
    return 0;
}
