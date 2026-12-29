/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CNavPayloadC1Ev=0x0820f0c0 _ZN13SRouteSectionC1Ev=0x08228450 */
#pragma interface

#include "CSPHNavTraceCtrl.h"


class CHRINodeTrail;
class CHRISegmentId;
class CManeuver;
class CRouteHandle;
class CSelectionCriteria;
class CVisibilityReply;
class CWayElement;
class CWhereAmI;
class IGtmEntry;
class SRouteSection;
class STripInfo;

class CGrmFieldWriter {
public:
    int writeSegment(int value, CHRISegmentId &hriSegmentId) __asm__("FUN_082055fc");
};

class CTourRequest {
public:
    void copyTo(CVisibilityReply *) __asm__("FUN_082141f8");
};

class CHRISegmentId : public CTourRequest {
public:
};

class CVisibilityReply {
public:
    int m_pad[4];
};

class CGrmCommunication {
public:
    void setState(int) __asm__("FUN_0820847c");
};

class CGuidanceReporter : public CGrmCommunication {
public:
    void stop(int value) __asm__("FUN_08208570");
};

class CRouteTrace {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
};

class CNodeList {
public:
    void append(int value) __asm__("FUN_0820e2dc");

    int m_pad;
    int m_value;
};

class CSpeedStream {
public:
    int isOpen() __asm__("FUN_08e9e34c");
};

class CSignPostText : public CSpeedStream {
public:
};

class CNavPayload {
public:
    CNavPayload();

    int m_pad[2];
};

class CHRITrailSet {
public:
    CHRINodeTrail *findTrail(CHRISegmentId &, const unsigned &) __asm__("FUN_082160b0");
    CHRINodeTrail *trail(CHRISegmentId &hriSegmentId) __asm__("FUN_08216144");
};

class CSignTextTable {
public:
    CSignTextTable &assign(CSignTextTable &) __asm__("FUN_0821eaa8");

    int m_pad[81];
    int m_value;
};

class CGuidanceData {
public:
    void updateSegment(CManeuver *, STripInfo *, SRouteSection *) __asm__("FUN_082220a8");
};

class CTrailTarget : public CGuidanceData {
public:
    void setManeuver(CManeuver *maneuver) __asm__("FUN_082221b0");
};

class SRouteSection {
public:
    SRouteSection();

    int m_pad[52];
};

class STripInfo {
public:
    int m_pad[247];
};

class CHRIWay {
public:
    int open(CRouteHandle *) __asm__("FUN_0822889c");
    int isChanged(const int &) __asm__("FUN_08228b0c");

    int m_pad[11];
};

class CWay : public CHRIWay {
public:
    CWayElement *getElement() __asm__("FUN_082289e4");
    const CSegmentId &getPreviousId() __asm__("FUN_0822096a");
    int isPending() __asm__("FUN_08228d78");
    int getState() __asm__("FUN_08212c1c");

    int m_value;
    int m_pad48[6];
    CSegmentId m_previousId;
};

class CWayReader {
public:
    int getPosition() __asm__("FUN_08eccd7c");
    int getCurrentPosition() __asm__("FUN_08eccd98");
};

class CSegmentReader : public CWayReader {
public:
    CWayElement *route() __asm__("FUN_08ecd4b8");
};

class CRouteHandle : public CSegmentReader {
public:
    int m_pad[222];
};

class CRouteWayReader : public CHRIWay {
public:
    int isReady() __asm__("FUN_08228bac");
};

class SWay : public CHRIWay {
public:
    int m_value;
};

class CGtmEntryHolder {
public:
    IGtmEntry *getEntry() __asm__("FUN_08233e68");
};

class CGtmManager {
public:
    void getEntry(int value) __asm__("FUN_08230ac4");

    int m_pad[4187];
    CGtmEntryHolder m_gtmEntryHolder;
};

class IGtmEntry {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11(int);
};

class CGuidanceReporterData {
public:
    short m_value;
    int m_value2;
    int m_pad[4];
};

extern CRouteTrace g_routeTrace __asm__("d_09b0dae8");
extern CRouteTrace g_routeTrace2 __asm__("d_09befff0");
extern const char sUnableToWriteBasketZFZIEL[] __asm__("s_0941c5a4");
extern const char sTheNDLEncounteredAFatalErrorThereSNoReturn[] __asm__("s_09425c78");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
int handle(CGrmFieldWriter *, int, CVisibilityReply *) __asm__("FUN_08205598");
void handle2(const int *, const int &) __asm__("FUN_0820e2b6");
int writeBasket(int, const void *, unsigned) __asm__("FUN_08e82b04");
int navSleep(int) __asm__("FUN_08e880d8");
void handle3(CSignPostText *, CNavPayload *) __asm__("FUN_08e9e3f0");
int handle4(CSelectionCriteria *, const int &, CNavPayload *) __asm__("FUN_08ea12c0");
CWayElement *wayHandle(CRouteHandle *) __asm__("FUN_08ecd4dc");
void initTrip(STripInfo *) __asm__("FUN_08ed1a48");
void outputText(CWhereAmI *, CSignPostText *signPostText, CSelectionCriteria *selectionCriteria) __asm__("FUN_0820f0d4");
CSignTextTable *assign(CSignTextTable *signTextTable, CSignTextTable *signTextTable2) __asm__("FUN_0821eaf4");
int currentPosition(SWay *way) __asm__("FUN_082293cc");
void stopLoader() __asm__("FUN_0823610c");

int CGrmFieldWriter::writeSegment(int value, CHRISegmentId &hriSegmentId)
{
    CVisibilityReply visibilityReply;
    hriSegmentId.copyTo(&visibilityReply);
    return handle(this, value, &visibilityReply);
}

void CGuidanceReporter::stop(int value)
{
    CGuidanceReporterData guidanceReporterData;
    hbMemset(&guidanceReporterData, 0, 24);
    guidanceReporterData.m_value = value;
    guidanceReporterData.m_value2 = 0;
    if (writeBasket(6, &guidanceReporterData, 24))
        g_routeTrace.print(sUnableToWriteBasketZFZIEL);
    setState(0);
}

void CNodeList::append(int value)
{
    handle2(&m_value, value);
}

void outputText(CWhereAmI *, CSignPostText *signPostText, CSelectionCriteria *selectionCriteria)
{
    int open2 = signPostText->isOpen();
    if (open2) {
        CNavPayload navPayload;
        handle3(signPostText, &navPayload);
        int value = 278;
        open2 = handle4(selectionCriteria, value, &navPayload);
    }
}

CHRINodeTrail *CHRITrailSet::trail(CHRISegmentId &hriSegmentId)
{
    unsigned value = 0;
    return findTrail(hriSegmentId, value);
}

CSignTextTable *assign(CSignTextTable *signTextTable, CSignTextTable *signTextTable2)
{
    signTextTable->assign(*signTextTable2);
    signTextTable->m_value = signTextTable2->m_value;
    return signTextTable;
}

void CTrailTarget::setManeuver(CManeuver *maneuver)
{
    SRouteSection routeSection;
    STripInfo tripInfo;
    initTrip(&tripInfo);
    updateSegment(maneuver, &tripInfo, &routeSection);
}

CWayElement *CWay::getElement()
{
    CWayElement *wayElement = 0;
    CRouteHandle routeHandle;
    if (open(&routeHandle)) {
        if (m_value == 1)
            wayElement = routeHandle.route();
        else
            wayElement = wayHandle(&routeHandle);
    }
    return wayElement;
}

int CRouteWayReader::isReady()
{
    int value = 0;
    return isChanged(value);
}

int currentPosition(SWay *way)
{
    int result = -1;
    CRouteHandle routeHandle;
    if (way->open(&routeHandle)) {
        if (way->m_value == 1)
            result = routeHandle.getCurrentPosition();
        else
            result = routeHandle.getPosition();
    }
    return result;
}

void CGtmManager::getEntry(int value)
{
    if (m_gtmEntryHolder.getEntry()) {
        IGtmEntry *entry = m_gtmEntryHolder.getEntry();
        entry->v11(value);
    }
}

void stopLoader()
{
    do {
        g_routeTrace2.print(sTheNDLEncounteredAFatalErrorThereSNoReturn);
        navSleep(1000);
    } while (1);
}

const CSegmentId &CWay::getPreviousId()
{
    return m_previousId;
}

int CWay::isPending()
{
    return 0;
}

int CWay::getState()
{
    return m_value;
}
