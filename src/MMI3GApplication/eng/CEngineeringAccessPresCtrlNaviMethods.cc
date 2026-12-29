/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGNavClientBaseBroker;
class CSPHMapEngineeringProxy;
class CSPHNavDiagInfoProxy;
class CSPHNavigationProxy;
class CSPHTmcEngineeringProxy;

class CSPHNavigationListener {
public:
    int m_0;
};

class CHBClient_08108aec {
public:
    int m_0;
};

class CSPHNavDiagInfoListener {
public:
    int m_0;
};

class CSPHMapEngineeringListener {
public:
    int m_0;
};

class CSPHTmcEngineeringListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlNavi {
public:
    void unregisterNotifications() __asm__("FUN_08945fb0");

private:
    int m_0[25];
    CSPHNavigationListener m_100;
    int m_104[3];
    CHBClient_08108aec m_116;
    int m_120[3];
    CSPHNavDiagInfoListener m_132;
    int m_136[3];
    CSPHMapEngineeringListener m_148;
    int m_152[3];
    CSPHTmcEngineeringListener m_164;
    int m_168[3];
    CSPHNavigationProxy *m_180;
    CSGNavClientBaseBroker *m_184;
    CSPHNavDiagInfoProxy *m_188;
    CSPHMapEngineeringProxy *m_192;
    CSPHTmcEngineeringProxy *m_196;
};

class CSGNavClientBaseBroker {
public:
    void detach(CHBClient_08108aec *client) __asm__("FUN_08105c78");
};

class CSPHMapEngineeringProxy {
public:
    void removeNotification(CSPHMapEngineeringListener *listener) __asm__("FUN_0906077c");
};

class CSPHNavDiagInfoProxy {
public:
    void removeNotification(CSPHNavDiagInfoListener *listener) __asm__("FUN_09069368");
};

class CSPHNavigationProxy {
public:
    void removeNotification(CSPHNavigationListener *listener) __asm__("FUN_0871111c");
};

class CSPHTmcEngineeringProxy {
public:
    void removeNotification(CSPHTmcEngineeringListener *listener) __asm__("FUN_0906d6f4");
};

void CEngineeringAccessPresCtrlNavi::unregisterNotifications()
{
    m_180->removeNotification(&m_100);
    m_184->detach(&m_116);
    m_188->removeNotification(&m_132);
    m_192->removeNotification(&m_148);
    m_196->removeNotification(&m_164);
}
