/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHRISegmentId;

class CWay {
public:
    void setWayId(int wayId, int type) __asm__("FUN_08228784");

private:
    int m_0[52];
};

class CHRISegmentRecord {
public:
    void assign(const CWay *way) __asm__("FUN_08213e70");

private:
    int m_0[15];
};

class CHRINodeWithWay {
public:
    void setParent(const CHRISegmentId &parent) __asm__("FUN_08217b68");
    void setIndex(const CHRISegmentId &parent, int wayId, int type) __asm__("FUN_082147c0");

private:
    int m_0;
    CHRISegmentRecord m_segment;
    CWay m_way;
    int m_272;
};

void CHRINodeWithWay::setIndex(const CHRISegmentId &parent, int wayId, int type)
{
    setParent(parent);
    m_way.setWayId(wayId, type);
    m_segment.assign(&m_way);
    m_272 = 1;
}
