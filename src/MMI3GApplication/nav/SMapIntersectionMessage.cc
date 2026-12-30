/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CZoomPositionC1Ev=0x081db950 _ZN21SWPTrackpointGuidanceC1Ev=0x081de51c _ZN21SWPTrackpointGuidanceD1Ev=0x081de568 _ZN15SWPWaypointInfoC1Ev=0x081de748 _ZN15SWPWaypointInfoD1Ev=0x081de768 */
#pragma interface

class CAddressName;
class CHRISegmentId;
class CNavRequester;
class CSelectionCriteria;
class CSignPostText;
class CWPNavigationFromRGWPData;
class CZoomPosition;
class SCandidate;
class SDirectory;
class SNavCoreMessage;
class SNavOrderKey;
class SPositionBlock;
class SWPTrackpointGuidance;
class SWPWaypointInfo;
class SXacGlobals;

class CSNCNavMapImplListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(CZoomPosition *);
};

class CSNCNavMapImplBase {
public:
    virtual void update();

    int m_pad[4];
};

class CSNCNavMapImpl : public CSNCNavMapImplBase, public CSNCNavMapImplListener {
public:
    void readPositionToManeuver(SNavCoreMessage *navCoreMessage) __asm__("FUN_081e47d0");
};

class CZoomPosition {
public:
    CZoomPosition();

    short m_value;
    int m_value2;
    short m_value3;
    int m_value4;
    signed char m_flag;
    signed char m_flag2;
};

class SNavCoreMessage {
public:
    int m_pad[3];
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
};

class CWPNavigationFromRGWP {
public:
    void readWaypointInfo(SNavCoreMessage *) __asm__("FUN_081f7838");
    void readNextWaypointInfo(SNavCoreMessage *) __asm__("FUN_081f7870");
    void readTrackpointGuidanceInfo(SNavCoreMessage *navCoreMessage) __asm__("FUN_081f7968");

    int m_pad[12];
    CWPNavigationFromRGWPData *m_wpNavigationFromRGWPData;
};

class CGtmDirAccessListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(SWPTrackpointGuidance *);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(SWPWaypointInfo *);
    virtual void v13(SWPWaypointInfo *);
};

class CWPNavigationFromRGWPDataBase {
public:
    virtual void update();

    int m_pad[4];
};

class CWPNavigationFromRGWPData : public CWPNavigationFromRGWPDataBase, public CGtmDirAccessListener {
public:
};

class SWPWaypointInfo {
public:
    SWPWaypointInfo();
    ~SWPWaypointInfo();

    int m_pad[9];
};

class SWPTrackpointGuidance {
public:
    SWPTrackpointGuidance();
    ~SWPTrackpointGuidance();

    int m_value;
    int m_value2;
    int m_value3;
};

class CReorderResult {
public:
    void setClient(CNavRequester *, SNavOrderKey *, SNavOrderKey *, int) __asm__("FUN_08207320");
};

class CVicinityResult {
public:
    void setClient(CNavRequester *navRequester, SNavOrderKey *navOrderKey, SNavOrderKey *navOrderKey2) __asm__("FUN_0820d70c");

    int m_pad[6];
    CReorderResult m_reorderResult;
};

class CWhereAmI {
public:
    void addCriterionWithNid(int, int, CSelectionCriteria &) __asm__("FUN_0820fc4c");
    void addAddress(CAddressName *, int, CSelectionCriteria &, CSignPostText &) __asm__("FUN_08210144");
    int parentId(CAddressName *, SPositionBlock *, const int &) __asm__("FUN_082105f0");
    void addCountryText(CAddressName *addressName, CSelectionCriteria &selectionCriteria, CSignPostText &signPostText) __asm__("FUN_082104f4");
    void addRoadCriterion(CAddressName *addressName, SCandidate *candidate, CSelectionCriteria &selectionCriteria) __asm__("FUN_08210670");
};

class SPositionBlock {
public:
};

class SCandidate : public SPositionBlock {
public:
};

class CHRINodeWithWay {
public:
    void init(CHRISegmentId &, int, int, unsigned char) __asm__("FUN_08214760");
};

class CHRITripSegment : public CHRINodeWithWay {
public:
    void init(CHRISegmentId &hriSegmentId, int value, int value2) __asm__("FUN_08212cb8");
};

class CGtmDirAccess {
public:
    bool readNext(void *, int, int &, int &) __asm__("FUN_082335cc");
    int closeDir() __asm__("FUN_08233300");
    bool readFirst(void *value, int value2, int &value3, int &value4) __asm__("FUN_082337b4");

    SDirectory *m_directory;
    int m_pad;
    int m_value;
};

class CRouteTrace {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
};

class SXacVectorTree {
public:
};

class CTroubleWay : public SXacVectorTree {
public:
};

class ScoutLinkEnds : public SXacVectorTree {
public:
};

class CSearchWay : public SXacVectorTree {
public:
};

class CDirectionFilter {
public:
    unsigned m_value;
};

class SXacReader {
public:
};

class CWayVectors : public SXacReader {
public:
};

void xacGetVectorClass() __asm__("FUN_08270588");
extern CRouteTrace g_routeTrace __asm__("d_09bde0d4");
extern const char sCGtmDirAccessGetFirstDirItemDirNotOpen[] __asm__("s_09425880");

void handle10(SDirectory *) __asm__("FUN_08049b5c");
int closedir(SDirectory *) __asm__("FUN_0804cee0");
void handle5(CZoomPosition *) __asm__("FUN_081db9b8");
void handle6() __asm__("FUN_081e5494");
int storeIntersectionMessage3(unsigned short, int, unsigned short, const void *, int) __asm__("FUN_081e563c");
void handle7() __asm__("FUN_081e81a0");
void handle8() __asm__("FUN_081eefc0");
void handle9() __asm__("FUN_081f80ac");
int xacGetVectorTree(unsigned, int, SXacVectorTree *, int, int, SXacGlobals *) __asm__("FUN_0826ffe8");
int xacScanFarTree(unsigned, int, short, short, int, void *, void *, CDirectionFilter &, unsigned) __asm__("FUN_08270158");
int xacOpenTree(int, int, int, int, void (*)(), SXacReader *) __asm__("FUN_08270464");
void handle(int, int value, int value2) __asm__("FUN_081e54dc");
int storeIntersectionMessage(int value, unsigned short value2, void *value3, int value4) __asm__("FUN_081e56e0");
int storeIntersectionMessage2(int value, unsigned short value2, void *value3, int value4) __asm__("FUN_081e5728");
void handle2(int, int value, int value2) __asm__("FUN_081e81e8");
void handle3(int, int value, int value2) __asm__("FUN_081ef008");
void handle4(int, int value, int value2) __asm__("FUN_081f80f4");
int readTroubleWay(unsigned value, int value2, CTroubleWay *troubleWay) __asm__("FUN_082700f0");
int readLinkEnds(unsigned value, int value2, ScoutLinkEnds *scoutLinkEnds) __asm__("FUN_08270110");
int readSearchWay(unsigned value, int value2, CSearchWay *searchWay) __asm__("FUN_08270134");
int xacReadTree(unsigned value, int value2, short value3, short value4, int value5, SXacReader *xacReader, CDirectionFilter *directionFilter, unsigned value6) __asm__("FUN_0827040c");
int searchSegments(unsigned value, int value2, short value3, short value4, void *value5, CDirectionFilter *directionFilter, CDirectionFilter *directionFilter2, unsigned value6) __asm__("FUN_08270438");
int readBranches(int value, int value2, CWayVectors *wayVectors, int value3) __asm__("FUN_082705c4");

void CSNCNavMapImpl::readPositionToManeuver(SNavCoreMessage *navCoreMessage)
{
    CZoomPosition zoomPosition;
    int value = navCoreMessage->m_value3;
    zoomPosition.m_value = navCoreMessage->m_value;
    zoomPosition.m_value2 = navCoreMessage->m_value2;
    zoomPosition.m_value3 = value;
    int value2 = navCoreMessage->m_value5;
    zoomPosition.m_value4 = navCoreMessage->m_value4;
    zoomPosition.m_flag = value2;
    zoomPosition.m_flag2 = navCoreMessage->m_value6;
    v5(&zoomPosition);
    handle5(&zoomPosition);
}

void handle(int, int value, int value2)
{
    if (value == 1) {
        if (!value2)
            handle6();
    }
}

int storeIntersectionMessage(int value, unsigned short value2, void *value3, int value4)
{
    return storeIntersectionMessage3(3621, value, value2, value3, value4);
}

int storeIntersectionMessage2(int value, unsigned short value2, void *value3, int value4)
{
    return storeIntersectionMessage3(3620, value, value2, value3, value4);
}

void handle2(int, int value, int value2)
{
    if (value == 1) {
        if (!value2)
            handle7();
    }
}

void handle3(int, int value, int value2)
{
    if (value == 1) {
        if (!value2)
            handle8();
    }
}

void CWPNavigationFromRGWP::readWaypointInfo(SNavCoreMessage *)
{
    SWPWaypointInfo wpWaypointInfo;
    CWPNavigationFromRGWPData *wpNavigationFromRGWPData = m_wpNavigationFromRGWPData;
    wpNavigationFromRGWPData->v12(&wpWaypointInfo);
}

void CWPNavigationFromRGWP::readNextWaypointInfo(SNavCoreMessage *)
{
    SWPWaypointInfo wpWaypointInfo;
    CWPNavigationFromRGWPData *wpNavigationFromRGWPData = m_wpNavigationFromRGWPData;
    wpNavigationFromRGWPData->v13(&wpWaypointInfo);
}

void CWPNavigationFromRGWP::readTrackpointGuidanceInfo(SNavCoreMessage *navCoreMessage)
{
    SWPTrackpointGuidance wpTrackpointGuidance;
    CWPNavigationFromRGWPData *wpNavigationFromRGWPData = m_wpNavigationFromRGWPData;
    wpTrackpointGuidance.m_value = navCoreMessage->m_value;
    wpTrackpointGuidance.m_value2 = navCoreMessage->m_value2;
    wpTrackpointGuidance.m_value3 = navCoreMessage->m_value3;
    wpNavigationFromRGWPData->v4(&wpTrackpointGuidance);
}

void handle4(int, int value, int value2)
{
    if (value == 1) {
        if (!value2)
            handle9();
    }
}

void CVicinityResult::setClient(CNavRequester *navRequester, SNavOrderKey *navOrderKey, SNavOrderKey *navOrderKey2)
{
    m_reorderResult.setClient(navRequester, navOrderKey, navOrderKey2, 0);
}

void CWhereAmI::addCountryText(CAddressName *addressName, CSelectionCriteria &selectionCriteria, CSignPostText &signPostText)
{
    addAddress(addressName, 0, selectionCriteria, signPostText);
}

void CWhereAmI::addRoadCriterion(CAddressName *addressName, SCandidate *candidate, CSelectionCriteria &selectionCriteria)
{
    int value = 262143;
    int parentId2 = parentId(addressName, candidate, value);
    if (parentId2)
        addCriterionWithNid(2, value, selectionCriteria);
}

void CHRITripSegment::init(CHRISegmentId &hriSegmentId, int value, int value2)
{
    CHRINodeWithWay::init(hriSegmentId, value, value2, value + 1);
}

int CGtmDirAccess::closeDir()
{
    SDirectory *directory = m_directory;
    if (directory) {
        closedir(directory);
        m_directory = 0;
    }
    return 0;
}

bool CGtmDirAccess::readFirst(void *value, int value2, int &value3, int &value4)
{
    bool result = 0;
    SDirectory *directory = m_directory;
    if (directory) {
        handle10(directory);
        result = readNext(value, value2, value3, value4);
    } else {
        g_routeTrace.print(sCGtmDirAccessGetFirstDirItemDirNotOpen, &m_value);
    }
    return result;
}

int readTroubleWay(unsigned value, int value2, CTroubleWay *troubleWay)
{
    return xacGetVectorTree(value, value2, troubleWay, 7, 0, 0);
}

int readLinkEnds(unsigned value, int value2, ScoutLinkEnds *scoutLinkEnds)
{
    return xacGetVectorTree(value, value2, scoutLinkEnds, 7, 8, 0);
}

int readSearchWay(unsigned value, int value2, CSearchWay *searchWay)
{
    return xacGetVectorTree(value, value2, searchWay, 7, 24, 0);
}

int xacReadTree(unsigned value, int value2, short value3, short value4, int value5, SXacReader *xacReader, CDirectionFilter *directionFilter, unsigned value6)
{
    return xacScanFarTree(value, value2, value3, value4, value5, 0, xacReader, *directionFilter, value6);
}

int searchSegments(unsigned value, int value2, short value3, short value4, void *value5, CDirectionFilter *directionFilter, CDirectionFilter *directionFilter2, unsigned value6)
{
    return xacScanFarTree(value, value2, value3, value4, 0, value5, directionFilter, *directionFilter2, value6);
}

int readBranches(int value, int value2, CWayVectors *wayVectors, int value3)
{
    return xacOpenTree(value, value2, 7, value3 & 7, xacGetVectorClass, wayVectors);
}
