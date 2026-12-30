/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGMapName;
class CGMapPosition;
class CGPositionToManeuver;
class CHRISegmentId;
class CRoutePart;
class CRouteWaySource;

class CGMapName {
public:
    int distanceTo(const CGMapPosition &position, int width, int height) const __asm__("FUN_0929fbaa");

    int m_0;
    int m_4;
};

class CGMapPosition {
public:
    int m_0;
    int m_4;
};

class CGPositionToManeuver {
public:
    bool isEqual(CGPositionToManeuver *other) __asm__("FUN_0833a11c");

    unsigned short m_0;
    char m_2[2];
    int m_4;
    unsigned short m_8;
    char m_10[2];
    int m_12;
    int m_16;
};

class CHRISegmentId {
public:
    int equals(const CHRISegmentId &other) const __asm__("FUN_08214140");

    int m_0;
    short m_4;
    char m_6[2];
    int m_8;
    int m_12;
    unsigned char m_16;
    char m_17[3];
    int m_20;
};

class CRoutePart {
public:
    static unsigned hash(unsigned value, unsigned value2) __asm__("FUN_0827d224");
};

class CRouteWaySource {
public:
    bool isAtEnd(const CRouteWaySource &other) const __asm__("FUN_0822ed60");

    int m_0;
    int m_4;
    int m_8;
};

int CHRISegmentId::equals(const CHRISegmentId &other) const
{
    return m_0 == other.m_0 && m_4 == other.m_4 && m_8 == other.m_8 && m_12 == other.m_12 && m_16 == other.m_16 && m_20 == other.m_20;
}

bool CRouteWaySource::isAtEnd(const CRouteWaySource &other) const
{
    return (m_0 == other.m_0 && m_4 == other.m_4) || (m_8 && other.m_8);
}

unsigned CRoutePart::hash(unsigned value, unsigned value2)
{
    unsigned hash = 2166136261U;
    hash ^= value;
    hash *= 16777619;
    hash ^= value2;
    hash *= 16777619;
    hash ^= hash >> 16;
    hash ^= hash >> 8;
    return hash;
}

bool CGPositionToManeuver::isEqual(CGPositionToManeuver *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12 && (m_16 & 65535) == (other->m_16 & 65535);
}

int CGMapName::distanceTo(const CGMapPosition &position, int width, int height) const
{
    int distance = 0;
    int x = m_0;
    int left = position.m_0;
    if (x < left)
        distance = left - x;
    else if (x >= left + width)
        distance = x - (left + width);
    int top = position.m_4;
    int y = m_4;
    if (top - y > distance)
        distance = top - y;
    if (y - (top + height) > distance)
        distance = y - (top + height);
    return distance;
}
