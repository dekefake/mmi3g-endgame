/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHRINodeTrail;
class CHRITrails;
class CKdvPool;
class CLaneSetObject10;
class CLaneSetObject10Element;
class CManeuverDisplay;
class CManeuverQueue;
class CNavTextItem;
class CNavTextList;
class CNavTextListElement;
class CNode;
class CNodeArray;
class CNodeArrayElement;
class CRoundaboutObject17;
class CRouteHandle;
class SLaneSet;

class CNodeArrayElement {
public:
    int doAppend() __asm__("FUN_0820e1ca");

    int m_0[2];
};

class CNodeArray {
public:
    void append(const CNode &node) __asm__("FUN_082106b4");

    int m_0;
    CNodeArrayElement m_4[1];
    int m_12[18];
    unsigned m_84;
};

class CHRINodeTrail {
public:
    CHRINodeTrail &operator=(const CHRINodeTrail &other) __asm__("FUN_082165e4");

    int m_0[19];
};

class CHRITrails {
public:
    void append(const CHRINodeTrail &trail) __asm__("FUN_0821661c");

    int m_0;
    CHRINodeTrail m_4[1];
    int m_80[266];
    unsigned m_1144;
};

class CManeuverDisplay {
public:
    CManeuverDisplay &operator=(const CManeuverDisplay &other) __asm__("FUN_082ab914");

    int m_0[449];
};

class CManeuverQueue {
public:
    void append(const CManeuverDisplay &item) __asm__("FUN_082beb9c");

    int m_0;
    CManeuverDisplay m_4[1];
    int m_1800[3143];
    unsigned m_14372;
};

class SLaneSet {
public:
    SLaneSet &operator=(const SLaneSet &other) __asm__("FUN_082e8a38");

    int m_0[37];
};

class CRoundaboutObject17 {
public:
    void store(const SLaneSet &laneSet) __asm__("FUN_082e8a78");

    int m_0;
    SLaneSet m_4[1];
    int m_152[555];
    unsigned m_2372;
};

class CLaneSetObject10Element {
public:
    int doStore() __asm__("FUN_082c0088");

    int m_0[6];
};

class CLaneSetObject10 {
public:
    void store() __asm__("FUN_082ed5a4");

    int m_0;
    CLaneSetObject10Element m_4[1];
    int m_28[192];
    unsigned m_796;
};

class CNavTextListElement {
public:
    int doAdd() __asm__("FUN_08e9e180");

    int m_0[3];
};

class CNavTextList {
public:
    void add(const CNavTextItem &item) __asm__("FUN_08e9e5ac");

    int m_0;
    CNavTextListElement m_4[1];
    int m_16[117];
    unsigned m_484;
};

class CRouteHandle {
public:
    int createKdvPool() __asm__("FUN_08ed0ae4");
};

class CKdvPool {
public:
    int m_0[15];
    int m_60;
};

CKdvPool *createKdvPool() __asm__("FUN_08ed5c9c");
extern CKdvPool *s_routeHandleValue __asm__("d_09a5bfa0");

void CNodeArray::append(const CNode &node)
{
    if (m_84 <= 9) {
        m_4[m_84].doAppend();
        m_84++;
    }
}

void CHRITrails::append(const CHRINodeTrail &trail)
{
    if (m_1144 <= 14) {
        m_4[m_1144] = trail;
        m_1144++;
    }
}

void CManeuverQueue::append(const CManeuverDisplay &item)
{
    if (m_14372 <= 7) {
        m_4[m_14372] = item;
        m_14372++;
    }
}

void CRoundaboutObject17::store(const SLaneSet &laneSet)
{
    if (m_2372 <= 15) {
        m_4[m_2372] = laneSet;
        m_2372++;
    }
}

void CLaneSetObject10::store()
{
    if (m_796 <= 32) {
        m_4[m_796].doStore();
        m_796++;
    }
}

void CNavTextList::add(const CNavTextItem &item)
{
    if (m_484 <= 39) {
        m_4[m_484].doAdd();
        m_484++;
    }
}

int CRouteHandle::createKdvPool()
{
    CKdvPool *kdvPool = s_routeHandleValue;
    if (!kdvPool)
        kdvPool = ::createKdvPool();
    return kdvPool->m_60;
}
