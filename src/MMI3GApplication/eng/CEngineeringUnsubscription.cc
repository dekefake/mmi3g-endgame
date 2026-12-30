/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBProxyListener {
    int m_0[4];
};

class CSPProfMgrEngineeringProxy {
public:
    void unsubscribeAll(CHBProxyListener *listener) __asm__("FUN_091d2cbc");
};

class CSPHPersistenceProxy {
public:
    void unsubscribeAll(CHBProxyListener *listener) __asm__("FUN_08719618");
};

class CSPTvEngineeringProxy {
public:
    void unsubscribeAll(CHBProxyListener *listener) __asm__("FUN_091c0fbc");
};

class CEngineeringAccessPresCtrlAddressbook {
public:
    void deactivate() __asm__("FUN_08938358");

private:
    int m_0[25];
    CHBProxyListener m_listener;
    CSPProfMgrEngineeringProxy *m_proxy;
};

class CEngineeringAccessPresCtrlConfig {
public:
    void deactivate() __asm__("FUN_0893bf70");

private:
    int m_0[25];
    CHBProxyListener m_listener;
    CSPHPersistenceProxy *m_proxy;
};

class CEngineeringAccessPresCtrlTv {
public:
    void deactivate() __asm__("FUN_08945270");

private:
    int m_0[25];
    CHBProxyListener m_listener;
    CSPTvEngineeringProxy *m_proxy;
};

void CEngineeringAccessPresCtrlAddressbook::deactivate()
{
    m_proxy->unsubscribeAll(&m_listener);
}

void CEngineeringAccessPresCtrlConfig::deactivate()
{
    m_proxy->unsubscribeAll(&m_listener);
}

void CEngineeringAccessPresCtrlTv::deactivate()
{
    m_proxy->unsubscribeAll(&m_listener);
}
