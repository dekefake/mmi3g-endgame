/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17SManeuverDistanceC1Ev=0x081cfb9c _ZN16SManeuverTriggerC1Ev=0x081cfbfe _ZN13SDistanceTimeD1Ev=0x081cfcac _ZN17CGNavDevLaneInfosC1Ev=0x08e3c890 _ZN16SLaneDescriptionC1Ev=0x081cfcbc _ZN17CGNavDevLaneInfosD1Ev=0x08e3c860 _ZN16SLaneDescriptionD1Ev=0x081cfcdc _ZN15SDistanceTimeExC1Ev=0x081cfcf4 _ZN17SRouteSummaryTimeC1Ev=0x081cfd48 _ZN13SRouteSummaryD1Ev=0x081cfe18 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN20SSignpostDescriptionC1Ev=0x081cfe28 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN9CTurnListD1Ev=0x081cfe44 _ZN19SManeuverDescriptorC1Ev=0x081cfeb8 _ZN19SManeuverDescriptorD1Ev=0x081cff00 */

class CGNavDevLaneInfos {
public:
    CGNavDevLaneInfos();
    ~CGNavDevLaneInfos();

    int m_0;
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    int m_0;
};

class CTurnList {
public:
    ~CTurnList();

    int m_0;
    CMostPayload m_4;
};

class SDistanceTime {
public:
    ~SDistanceTime();
};

class SDistanceTimeEx {
public:
    SDistanceTimeEx();

    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
};

class SLaneDescription {
public:
    SLaneDescription();
    ~SLaneDescription();

    signed char m_0;
    signed char m_1;
    short m_2;
    CGNavDevLaneInfos m_4;
};

class SManeuverDescriptor {
public:
    SManeuverDescriptor();
    ~SManeuverDescriptor();

    signed char m_0;
    char m_1[3];
    CMostPayload m_4;
};

class SManeuverDistance {
public:
    SManeuverDistance();

    int m_0;
    int m_4;
    signed char m_8;
};

class SManeuverTrigger {
public:
    SManeuverTrigger();

    signed char m_0;
    signed char m_1;
};

class SRouteSummary {
public:
    ~SRouteSummary();
};

class SRouteSummaryTime {
public:
    SRouteSummaryTime();

    short m_0;
    short m_2;
    short m_4;
};

class SSignpostDescription {
public:
    SSignpostDescription();

    short m_0;
    short m_2;
    CMostPayload m_4;
};

SManeuverDistance::SManeuverDistance()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

SManeuverTrigger::SManeuverTrigger()
{
    m_0 = 0;
    m_1 = 0;
}

SDistanceTime::~SDistanceTime()
{
}

SLaneDescription::SLaneDescription()
    : m_0(0), m_1(0)
{
}

SLaneDescription::~SLaneDescription()
{
}

SDistanceTimeEx::SDistanceTimeEx()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SRouteSummaryTime::SRouteSummaryTime()
    : m_0(0), m_2(0), m_4(0)
{
}

SRouteSummary::~SRouteSummary()
{
}

SSignpostDescription::SSignpostDescription()
    : m_0(0)
{
}

CTurnList::~CTurnList()
{
}

SManeuverDescriptor::SManeuverDescriptor()
    : m_0(0)
{
}

SManeuverDescriptor::~SManeuverDescriptor()
{
}
