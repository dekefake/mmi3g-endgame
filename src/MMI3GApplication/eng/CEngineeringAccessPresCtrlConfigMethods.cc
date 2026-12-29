/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHPersistenceProxy;

class CSPHPersistenceListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlConfig {
public:
    void registerNotifications() __asm__("FUN_0893bea8");

private:
    int m_0[25];
    CSPHPersistenceListener m_100;
    int m_104[3];
    CSPHPersistenceProxy *m_116;
};

class CSPHPersistenceProxy {
public:
    void addListener(int mask, CSPHPersistenceListener *listener) __asm__("FUN_087195f0");
};

void CEngineeringAccessPresCtrlConfig::registerNotifications()
{
    m_116->addListener(-2147483645, &m_100);
}
