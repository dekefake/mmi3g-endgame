/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */




class CDistanceToGo {
public:
    CDistanceToGo &operator=(const CDistanceToGo &other) __asm__("FUN_081de58a");

    int m_0;
};

class CSNCNavWPNavigationStub {
public:
    void notify(unsigned id) __asm__("FUN_08e588d8");

    int m_0[27];
};

class CWaypointInfo {
public:
    CWaypointInfo &operator=(const CWaypointInfo &other) __asm__("FUN_081de790");

    int m_0;
};

class CWaypointDirection {
public:
    CWaypointDirection &operator=(const CWaypointDirection &other) __asm__("FUN_081de704");

    int m_0;
};

class CWaypointDistance {
public:
    CWaypointDistance &operator=(const CWaypointDistance &other) __asm__("FUN_081de6a2");

    int m_0;
};

class CTimedLength {
public:
    CTimedLength &operator=(const CTimedLength &other) __asm__("FUN_081de5e4");

    int m_0;
};

class CTrackpointGuidance {
public:
    CTrackpointGuidance &operator=(const CTrackpointGuidance &other) __asm__("FUN_081de532");

    int m_0;
};

class CWaypointDistanceTime {
public:
    CWaypointDistanceTime &operator=(const CWaypointDistanceTime &other) __asm__("FUN_081de844");

    int m_0;
};

class CRouteCounters {
public:
    CRouteCounters &operator=(const CRouteCounters &other) __asm__("FUN_081de642");

    int m_0;
};

class CNavLocationDescription {
public:
    CNavLocationDescription &operator=(const CNavLocationDescription &other) __asm__("FUN_08e3abb0");

    int m_0;
};

class CSNCWPNavigationStub : public CSNCNavWPNavigationStub {
public:
    void vf34(const CWaypointInfo &value) __asm__("FUN_08e58d84");
    void setWaypointInfo(const CWaypointInfo &value) __asm__("FUN_08e58db4");
    void setWaypointDirection(const CWaypointDirection &value) __asm__("FUN_08e58de4");
    void vf28(const CWaypointDistance &value) __asm__("FUN_08e58e14");
    void setWaypointDistance(const CWaypointDistance &value) __asm__("FUN_08e58e44");
    void setTimedLength(const CTimedLength &value) __asm__("FUN_08e58ea4");
    void setDistanceToGo(const CDistanceToGo &value) __asm__("FUN_08e58f04");
    void setTrackpointGuidance(const CTrackpointGuidance &value) __asm__("FUN_08e58f30");
    void set316(const CWaypointDistanceTime &value) __asm__("FUN_08e58d54");
    void set200(const CRouteCounters &value) __asm__("FUN_08e58e74");
    void set128(const CNavLocationDescription &value) __asm__("FUN_08e58ed4");

private:
    CTrackpointGuidance m_108;
    int m_112[2];
    CDistanceToGo m_120;
    int m_124;
    CNavLocationDescription m_128;
    int m_pad132[13];
    CTimedLength m_184;
    int m_188[3];
    CRouteCounters m_200;
    int m_pad204[3];
    CWaypointDistance m_216;
    int m_220[2];
    CWaypointDistance m_228;
    int m_232[2];
    CWaypointDirection m_240;
    CWaypointInfo m_244;
    int m_248[8];
    CWaypointInfo m_280;
    int m_pad284[8];
    CWaypointDistanceTime m_316;
};

void CSNCWPNavigationStub::vf34(const CWaypointInfo &value)
{
    m_280 = value;
    notify(0xc0000009);
}

void CSNCWPNavigationStub::setWaypointInfo(const CWaypointInfo &value)
{
    m_244 = value;
    notify(0xc0000008);
}

void CSNCWPNavigationStub::setWaypointDirection(const CWaypointDirection &value)
{
    m_240 = value;
    notify(0xc0000007);
}

void CSNCWPNavigationStub::vf28(const CWaypointDistance &value)
{
    m_228 = value;
    notify(0xc0000006);
}

void CSNCWPNavigationStub::setWaypointDistance(const CWaypointDistance &value)
{
    m_216 = value;
    notify(0xc0000005);
}

void CSNCWPNavigationStub::setTimedLength(const CTimedLength &value)
{
    m_184 = value;
    notify(0xc0000003);
}

void CSNCWPNavigationStub::setDistanceToGo(const CDistanceToGo &value)
{
    m_120 = value;
    notify(0xc0000001);
}

void CSNCWPNavigationStub::setTrackpointGuidance(const CTrackpointGuidance &value)
{
    m_108 = value;
    notify(0xc0000000);
}

void CSNCWPNavigationStub::set316(const CWaypointDistanceTime &value)
{
    m_316 = value;
    notify(-1073741814);
}

void CSNCWPNavigationStub::set200(const CRouteCounters &value)
{
    m_200 = value;
    notify(-1073741820);
}

void CSNCWPNavigationStub::set128(const CNavLocationDescription &value)
{
    m_128 = value;
    notify(-1073741822);
}
