/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMap2DClient;
class CGMapManeuverInfo;
class CGMapViewport;
class CMapJctCtrlData;
class CMapRgsCtrlData;

class CGMap2DProxy {
public:
    int setViewport(CGMap2DClient *client, const CGMapViewport &viewport) __asm__("FUN_08d2c0dc");
};

class CScreenRect {
public:
    CScreenRect &operator=(const CGMapViewport &other) __asm__("FUN_080bbd40");

    int m_0;
};

class CGMap2DViewport {
public:
    void setViewport(const CGMapViewport &viewport) __asm__("FUN_08123278");

    int m_0;
    CScreenRect m_4;
    int m_8[3];
    CGMap2DProxy *m_20;
    CGMap2DClient *m_24;
};

class CGMapJctCtrl {
public:
    void setMetricSystem(const int &metricSystem) __asm__("FUN_08125160");

    int m_0[20];
    CMapJctCtrlData *m_80;
};

class CGMapRgsCtrl {
public:
    void requestShowManeuver(const CGMapManeuverInfo &maneuver) __asm__("FUN_08122114");
    void setMetricSystem(const int &metricSystem) __asm__("FUN_0812212c");

    int m_0[22];
    CMapRgsCtrlData *m_88;
};

class CMapJctCtrlData {
public:
    void setMetricSystem(const int &metricSystem) __asm__("FUN_08d248e4");
};

class CMapRgsCtrlData {
public:
    void requestShowManeuver(const CGMapManeuverInfo &maneuver) __asm__("FUN_08d25d30");
    void setMetricSystem(const int &metricSystem) __asm__("FUN_08d25e3c");
};

void CGMapRgsCtrl::requestShowManeuver(const CGMapManeuverInfo &maneuver)
{
    m_88->requestShowManeuver(maneuver);
}

void CGMapRgsCtrl::setMetricSystem(const int &metricSystem)
{
    m_88->setMetricSystem(metricSystem);
}

void CGMap2DViewport::setViewport(const CGMapViewport &viewport)
{
    m_4 = viewport;
    m_20->setViewport(m_24, viewport);
}

void CGMapJctCtrl::setMetricSystem(const int &metricSystem)
{
    m_80->setMetricSystem(metricSystem);
}
