/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CNavRrdInfoC1ERKS_=0x08339eb2 _ZN14CNavCountryKeyC1ERKS_=0x08d66f56 _ZN20CGDistanceToManeuverC1ERKS_=0x08345560 _ZN27CGNavDevDistanceInformationC1ERKS_=0x083356b4 */
class CSGMapWindow {
public:
    CSGMapWindow &operator=(const CSGMapWindow &other) __asm__("FUN_080d1930");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

CSGMapWindow &CSGMapWindow::operator=(const CSGMapWindow &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    return *this;
}

class SNavValue81d61a8 {
public:
    SNavValue81d61a8 &operator=(const SNavValue81d61a8 &other) __asm__("FUN_081d61a8");

private:
    int m_0;
    int m_4;
    int m_8;
};

SNavValue81d61a8 &SNavValue81d61a8::operator=(const SNavValue81d61a8 &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}

class CGNavDevDistanceInformation {
public:
    CGNavDevDistanceInformation(const CGNavDevDistanceInformation &other);

private:
    int m_maneuverTime;
    int m_announcementTime;
    int m_distance;
    int m_unit;
};

CGNavDevDistanceInformation::CGNavDevDistanceInformation(const CGNavDevDistanceInformation &other)
    : m_maneuverTime(other.m_maneuverTime), m_announcementTime(other.m_announcementTime), m_distance(other.m_distance), m_unit(other.m_unit)
{
}

class CNavRrdInfo {
public:
    CNavRrdInfo(const CNavRrdInfo &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

CNavRrdInfo::CNavRrdInfo(const CNavRrdInfo &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32)
{
}

class CGDistanceToManeuver {
public:
    CGDistanceToManeuver(const CGDistanceToManeuver &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CGDistanceToManeuver::CGDistanceToManeuver(const CGDistanceToManeuver &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

class CNavCountryKey {
public:
    CNavCountryKey(const CNavCountryKey &other);

private:
    int m_0;
    int m_4;
    int m_8;
};

CNavCountryKey::CNavCountryKey(const CNavCountryKey &other) : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

struct CGMapWindowSettings {
    int m_0;
    int m_4;
    int m_8[6];
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

class CGMapWindowState {
public:
    CGMapWindowState &operator=(const CGMapWindowSettings &other) __asm__("FUN_08d67216");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CGMapWindowState &CGMapWindowState::operator=(const CGMapWindowSettings &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_44;
    m_12 = other.m_36;
    m_16 = other.m_32;
    return *this;
}

struct SPoiQuery {
    int m_0;
    short m_4;
};

class CPoiEntry {
public:
    int getQuery(SPoiQuery *query) const __asm__("FUN_0822db14");

private:
    int m_0[132];
    int m_528;
    short m_532;
};

int CPoiEntry::getQuery(SPoiQuery *query) const
{
    query->m_0 = m_528;
    query->m_4 = m_532;
    return 532;
}

struct SotWayPoint {
    int m_0[24];
};

struct SotWayPointState {
    enum { Capacity = 1000 };

    char m_points[24000];
    int m_count;
};

class SotWayPointList {
public:
    void load(const SotWayPointState *state) __asm__("FUN_08f35d2e");

private:
    int m_0;
    const SotWayPointState *m_points;
    int m_count;
    int m_capacity;
};

void SotWayPointList::load(const SotWayPointState *state)
{
    m_points = state;
    m_capacity = SotWayPointState::Capacity;
    m_count = state->m_count;
}

class CStreamData {
public:
    CStreamData &operator=(const CStreamData &other) __asm__("FUN_09391236");

private:
    const char *m_start;
    const char *m_position;
    const char *m_end;
};

CStreamData &CStreamData::operator=(const CStreamData &other)
{
    m_start = other.m_position;
    m_position = other.m_position;
    m_end = other.m_end;
    return *this;
}
