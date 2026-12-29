/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21SWPTrackpointGuidanceC1EPKi=0x081de554 _ZN21SWPTrackpointGuidanceD1Ev=0x081de568 _ZN12SWPDirectionC1EPKi=0x081de724 _ZN12SWPDirectionD1Ev=0x081de738 */
class CNavDeviceWPNavigationCtrlData2;
class CNavDeviceWPNavigationCtrlData;
class SNCUpdate;

class CNavDeviceWPNavigationCtrl {
public:
    void updateWaypointGuidance(SNCUpdate &) __asm__("FUN_081c6230");
    void updateWaypointStatus(SNCUpdate &) __asm__("FUN_081c62a0");
    void updateNextWaypoint(SNCUpdate &) __asm__("FUN_081c6304");
    void updateWaypointCompass(SNCUpdate &) __asm__("FUN_081c6384");
    void updateWaypointAltitude(SNCUpdate &) __asm__("FUN_081c64f4");

    int m_pad[41];
    CNavDeviceWPNavigationCtrlData2 *m_navDeviceWPNavigationCtrlData2;
    CNavDeviceWPNavigationCtrlData *m_navDeviceWPNavigationCtrlData;
};

class CNavDeviceWPNavigationCtrlData {
public:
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

class CNavDeviceWPNavigationCtrlData2 {
public:
    int m_pad[13464];
    CWaypointGuidanceProperty m_waypointGuidanceProperty;
    int m_pad2[100];
    CWaypointStatusProperty m_waypointStatusProperty;
    int m_pad3[194];
    CNextWaypointProperty m_nextWaypointProperty;
    int m_pad4[106];
    CWaypointCompassProperty m_waypointCompassProperty;
    int m_pad5[306];
    CWaypointAltitudeProperty m_waypointAltitudeProperty;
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

class CNavDeviceWPNavigationCtrlData3 {
public:
    int m_value;
    int m_value2;
};

class CNavDeviceWPNavigationCtrlData4 {
public:
    unsigned char m_flag;
    int m_value;
    int m_value2;
    int m_value3;
};

class CNavDeviceWPNavigationCtrlData5 {
public:
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
};

void handle(CNavDeviceWPNavigationCtrlData3 *, const int *) __asm__("FUN_081de5a8");
void handle2(CNavDeviceWPNavigationCtrlData3 *) __asm__("FUN_081de5bc");
void handle3(CNavDeviceWPNavigationCtrlData4 *, const int *) __asm__("FUN_081de608");
void handle4(CNavDeviceWPNavigationCtrlData4 *) __asm__("FUN_081de61c");
void handle5(CNavDeviceWPNavigationCtrlData5 *, const int *) __asm__("FUN_081de668");
void handle6(CNavDeviceWPNavigationCtrlData5 *) __asm__("FUN_081de67c");

void CNavDeviceWPNavigationCtrl::updateWaypointGuidance(SNCUpdate &)
{
    SWPTrackpointGuidance wpTrackpointGuidance(&m_navDeviceWPNavigationCtrlData->m_value);
    CWaypointGuidanceProperty *waypointGuidanceProperty = &m_navDeviceWPNavigationCtrlData2->m_waypointGuidanceProperty;
    waypointGuidanceProperty->setActive(wpTrackpointGuidance.m_value);
    waypointGuidanceProperty->setMode(wpTrackpointGuidance.m_value2);
    if (waypointGuidanceProperty->setRouteId(wpTrackpointGuidance.m_value3))
        waypointGuidanceProperty->send();
}

void CNavDeviceWPNavigationCtrl::updateWaypointStatus(SNCUpdate &)
{
    CNavDeviceWPNavigationCtrlData3 navDeviceWPNavigationCtrlData3;
    handle(&navDeviceWPNavigationCtrlData3, &m_navDeviceWPNavigationCtrlData->m_value2);
    CWaypointStatusProperty *waypointStatusProperty = &m_navDeviceWPNavigationCtrlData2->m_waypointStatusProperty;
    waypointStatusProperty->setState(navDeviceWPNavigationCtrlData3.m_value);
    if (waypointStatusProperty->setCount(navDeviceWPNavigationCtrlData3.m_value2))
        waypointStatusProperty->send();
    handle2(&navDeviceWPNavigationCtrlData3);
}

void CNavDeviceWPNavigationCtrl::updateNextWaypoint(SNCUpdate &)
{
    CNavDeviceWPNavigationCtrlData4 navDeviceWPNavigationCtrlData4;
    handle3(&navDeviceWPNavigationCtrlData4, &m_navDeviceWPNavigationCtrlData->m_value3);
    CNextWaypointProperty *nextWaypointProperty = &m_navDeviceWPNavigationCtrlData2->m_nextWaypointProperty;
    nextWaypointProperty->setIndex(navDeviceWPNavigationCtrlData4.m_flag);
    nextWaypointProperty->setDistance(navDeviceWPNavigationCtrlData4.m_value);
    nextWaypointProperty->setDirection(navDeviceWPNavigationCtrlData4.m_value2);
    if (nextWaypointProperty->setTime(navDeviceWPNavigationCtrlData4.m_value3))
        nextWaypointProperty->send();
    handle4(&navDeviceWPNavigationCtrlData4);
}

void CNavDeviceWPNavigationCtrl::updateWaypointCompass(SNCUpdate &)
{
    CNavDeviceWPNavigationCtrlData5 navDeviceWPNavigationCtrlData5;
    handle5(&navDeviceWPNavigationCtrlData5, &m_navDeviceWPNavigationCtrlData->m_value4);
    CWaypointCompassProperty *waypointCompassProperty = &m_navDeviceWPNavigationCtrlData2->m_waypointCompassProperty;
    waypointCompassProperty->setHeading(navDeviceWPNavigationCtrlData5.m_value);
    waypointCompassProperty->setBearing(navDeviceWPNavigationCtrlData5.m_value2);
    waypointCompassProperty->setDistance(navDeviceWPNavigationCtrlData5.m_value3);
    if (waypointCompassProperty->setState(navDeviceWPNavigationCtrlData5.m_value4))
        waypointCompassProperty->send();
    handle6(&navDeviceWPNavigationCtrlData5);
}

void CNavDeviceWPNavigationCtrl::updateWaypointAltitude(SNCUpdate &)
{
    SWPDirection wpDirection(&m_navDeviceWPNavigationCtrlData->m_value5);
    CWaypointAltitudeProperty *waypointAltitudeProperty = &m_navDeviceWPNavigationCtrlData2->m_waypointAltitudeProperty;
    waypointAltitudeProperty->setAltitude(wpDirection.m_flag);
    if (waypointAltitudeProperty->setState(wpDirection.m_flag2))
        waypointAltitudeProperty->send();
}
