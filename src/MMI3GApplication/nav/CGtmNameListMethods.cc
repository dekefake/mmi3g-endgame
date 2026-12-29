/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGtmNameItem;
class CHRISegmentId;
class CTrail;
class CWayInfoData;
class CWayPosition;

class CLimItems {
public:
    CGtmNameItem *getItem(int index) const __asm__("FUN_08211a7c");

    int m_0;
};

class CGtmNameList {
public:
    CGtmNameItem *getItem(int index) __asm__("FUN_082317cc");

    int m_0;
    CLimItems m_4;
};

class CHRIMarkedWayData {
public:
    void setWayId(int id) __asm__("FUN_08219e50");

    int m_0[12];
    short m_wayId;
};

class CHRINode {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    void validate() __asm__("FUN_08217b80");

    int m_4[14];
    int m_60;
};

class CHRITrailSet {
public:
    CTrail *findChild(const CHRISegmentId *id) __asm__("FUN_08216270");

    int m_0;
};

class CHRIWay {
public:
    void refresh() const __asm__("FUN_082290f4");

    int m_0[32];
};

class CPoiPosition {
public:
    int getDistance(const CWayPosition &other) const __asm__("FUN_0827c6ac");

    int m_0;
};

class CWayInfo {
public:
    CWayInfoData *getEnds() const __asm__("FUN_08220926");
    CWayInfoData *getData() __asm__("FUN_0822843c");

    int m_0;
};

class CRouteDescription : public CHRIWay {
public:
    int destinationTime() const __asm__("FUN_08229134");

    CWayInfo m_128;
};

class CRouteManagerData : public CHRITrailSet {
public:
    CTrail *findTrail(const CHRISegmentId *segment) __asm__("FUN_08217e6c");
};

class CWay {
public:
    void loadInfo() __asm__("FUN_08228eac");

    int m_0[32];
};

class CRoutePositions : public CWay {
public:
    int getEndWay() __asm__("FUN_08229168");

    CWayInfo m_128;
};

class CWayAttributeFlags {
public:
    int getFlags() __asm__("FUN_0822524e");

    unsigned short m_flags;
};

class CWayInfoData {
public:
    int getDirection() __asm__("FUN_082282e6");
};

class CWayPart {
public:
    int getDistance(const CWayPosition &position) __asm__("FUN_0822b338");

    int m_0[4];
    CPoiPosition m_16;
};

void CHRINode::validate()
{
    m_60 = 1;
    v10();
}

CTrail *CRouteManagerData::findTrail(const CHRISegmentId *segment)
{
    return findChild(segment);
}

void CHRIMarkedWayData::setWayId(int id)
{
    m_wayId = id;
}

int CWayAttributeFlags::getFlags()
{
    return m_flags;
}

int CRouteDescription::destinationTime() const
{
    refresh();
    return m_128.getEnds()->getDirection();
}

int CRoutePositions::getEndWay()
{
    loadInfo();
    return m_128.getData()->getDirection();
}

int CWayPart::getDistance(const CWayPosition &position)
{
    return m_16.getDistance(position);
}

CGtmNameItem *CGtmNameList::getItem(int index)
{
    return m_4.getItem(index);
}
