/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN10CRoadNamesC1Ev=0x0822b77c */
#pragma interface

struct CRoadNames {
    CRoadNames();

    int m_id;
    int m_texts[20];
};

struct SKdvTripSegment {
    int m_id;
    int m_values[3];
};

class CHRISegmentId {
public:
    int trip() const __asm__("FUN_081fcf9c");
    int segment() const __asm__("FUN_081fcfc0");
};

class CHRINode {
public:
    const CHRISegmentId &id() const __asm__("FUN_081fd2f0");
};

int readDestination(int id, int *texts) __asm__("FUN_08ecb728");
int readSegment(unsigned trip, int position, SKdvTripSegment *segment) __asm__("FUN_08ed152c");

class CWayRoadData {
public:
    virtual ~CWayRoadData();

    int readNames(int id, CRoadNames *names) __asm__("FUN_0822ba20");
    int hasSameNames(const int *id) __asm__("FUN_0822ba60");
    int readSigns(const CHRINode *node, CRoadNames *names) __asm__("FUN_0822bac4");
    int isSameText(const int *first, const int *second) __asm__("FUN_0822b840");

private:
    int m_type;
    CRoadNames m_names;
    CRoadNames m_signs;
};

int CWayRoadData::readNames(int id, CRoadNames *names)
{
    int isRead = 0;
    if (readDestination(id, names->m_texts) == 0) {
        names->m_id = id;
        isRead = 1;
    } else {
        names->m_id = -1;
    }
    return isRead;
}

int CWayRoadData::hasSameNames(const int *id)
{
    int isSame = 0;
    if (*id == m_names.m_id) {
        isSame = 1;
    } else {
        CRoadNames names;
        if (readNames(*id, &names))
            isSame = isSameText(names.m_texts, m_names.m_texts);
    }
    return isSame;
}

int CWayRoadData::readSigns(const CHRINode *node, CRoadNames *names)
{
    int isRead = 0;
    int segment = node->id().segment();
    int trip = node->id().trip();
    if (segment > 0) {
        SKdvTripSegment info;
        if (readSegment(trip, segment, &info) == 0)
            isRead = readNames(info.m_id, names);
    } else if (segment == 0) {
        names->m_id = -3;
        isRead = 1;
    }
    return isRead;
}
