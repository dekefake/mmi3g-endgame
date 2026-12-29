/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21SWPTrackpointGuidanceC1EPKi=0x081de554 _ZN21SWPTrackpointGuidanceD1Ev=0x081de568 _ZN12SWPDirectionC1EPKi=0x081de724 _ZN12SWPDirectionD1Ev=0x081de738 */
class CMostHandle;
class CNavDeviceWPNavigationCtrlData;
class CSNCNavWPNavigationProxy;
class SNCUpdate;

class CNavDeviceWPNavigationCtrl {
public:
    void requestWaypointExportCancel(CMostHandle &mostHandle) __asm__("FUN_081c5e9c");
    void updateWaypointGuidance(SNCUpdate &) __asm__("FUN_081c6230");
    void updateWaypointStatus(SNCUpdate &) __asm__("FUN_081c62a0");
    void updateNextWaypoint(SNCUpdate &) __asm__("FUN_081c6304");
    void updateWaypointCompass(SNCUpdate &) __asm__("FUN_081c6384");
    void updateWaypointAltitude(SNCUpdate &) __asm__("FUN_081c64f4");

    int m_pad[41];
    CNavDeviceWPNavigationCtrlData *m_navDeviceWPNavigationCtrlData;
    CSNCNavWPNavigationProxy *m_navWPNavigationProxy;
};

class CMostProperty {
public:
    int send() __asm__("FUN_08099b1a");
};

class CWaypointGuidanceProperty : public CMostProperty {
public:
    int setActive(int) __asm__("FUN_08e0da7c");
    int setMode(int) __asm__("FUN_08e0dad4");
    int setRouteId(int) __asm__("FUN_08e0db2c");
};

class CWaypointStatusProperty : public CMostProperty {
public:
    int setState(int) __asm__("FUN_08e0dd3c");
    int setCount(int) __asm__("FUN_08e0dd94");
};

class CNextWaypointProperty : public CMostProperty {
public:
    int setIndex(unsigned char) __asm__("FUN_08e0e1d8");
    int setDistance(int) __asm__("FUN_08e0e230");
    int setDirection(int) __asm__("FUN_08e0e288");
    int setTime(int) __asm__("FUN_08e0e2e0");
};

class CWaypointCompassProperty : public CMostProperty {
public:
    int setHeading(int) __asm__("FUN_08e0e564");
    int setBearing(int) __asm__("FUN_08e0e5c0");
    int setDistance(int) __asm__("FUN_08e0e618");
    int setState(int) __asm__("FUN_08e0e670");
};

class CWaypointAltitudeProperty : public CMostProperty {
public:
    int setAltitude(unsigned char) __asm__("FUN_08e0eea8");
    int setState(unsigned char) __asm__("FUN_08e0ef00");
};

class CNavDeviceWPNavigationCtrlData {
public:
    int m_pad[13074];
    int m_value;
    int m_pad2[389];
    CWaypointGuidanceProperty m_waypointGuidanceProperty;
    int m_pad3[100];
    CWaypointStatusProperty m_waypointStatusProperty;
    int m_pad4[194];
    CNextWaypointProperty m_nextWaypointProperty;
    int m_pad5[106];
    CWaypointCompassProperty m_waypointCompassProperty;
    int m_pad6[306];
    CWaypointAltitudeProperty m_waypointAltitudeProperty;
};

class CSNCNavWPNavigationProxy {
public:
    void waypointRename(CMostHandle &, int, int, unsigned short) __asm__("FUN_081def48");

    int m_pad[25];
    int m_value;
    int m_pad2[2];
    int m_value2;
    int m_pad3[15];
    int m_value3;
    int m_pad4[3];
    int m_value4;
    int m_pad5[9];
    int m_value5;
};

class SWPTrackpointGuidance {
public:
    SWPTrackpointGuidance(const int *);
    ~SWPTrackpointGuidance();

    int m_value;
    int m_value2;
    int m_value3;
};

class SWPDirection {
public:
    SWPDirection(const int *);
    ~SWPDirection();

    unsigned char m_flag;
    unsigned char m_flag2;
};

class CNavDeviceWPNavigationCtrlData2 {
public:
    int m_value;
    int m_value2;
};

class CNavDeviceWPNavigationCtrlData3 {
public:
    unsigned char m_flag;
    int m_value;
    int m_value2;
    int m_value3;
};

class CNavDeviceWPNavigationCtrlData4 {
public:
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
};

void handle4(CNavDeviceWPNavigationCtrlData2 *, const int *) __asm__("FUN_081de5a8");
void handle5(CNavDeviceWPNavigationCtrlData2 *) __asm__("FUN_081de5bc");
void handle6(CNavDeviceWPNavigationCtrlData3 *, const int *) __asm__("FUN_081de608");
void handle7(CNavDeviceWPNavigationCtrlData3 *) __asm__("FUN_081de61c");
void handle8(CNavDeviceWPNavigationCtrlData4 *, const int *) __asm__("FUN_081de668");
void handle9(CNavDeviceWPNavigationCtrlData4 *) __asm__("FUN_081de67c");
int handle(const int *) __asm__("FUN_08e0cf7c");
int handle2(const int *) __asm__("FUN_08e0cf98");
unsigned short handle3(const int *) __asm__("FUN_08e0cfb4");

void CNavDeviceWPNavigationCtrl::requestWaypointExportCancel(CMostHandle &mostHandle)
{
    CNavDeviceWPNavigationCtrlData *navDeviceWPNavigationCtrlData = m_navDeviceWPNavigationCtrlData;
    int instanceId = handle(&navDeviceWPNavigationCtrlData->m_value);
    int operationId = handle2(&navDeviceWPNavigationCtrlData->m_value);
    unsigned short text = handle3(&navDeviceWPNavigationCtrlData->m_value);
    m_navWPNavigationProxy->waypointRename(mostHandle, instanceId, operationId, text);
}

void CNavDeviceWPNavigationCtrl::updateWaypointGuidance(SNCUpdate &)
{
    SWPTrackpointGuidance wpTrackpointGuidance(&m_navWPNavigationProxy->m_value);
    CWaypointGuidanceProperty *waypointGuidanceProperty = &m_navDeviceWPNavigationCtrlData->m_waypointGuidanceProperty;
    waypointGuidanceProperty->setActive(wpTrackpointGuidance.m_value);
    waypointGuidanceProperty->setMode(wpTrackpointGuidance.m_value2);
    if (waypointGuidanceProperty->setRouteId(wpTrackpointGuidance.m_value3))
        waypointGuidanceProperty->send();
}

void CNavDeviceWPNavigationCtrl::updateWaypointStatus(SNCUpdate &)
{
    CNavDeviceWPNavigationCtrlData2 navDeviceWPNavigationCtrlData2;
    handle4(&navDeviceWPNavigationCtrlData2, &m_navWPNavigationProxy->m_value2);
    CWaypointStatusProperty *waypointStatusProperty = &m_navDeviceWPNavigationCtrlData->m_waypointStatusProperty;
    waypointStatusProperty->setState(navDeviceWPNavigationCtrlData2.m_value);
    if (waypointStatusProperty->setCount(navDeviceWPNavigationCtrlData2.m_value2))
        waypointStatusProperty->send();
    handle5(&navDeviceWPNavigationCtrlData2);
}

void CNavDeviceWPNavigationCtrl::updateNextWaypoint(SNCUpdate &)
{
    CNavDeviceWPNavigationCtrlData3 navDeviceWPNavigationCtrlData3;
    handle6(&navDeviceWPNavigationCtrlData3, &m_navWPNavigationProxy->m_value3);
    CNextWaypointProperty *nextWaypointProperty = &m_navDeviceWPNavigationCtrlData->m_nextWaypointProperty;
    nextWaypointProperty->setIndex(navDeviceWPNavigationCtrlData3.m_flag);
    nextWaypointProperty->setDistance(navDeviceWPNavigationCtrlData3.m_value);
    nextWaypointProperty->setDirection(navDeviceWPNavigationCtrlData3.m_value2);
    if (nextWaypointProperty->setTime(navDeviceWPNavigationCtrlData3.m_value3))
        nextWaypointProperty->send();
    handle7(&navDeviceWPNavigationCtrlData3);
}

void CNavDeviceWPNavigationCtrl::updateWaypointCompass(SNCUpdate &)
{
    CNavDeviceWPNavigationCtrlData4 navDeviceWPNavigationCtrlData4;
    handle8(&navDeviceWPNavigationCtrlData4, &m_navWPNavigationProxy->m_value4);
    CWaypointCompassProperty *waypointCompassProperty = &m_navDeviceWPNavigationCtrlData->m_waypointCompassProperty;
    waypointCompassProperty->setHeading(navDeviceWPNavigationCtrlData4.m_value);
    waypointCompassProperty->setBearing(navDeviceWPNavigationCtrlData4.m_value2);
    waypointCompassProperty->setDistance(navDeviceWPNavigationCtrlData4.m_value3);
    if (waypointCompassProperty->setState(navDeviceWPNavigationCtrlData4.m_value4))
        waypointCompassProperty->send();
    handle9(&navDeviceWPNavigationCtrlData4);
}

void CNavDeviceWPNavigationCtrl::updateWaypointAltitude(SNCUpdate &)
{
    SWPDirection wpDirection(&m_navWPNavigationProxy->m_value5);
    CWaypointAltitudeProperty *waypointAltitudeProperty = &m_navDeviceWPNavigationCtrlData->m_waypointAltitudeProperty;
    waypointAltitudeProperty->setAltitude(wpDirection.m_flag);
    if (waypointAltitudeProperty->setState(wpDirection.m_flag2))
        waypointAltitudeProperty->send();
}
