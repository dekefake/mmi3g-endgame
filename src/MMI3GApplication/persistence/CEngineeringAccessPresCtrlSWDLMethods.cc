/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPSwdlDevCtrlProxy;

class CSPSwdlDevCtrlListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlSWDL {
public:
    void registerNotifications() __asm__("FUN_089201f0");

private:
    int m_0[25];
    CSPSwdlDevCtrlListener m_100;
    int m_104[3];
    CSPSwdlDevCtrlProxy *m_116;
};

class CSPSwdlDevCtrlProxy {
public:
    void requestNotification(unsigned id, CSPSwdlDevCtrlListener *listener) __asm__("FUN_086c2d2c");
};

void CEngineeringAccessPresCtrlSWDL::registerNotifications()
{
    m_116->requestNotification(-1073741818, &m_100);
    m_116->requestNotification(-1073741817, &m_100);
}
