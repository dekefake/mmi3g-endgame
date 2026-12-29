/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SLaneKind {
    void clear() __asm__("FUN_08286840");

    short m_0;
};

class CLaneRoute {
public:
    int reset196() __asm__("FUN_08286852");

private:
    int m_0[50];
};

class CRGWay {
public:
    void clear() __asm__("FUN_08286868");

private:
    int m_0;
    int m_4;
    int m_8;
    CLaneRoute m_route;
    int m_212;
    int m_216;
    int m_220;
    int m_224;
    SLaneKind m_kind;
    short m_230;
    short m_232;
    int m_236;
};

void CRGWay::clear()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_216 = -1;
    m_212 = 0;
    m_224 = -1;
    m_220 = 0;
    m_kind.clear();
    m_230 = 0;
    m_232 = -1;
    m_236 = 0;
    m_route.reset196();
}

struct SManeuver {
    int m_0[159];
    int m_636;
    int m_640[216];
    int m_1504;
    int m_1508;
    int m_1512;
    int m_1516;
};

struct SRoadChange {
    void setKind(SManeuver *maneuver, int kind) const __asm__("FUN_0828c83e");
    void setStraight(SManeuver *maneuver) const __asm__("FUN_0828cbb2");
};

void SRoadChange::setKind(SManeuver *maneuver, int kind) const
{
    maneuver->m_636 = 4;
    maneuver->m_1504 = kind;
    maneuver->m_1512 = 0;
    maneuver->m_1516 = 0;
}

void SRoadChange::setStraight(SManeuver *maneuver) const
{
    maneuver->m_636 = 4;
    maneuver->m_1512 = 3;
    maneuver->m_1516 = 0;
    maneuver->m_1504 = 5;
}

struct SManeuverSlot {
    void clear() __asm__("FUN_082bdafc");

    int m_0[181];
};

struct SManeuverPart2bd6d8 {
    void clear() __asm__("FUN_082bd6d8");

    int m_0[258];
};

class CManeuverPanel {
public:
    void reset() __asm__("FUN_082bd300");

private:
    int m_0;
    short m_4;
    SManeuverSlot m_slot;
    SManeuverPart2bd6d8 m_732;
    int m_1764;
};

void CManeuverPanel::reset()
{
    m_4 = 0;
    m_slot.clear();
    m_732.clear();
    m_1764 = -1;
}
