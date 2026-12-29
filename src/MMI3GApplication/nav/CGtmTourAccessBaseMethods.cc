/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHRISegmentId;
class CManeuverTurn;
class CTrail;
class CWay;

class CGtmTourAccessBase {
public:
    int vf10(int &value) __asm__("FUN_0822faa0");
};

class CHRITrailSet {
public:
    CTrail *findChild(const CHRISegmentId *id) __asm__("FUN_08216270");
    void vf20(const CHRISegmentId *id) __asm__("FUN_08216304");
};

class CManeuver {
public:
    void reset(const CManeuverTurn &turn) __asm__("FUN_082226f8");
    void vf08(const CManeuverTurn &turn) __asm__("FUN_082227e4");
};

class CWayData {
public:
    void setInfo(CWay *owner, const CWayData *way) __asm__("FUN_082283f8");

    int m_0;
};

class CWay {
public:
    void setInfo(const CWayData *way) __asm__("FUN_08228540");

    int m_0[32];
    CWayData m_alternative;
};

void CHRITrailSet::vf20(const CHRISegmentId *id)
{
    findChild(id);
}

void CManeuver::vf08(const CManeuverTurn &turn)
{
    reset(turn);
}

void CWay::setInfo(const CWayData *way)
{
    m_alternative.setInfo(this, way);
}

int CGtmTourAccessBase::vf10(int &value)
{
    value = 0;
    return 0;
}
