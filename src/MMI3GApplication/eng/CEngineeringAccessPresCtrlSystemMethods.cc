/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class COnOffDevCtrlProxy;
class CSGDTCPParamLoaderProxy;
class CSPHOnOffProxy;
class CSPHSelfDiagnosisTriggerNotificationEvent;
class CSPHSelfDiagnosisTriggerProxy;
class CSPHSplashscreenCtrlProxy;
class CSPSwdlDevCtrlProxy;

class CDisplayTimerConsumer {
public:
    int m_0;
};

class CSPHOnOffListener {
public:
    int m_0;
};

class CSGDTCPParamLoaderListener {
public:
    int m_0;
};

class CSPHSelfDiagnosisTriggerListener {
public:
    int m_0;
};

class CSPSwdlDevCtrlListener {
public:
    int m_0;
};

class CSPHSplashscreenCtrlListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlSystem {
public:
    void registerNotifications() __asm__("FUN_0894279c");
    void unregisterNotifications() __asm__("FUN_08942c00");
    void processEvent(const CSPHSelfDiagnosisTriggerNotificationEvent &event) __asm__("FUN_08943654");

private:
    int m_0[25];
    CDisplayTimerConsumer m_100;
    int m_104[3];
    CSPHOnOffListener m_116;
    int m_120[11];
    CSPSwdlDevCtrlListener m_164;
    int m_168[3];
    CSGDTCPParamLoaderListener m_180;
    int m_184[3];
    CSPHSelfDiagnosisTriggerListener m_196;
    int m_200[3];
    CSPHSplashscreenCtrlListener m_212;
    int m_216[5];
    COnOffDevCtrlProxy *m_236;
    CSPHOnOffProxy *m_240;
    CSPSwdlDevCtrlProxy *m_244;
    CSGDTCPParamLoaderProxy *m_248;
    CSPHSelfDiagnosisTriggerProxy *m_252;
    int m_256;
    CSPHSplashscreenCtrlProxy *m_260;
};

class COnOffDevCtrlProxy {
public:
    void requestNotification(unsigned id, CDisplayTimerConsumer *consumer) __asm__("FUN_0876b728");
    void removeNotification(CDisplayTimerConsumer *consumer) __asm__("FUN_0876b750");
};

class CSGDTCPParamLoaderProxy {
public:
    void requestNotification(unsigned id, CSGDTCPParamLoaderListener *listener) __asm__("FUN_0852490c");
    void removeNotification(CSGDTCPParamLoaderListener *listener) __asm__("FUN_08524920");
};

class CSPHOnOffProxy {
public:
    void requestNotification(unsigned id, CSPHOnOffListener *listener) __asm__("FUN_087688c0");
    void removeNotification(CSPHOnOffListener *listener) __asm__("FUN_087688e8");
};

class CSPHSelfDiagnosisTriggerProxy {
public:
    void requestNotification(unsigned id, CSPHSelfDiagnosisTriggerListener *listener) __asm__("FUN_091a4ea8");
    void removeNotification(CSPHSelfDiagnosisTriggerListener *listener) __asm__("FUN_091a4ebc");
};

class CSPHSplashscreenCtrlProxy {
public:
    void requestNotification(unsigned id, CSPHSplashscreenCtrlListener *listener) __asm__("FUN_088d3cfc");
    void removeNotification(CSPHSplashscreenCtrlListener *listener) __asm__("FUN_088d3d10");
};

class CSPSwdlDevCtrlProxy {
public:
    void requestNotification(unsigned id, CSPSwdlDevCtrlListener *listener) __asm__("FUN_086c2d2c");
    void removeNotification(CSPSwdlDevCtrlListener *listener) __asm__("FUN_086c2d54");
};

void CEngineeringAccessPresCtrlSystem::registerNotifications()
{
    m_236->requestNotification(-1073741815, &m_100);
    m_236->requestNotification(-1073741814, &m_100);
    m_236->requestNotification(-1073741820, &m_100);
    m_236->requestNotification(-1073741819, &m_100);
    m_240->requestNotification(-1073741823, &m_116);
    m_240->requestNotification(-1073741824, &m_116);
    m_240->requestNotification(-1073741821, &m_116);
    m_240->requestNotification(-1073741820, &m_116);
    m_240->requestNotification(-1073741819, &m_116);
    m_248->requestNotification(-1073741824, &m_180);
    m_252->requestNotification(-1073741824, &m_196);
    m_252->requestNotification(-1073741823, &m_196);
    m_244->requestNotification(-1073741821, &m_164);
    m_244->requestNotification(-1073741819, &m_164);
    m_244->requestNotification(-1073741823, &m_164);
    m_260->requestNotification(-2147483648, &m_212);
}

void CEngineeringAccessPresCtrlSystem::unregisterNotifications()
{
    m_236->removeNotification(&m_100);
    m_240->removeNotification(&m_116);
    m_248->removeNotification(&m_180);
    m_252->removeNotification(&m_196);
    m_244->removeNotification(&m_164);
    m_260->removeNotification(&m_212);
}

void CEngineeringAccessPresCtrlSystem::processEvent(const CSPHSelfDiagnosisTriggerNotificationEvent &event)
{
}
