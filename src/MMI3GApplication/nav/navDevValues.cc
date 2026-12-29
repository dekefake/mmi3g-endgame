/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSGMapWindowC1EiijRK12CSGMapExtentS2_=0x080d2cf4 _ZN19SNavTripDestinationC1Ev=0x081d2a6c _ZN22CGNavDevTrackpointModeC1Eiiii=0x08335ba0 _ZN27CGNavDevDistanceInformationC1Eiiii=0x0833569c */
class CGNavDevDistanceInformation {
public:
    CGNavDevDistanceInformation(int maneuverTime, int announcementTime, int distance, int unit);

private:
    int m_maneuverTime;
    int m_announcementTime;
    int m_distance;
    int m_unit;
};

CGNavDevDistanceInformation::CGNavDevDistanceInformation(int maneuverTime, int announcementTime, int distance, int unit)
    : m_maneuverTime(maneuverTime), m_announcementTime(announcementTime), m_distance(distance), m_unit(unit)
{
}

class CGNavDevTrackpointMode {
public:
    CGNavDevTrackpointMode(int mode, int parameter1, int parameter2, int parameter3);

private:
    int m_mode;
    int m_parameter1;
    int m_parameter2;
    int m_parameter3;
};

CGNavDevTrackpointMode::CGNavDevTrackpointMode(int mode, int parameter1, int parameter2, int parameter3)
    : m_mode(mode), m_parameter1(parameter1), m_parameter2(parameter2), m_parameter3(parameter3)
{
}

class CGNavDevWaypoint {
public:
    void set(int v0, int v1, int v2, int v3, int v4, int v5, int v6) __asm__("FUN_08339390");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

void CGNavDevWaypoint::set(int v0, int v1, int v2, int v3, int v4, int v5, int v6)
{
    m_0 = v0;
    m_4 = v1;
    m_8 = v2;
    m_12 = v3;
    m_16 = v4;
    m_20 = v5;
    m_24 = v6;
}

class CNavSegmentId {
public:
    void get(int &tile, int &segment, int &level, int &offset) const __asm__("FUN_08339894");

private:
    int m_tile;
    int m_segment;
    int m_level;
    int m_offset;
};

void CNavSegmentId::get(int &tile, int &segment, int &level, int &offset) const
{
    tile = m_tile;
    segment = m_segment;
    level = m_level;
    offset = m_offset;
}

class CSegmentReference {
public:
    void get(int &a, int &b, int &c, int &d) const __asm__("FUN_081b045c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

void CSegmentReference::get(int &a, int &b, int &c, int &d) const
{
    a = m_4;
    b = m_8;
    c = m_12;
    d = m_16;
}

class CNavTripItem {
public:
    int getPosition(int &longitude, int &latitude) const __asm__("FUN_08e396d0");

private:
    int m_0;
    int m_criterion;
    int m_format;
    int m_12[3];
    int m_longitude;
    int m_latitude;
};

int CNavTripItem::getPosition(int &longitude, int &latitude) const
{
    longitude = m_longitude;
    latitude = m_latitude;
    return 1;
}

class CNavTrackpointList {
public:
    int count() const __asm__("FUN_08e300c8");

private:
    int m_0[9];
    int m_36;
    int m_40[256];
    int m_1064;
};

int CNavTrackpointList::count() const
{
    int added = m_1064;
    return m_36 + added;
}

struct SNavTripDestination {
    SNavTripDestination();

    unsigned char m_routeHandle;
    int m_criteria;
    unsigned char m_isDynamic;
    int m_options;
};

SNavTripDestination::SNavTripDestination() : m_routeHandle(0), m_criteria(0), m_isDynamic(0), m_options(0)
{
}

struct CSGMapExtent {
    CSGMapExtent(const CSGMapExtent &other) : m_width(other.m_width), m_height(other.m_height) {}

    int m_width;
    int m_height;
};

class CSGMapWindow {
public:
    CSGMapWindow(int id, int display, unsigned flags, const CSGMapExtent &position, const CSGMapExtent &size);

private:
    int m_id;
    int m_display;
    unsigned m_flags;
    int m_priority;
    CSGMapExtent m_position;
    CSGMapExtent m_size;
};

CSGMapWindow::CSGMapWindow(int id, int display, unsigned flags, const CSGMapExtent &position, const CSGMapExtent &size)
    : m_id(id), m_display(display), m_flags(flags), m_priority(0x7fffffff), m_position(position), m_size(size)
{
}
