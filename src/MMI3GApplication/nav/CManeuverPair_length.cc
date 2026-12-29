/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
struct CWayRecord {
    int m_values[14];
    int m_length;
};

class CManeuverRoad {
public:
    int isUnnamed() const __asm__("FUN_082275fc");
};

int isSameRoad(const CManeuverRoad *road, const CManeuverRoad *other) __asm__("FUN_082274c4");

class CManeuver {
public:
    int getTotalLength() __asm__("FUN_08220820");
};

class CRouteIterator {
public:
    int distance() const __asm__("FUN_0821c02c");
};

class CManeuverPair {
public:
    int getLength(const CRouteIterator &iterator, const CWayRecord &current) __asm__("FUN_08224744");
    int isLinkContinued(const CManeuverRoad *road, const CManeuverRoad *next, const CManeuverRoad *following)
        __asm__("FUN_0822481c");
    CManeuver *getCurrent() __asm__("FUN_082240b4");
};

int CManeuverPair::getLength(const CRouteIterator &iterator, const CWayRecord &current)
{
    return getCurrent()->getTotalLength() - iterator.distance() - current.m_length;
}

int CManeuverPair::isLinkContinued(const CManeuverRoad *road, const CManeuverRoad *next,
                                   const CManeuverRoad *following)
{
    if (!next->isUnnamed())
        return 0;
    if (following->isUnnamed() && isSameRoad(next, following))
        return 1;
    return 0;
}
