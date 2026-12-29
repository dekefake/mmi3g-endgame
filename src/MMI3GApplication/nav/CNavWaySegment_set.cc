/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CNavGeoPosition {
public:
    CNavGeoPosition &operator=(const CNavGeoPosition &other) __asm__("FUN_08340678");

private:
    int m_data[2];
};

class CNavSignpost {
public:
    CNavSignpost &operator=(const CNavSignpost &other) __asm__("FUN_08341458");

private:
    int m_data[6];
};

class CNavSymbol {
public:
    CNavSymbol &operator=(const CNavSymbol &other) __asm__("FUN_08340234");

private:
    int m_data[12];
};

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_081b03bc");

private:
    int m_data[5];
};

struct CNavIntersection {
    int m_0;
    int m_kind;
    int m_8;
    CNavLocation m_location;
    int m_32[5];
    int m_52;
    int m_56;
    int m_60[2];
    int m_68;
    int m_72;
    int m_76;
    int m_80[9];
    int m_116;
    int m_120;
    int m_124[4];
    CNavGeoPosition m_position;
    int m_148[11];
    CNavSymbol m_symbol;
    CNavSignpost m_signpost;
};

class CNavWayGuidance {
public:
    CNavWayGuidance &operator=(const CNavIntersection &intersection) __asm__("FUN_081628b0");

    int m_0;
    int m_4;
    int m_8;
    CNavGeoPosition m_position;
    int m_length;
    int m_24;
    CNavSignpost m_signpost;
    int m_52;
    CNavSymbol m_symbol;
};

class CNavWaySegment {
public:
    CNavWaySegment &operator=(const CNavIntersection &intersection) __asm__("FUN_08162a20");

private:
    int m_0[6];
    int m_24;
    CNavLocation m_location;
    int m_48[5];
    int m_68;
    char m_kind;
    int m_76;
    int m_80;
    int m_84;
    int m_88;
    CNavWayGuidance m_guidance;
};

CNavWayGuidance &CNavWayGuidance::operator=(const CNavIntersection &intersection)
{
    m_position = intersection.m_position;
    m_length = intersection.m_68 - intersection.m_72;
    m_24 = intersection.m_76;
    m_signpost = intersection.m_signpost;
    m_52 = intersection.m_56;
    m_symbol = intersection.m_symbol;
    return *this;
}

CNavWaySegment &CNavWaySegment::operator=(const CNavIntersection &intersection)
{
    m_location = intersection.m_location;
    m_kind = intersection.m_kind;
    m_24 = intersection.m_52;
    m_76 = intersection.m_116;
    m_80 = intersection.m_120;
    m_84 = intersection.m_56;
    m_88 = intersection.m_68;
    m_guidance = intersection;
    m_guidance.m_4 = m_68;
    return *this;
}
