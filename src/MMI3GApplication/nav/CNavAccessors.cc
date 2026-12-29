/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CACAsyncJobList;
class CAddressName;
class CCdmDatabaseFiles;
class CCdmOSDirectoryIterator;
class CCdmTraceEnd;
class CCollationTablePool;
class CCollationTablePoolData;
class CCrossingEntry;
class CCrossingParts;
class CDatabaseLane;
class CDatabaseLaneElement;
class CDecidingPoints;
class CFDNonDigitalizedAreaStatus;
class CFDRgRouteSelectionStatus;
class CFDRoadNetworkLeftStatus;
class CFDUnspecUturnNow;
class CFeatureCounterIterator;
class CFerryRule;
class CFerryRuleData;
class CGDistTimeInfo;
class CGLaneInfo;
class CGMapPointContext;
class CGMapScreenArea;
class CGMapStyleArchive;
class CGMapStyleArchiveItem;
class CGMapViewTarget;
class CGMostRouteSectionList;
class CGMostRouteSectionListCount;
class CGNavDevCommandQueueSM;
class CGNavDevReceiverIterator;
class CGNavRTNode;
class CGSNavCurrentLD;
class CGSNavCurrentLDCommand;
class CGSNavFileEvents;
class CGSNavLiEvents;
class CGSignPostItem;
class CGpsRingQueue;
class CGrammarReader;
class CGrmDbmJob;
class CGrmJob;
class CGrmRouteCalculate;
class CGrmRouteInfo;
class CGtmTourFile;
class CGuidanceData;
class CGuidanceDataElement;
class CGuidanceLock;
class CGuidanceLockItem;
class CHRINodeTrail;
class CHRISegmentId;
class CHRITrails;
class CISPosFalt;
class CISPosFaltKlmnRangeCleanupBase;
class CISPosJunction;
class CISPosPath;
class CISPosPathAttributes;
class CISPosPathAttributesItem;
class CISPosPathItem;
class CISPosTwid;
class CIffDataBlock;
class CJobIterator;
class CLaneConnections;
class CLaneSetManeuverRecord;
class CLaneSetManeuverRecordElement;
class CLaneSetObject9;
class CLaneSymbols;
class CLimCountGet;
class CLimFilter;
class CLimIterator;
class CLimPoiCategories;
class CListManeuver;
class CManPoint;
class CManPointChoice;
class CManeuverResult;
class CManeuverResultItem;
class CManeuverRoad;
class CManeuverRule;
class CManeuverRuleSet;
class CManeuverSource;
class CManeuverSources;
class CManeuverWay;
class CManeuverWays;
class CMapViewStateBase;
class CMostMessageBuffer;
class CMostMessageBufferItem;
class CMotorwayRule;
class CMotorwayRuleData;
class CNameVector;
class CNavAttributeList;
class CNavBoundingRectangle;
class CNavContainer;
class CNavContainerItem;
class CNavCoreMutex;
class CNavLaneInfo;
class CNavMapRouteDisplayInfoList;
class CNavMapRouteDisplayInfoListCount;
class CNavMessageHandlers;
class CNavMessageQueue;
class CNavPoint;
class CNavPointObject;
class CNavPointObject4;
class CNavPointObject4Element;
class CNavPointObjectElement;
class CNavRoadCursor;
class CNavRouteDescriptor;
class CNavSegmentID;
class CNavTextItem;
class CNavTextList;
class CNdlContext;
class CNdlHandleStack;
class CNode;
class CNodeArray;
class CNodeIds;
class CNodeIdsElement;
class CPassedWaysBaseBaseBase;
class CPlainListHandler;
class CPointerArray;
class CRGLaneSignData;
class CRGLaneSignDataElement;
class CRGManeuver;
class CRGRouteList;
class CRGWayWindow;
class CRGWidget;
class CRGWidgetList;
class CRoundaboutBaseData;
class CRoundaboutObject12;
class CRoundaboutObject12Item;
class CRoundaboutObject12Item2;
class CRoundaboutObject3;
class CRoundaboutObject3Element;
class CRoundaboutTest;
class CRouteCalculateJob;
class CRouteInfoTypes;
class CRouteJob;
class CRouteLaneList;
class CRoutePlan;
class CRoutePlanElement;
class CRouteWay;
class CRouteWayItem;
class CRussianNumber;
class CSecJobQueue;
class CSecLanguage;
class CSectionOptionsDataData;
class CSectionOptionsDataDataElement;
class CSectionTypes;
class CSegmentClass;
class CSegmentClassItem;
class CSegmentFlags;
class CSegmentKind;
class CSegmentKindItem;
class CSegmentList;
class CSegmentName;
class CSegmentNames;
class CSensorPhalanx;
class CSensorTelegramField;
class CSensorTelegramFieldItem;
class CSignVector;
class CSisNotification;
class CSnowRule;
class CSnowRuleData;
class CTunnelRule;
class CTunnelRuleData;
class CUnpavedRule;
class CUnpavedRuleData;
class CValueNames;
class CVectorArea;
class CVectorAreaItem;
class CVicinityDescription;
class CWayId;
class CWayIdList;
class CWayInfoData;
class CWaySign;
class CWaySignItem;
class CWorkBasket;
class CXacLane;
class CXacLanes;
class CXacRouteState;
class IPath;
class MapViewerStubValueA;
class MapViewerStubValueE;
class SArmList;
class SDecidingPoint;
class SDestinationList;
class SEntryLane;
class SEntryLanes;
class SIffField;
class SJunctionArm;
class SLaneConnection;
class SLaneSymbol;
class SMatchMessage;
class SNavStopover;
class SOptionWords32;
class SOrderedField;
class SOrderedFieldElement;
class SPassedWaysBase;
class SRGLinkAttributes;
class SRoadChange;
class SRouteSpan;
class SSign;
class SSotAcdChunkList;
class SSpan;
class SSpanElement;
class SValueName;
class SotAcdChunk;
class SotAcdChunkCache;
class SotAcdSign;
class SotAcdSotChunkInfo;
class SotOperatingMode;
class SotPlotOutput;
class SotPositionRing;
class SotTimeSpan;
class SotWayPointExtractor;
class SotWayPointList;
class SotWayPointTracer;

class CNavRoadCursor {
public:
    int isAtBegin() const __asm__("FUN_0815d304");

    int m_0;
    int m_4;
};

class CNavMessageQueue {
public:
    int remaining() __asm__("FUN_081fb74a");

    int m_0[3];
    short m_12;
    char m_14[2];
    int m_16[2];
    int m_24;
};

class CHRISegmentId {
public:
    int isTrip() const __asm__("FUN_081fcf64");
    int isSpecial() const __asm__("FUN_08213d26");

    int m_0[5];
    int m_20;
};

class CPlainListHandler {
public:
    int isSuccessful() const __asm__("FUN_081fd5b4");

    int m_0[2];
    int m_8;
};

class CRouteJob {
public:
    int isEmpty() const __asm__("FUN_081fd5c8");

    int m_0;
};

class CRouteInfoTypes {
public:
    const unsigned &at(unsigned index) const __asm__("FUN_08201f74");

    unsigned *m_0;
};

class CSectionTypes {
public:
    const unsigned &at(unsigned index) const __asm__("FUN_08201f98");

    unsigned *m_0;
};

class CSectionOptionsDataDataElement {
public:
    int m_0;
};

class CSectionOptionsDataData {
public:
    CSectionOptionsDataDataElement *at(int value) __asm__("FUN_08202040");

    int m_0;
    CSectionOptionsDataDataElement m_4[1];
};

class SOptionWords32 {
public:
    unsigned &at(unsigned index) __asm__("FUN_08202130");
    const unsigned &at2(unsigned index) const __asm__("FUN_08202614");

    int m_0;
    unsigned m_4[1];
};

class CGuidanceDataElement {
public:
    int m_0;
};

class CGuidanceData {
public:
    CGuidanceDataElement *at(int value) __asm__("FUN_0820259c");

    int m_0;
    CGuidanceDataElement m_4[1];
};

class CMostMessageBuffer {
public:
    unsigned available() __asm__("FUN_082046bc");

    int m_0;
    CMostMessageBufferItem *m_4;
    int m_8;
};

class CMostMessageBufferItem {
public:
    int m_0[2];
    int m_8;
};

class CSegmentList {
public:
    const int &at(unsigned index) const __asm__("FUN_08208754");

    int *m_0;
};

class CGrmRouteInfo {
public:
    int start() const __asm__("FUN_0820a222");

    int m_0[76];
    int m_304;
};

class CRouteCalculateJob {
public:
    int isNoWay(int error) const __asm__("FUN_0820a254");
};

class CGrmRouteCalculate {
public:
    int isFinished() const __asm__("FUN_0820a2dc");

    int m_0[64];
    int m_256;
};

class CGrmDbmJob {
public:
    int isRetryPossible() const __asm__("FUN_0820c3c8");

    int m_0[3];
    int m_12;
};

class CGrmJob {
public:
    int isFinished() const __asm__("FUN_0820c3e0");

    int m_0;
    int m_4;
};

class CWayId {
public:
    int isValid() const __asm__("FUN_0820e15e");

    int m_0;
    int m_4;
};

class CVicinityDescription {
public:
    int isValid() const __asm__("FUN_0820e806");

    int m_0[131];
    int m_524;
};

class CNodeIdsElement {
public:
    int m_0;
};

class CNodeIds {
public:
    CNodeIdsElement *at(int value) __asm__("FUN_0820eb3c");

    int m_0;
    CNodeIdsElement m_4[1];
};

class CSegmentName {
public:
    int m_0[12];
};

class CSegmentNames {
public:
    const CSegmentName *at(unsigned int index) const __asm__("FUN_0820f244");

    int m_0;
    CSegmentName m_4[1];
};

class CNode {
public:
    int m_0[2];
};

class CNodeArray {
public:
    CNode &operator[](unsigned index) __asm__("FUN_082107e2");

    int m_0;
    CNode m_4[1];
};

class CLimIterator {
public:
    int operator==(const CLimIterator &other) const __asm__("FUN_082111ec");

    int m_0;
    int m_4;
};

class CHRINodeTrail {
public:
    bool vf10() __asm__("FUN_082169a8");

    int m_0[18];
    int m_72;
};

class CHRITrails {
public:
    CHRINodeTrail *at(unsigned index) __asm__("FUN_08215f54");
    const CHRINodeTrail *at2(unsigned index) const __asm__("FUN_08216258");

    int m_0;
    CHRINodeTrail m_4[1];
};

class CValueNames {
public:
    const SValueName *at(unsigned index) const __asm__("FUN_0821e7e2");

    SValueName *m_0;
};

class SValueName {
public:
    int m_0[2];
};

class CListManeuver {
public:
    int isValid() const __asm__("FUN_0821e930");

    int m_0[159];
    int m_636;
};

class CManeuverWay {
public:
    int m_0[12];
};

class CManeuverWays {
public:
    CManeuverWay *getWay(unsigned int index) __asm__("FUN_082226c8");

    int m_0;
    CManeuverWay m_4[1];
};

class CWayIdList {
public:
    const int *at(unsigned int index) const __asm__("FUN_0822666c");

    int m_0;
    int m_4[1];
};

class CAddressName {
public:
    int isJunction() const __asm__("FUN_0822740c");

    int m_0;
    int m_4;
    int m_8;
};

class CManeuverRoad {
public:
    int isValid() __asm__("FUN_082274a0");

    int m_0;
    int m_4[2];
    int m_12;
};

class CACAsyncJobList {
public:
    bool isEmpty() const __asm__("FUN_08227822");

    int m_0[2];
    int m_8;
};

class CJobIterator {
public:
    bool isEqual(CJobIterator *other) __asm__("FUN_08227de4");

    int m_0;
    int m_4;
};

class CWayInfoData {
public:
    int getLength() __asm__("FUN_082282ce");
    int getDirection() __asm__("FUN_082282e6");

    int m_0;
    int m_4;
    int m_8;
};

class CSegmentClass {
public:
    int isRamp() const __asm__("FUN_0822977c");
    int isMinor() const __asm__("FUN_082298c2");

    CSegmentClassItem *m_0;
};

class CSegmentClassItem {
public:
    int m_0[5];
    unsigned m_20;
};

class CWaySign {
public:
    int isClosed() __asm__("FUN_082297b0");

    CWaySignItem *m_0;
};

class CWaySignItem {
public:
    int m_0[5];
    unsigned m_20;
};

class CVectorArea {
public:
    bool isValid() __asm__("FUN_08229800");

    CVectorAreaItem *m_0;
};

class CVectorAreaItem {
public:
    int m_0[4];
    int m_16;
};

class CPointerArray {
public:
    bool hasValue(CPointerArray *other) __asm__("FUN_08229f28");
    void *&operator[](unsigned int index) __asm__("FUN_08229f3a");

    int m_0;
    void *m_4[1];
};

class CGtmTourFile {
public:
    int getTime() __asm__("FUN_0822fca6");

    int m_0[274];
    int m_1096;
};

class CNdlContext {
public:
    bool isValid() __asm__("FUN_0823422c");

    int m_0[2];
    int m_8;
};

class CNdlHandleStack {
public:
    bool isState() __asm__("FUN_08236da0");

    int m_0;
    int m_4;
};

class CMotorwayRuleData {
public:
    int m_0[4];
    int m_16;
};

class CMotorwayRule {
public:
    bool vf08(int value, CMotorwayRuleData *motorwayRuleData) __asm__("FUN_0823a472");
};

class CFerryRuleData {
public:
    int m_0[5];
    unsigned m_20;
};

class CFerryRule {
public:
    int vf08(int value, CFerryRuleData *ferryRuleData) __asm__("FUN_0823a4b4");
};

class CTunnelRuleData {
public:
    int m_0[5];
    unsigned m_20;
};

class CTunnelRule {
public:
    int vf08(int value, CTunnelRuleData *tunnelRuleData) __asm__("FUN_0823a520");
};

class CUnpavedRuleData {
public:
    int m_0[5];
    unsigned m_20;
};

class CUnpavedRule {
public:
    int vf08(int value, CUnpavedRuleData *unpavedRuleData) __asm__("FUN_0823a70c");
};

class CSnowRuleData {
public:
    int m_0[6];
    unsigned m_24;
};

class CSnowRule {
public:
    int vf08(int value, CSnowRuleData *snowRuleData) __asm__("FUN_0823a734");
};

class CXacLane {
public:
    int m_0[3];
};

class CXacLanes {
public:
    CXacLane *lane(unsigned int index) __asm__("FUN_08286712");
    const CXacLane *lane2(unsigned int index) const __asm__("FUN_0828672a");

    int m_0;
    CXacLane m_4[1];
};

class CRouteLaneList {
public:
    bool hasValue(int value) __asm__("FUN_082869a4");
    int value() __asm__("FUN_082869f6");

    int m_0[49];
    int m_196;
    int m_200[4];
    int m_216;
};

class SRGLinkAttributes {
public:
    bool isState() __asm__("FUN_08287034");
    bool isState2() __asm__("FUN_08287048");

    int m_0;
    int m_4;
};

class CXacRouteState {
public:
    bool isState() __asm__("FUN_082870e8");
    int segment() __asm__("FUN_082870fc");

    int m_0[6];
    int m_24;
    int m_28[486];
    int m_1972;
    int m_1976;
};

class CRGManeuver {
public:
    int hasLanes() __asm__("FUN_0828b3a6");
    int hasJunctionView() __asm__("FUN_0828b3be");
    bool isState() __asm__("FUN_0828b7fc");

    int m_0[377];
    int m_1508;
    int m_1512[74];
    int m_1808;
    int m_1812;
    int m_1816[123];
    char m_2308[2];
    short m_2310;
};

class CSegmentFlags {
public:
    bool isState() __asm__("FUN_0828c528");

    int m_0[2];
    int m_8;
};

class CRGWayWindow {
public:
    bool isState() __asm__("FUN_0828c704");

    int m_0;
    int m_4;
};

class SJunctionArm {
public:
    int m_0[4];
};

class SArmList {
public:
    const SJunctionArm *at(unsigned int index) const __asm__("FUN_0828c7e2");

    int m_0;
    SJunctionArm m_4[1];
};

class SRoadChange {
public:
    int isBetween(short from, short angle, short to) const __asm__("FUN_0828cb78");
};

class SEntryLane {
public:
    int m_0[4];
};

class SEntryLanes {
public:
    SEntryLane *at(unsigned int index) __asm__("FUN_0828ccec");

    int m_0;
    SEntryLane m_4[1];
};

class SSign {
public:
    int m_0[2];
};

class CSignVector {
public:
    const SSign *at(unsigned int index) __asm__("FUN_0828e308");

    int m_0;
    SSign m_4[1];
};

class CNameVector {
public:
    int *at(unsigned int index) __asm__("FUN_0828e42a");

    int m_0;
    int m_4[1];
};

class CManPointChoice {
public:
    int isActive() __asm__("FUN_082943b4");

    int m_0[138];
    int m_552;
};

class CSegmentKind {
public:
    int isMotorway() const __asm__("FUN_082943fc");
    int isFerry() const __asm__("FUN_08295ca4");
    int isBuiltUp() const __asm__("FUN_08295cbc");
    bool isState() __asm__("FUN_082c2eb8");

    CSegmentKindItem *m_0;
    int m_4;
};

class CSegmentKindItem {
public:
    int m_0[5];
    unsigned m_20;
    int m_24;
    unsigned m_28;
};

class SDecidingPoint {
public:
    int m_0[11];
};

class CDecidingPoints {
public:
    SDecidingPoint *at(int index) __asm__("FUN_082946be");

    int m_0;
    SDecidingPoint m_4[1];
};

class SRouteSpan {
public:
    const int *at(int index) const __asm__("FUN_082947a8");

    int m_0;
    int m_4[1];
};

class CCrossingEntry {
public:
    int m_0[14];
};

class CCrossingParts {
public:
    const CCrossingEntry *at(int index) const __asm__("FUN_082947d2");

    int m_0;
    CCrossingEntry m_4[1];
};

class CRoundaboutTest {
public:
    int isEntry() const __asm__("FUN_08295a28");
    int isExit() const __asm__("FUN_08295a3e");

    int m_0[5];
    unsigned m_20;
};

class CManeuverRule {
public:
    int m_0[4];
};

class CManeuverRuleSet {
public:
    CManeuverRule *at(int key) __asm__("FUN_08295e64");
    const CManeuverRule *find(int key) const __asm__("FUN_08296088");

    int m_0;
    CManeuverRule m_4[1];
};

class CRGRouteList {
public:
    bool isState() __asm__("FUN_082990e0");

    int m_0;
    int m_4;
};

class SMatchMessage {
public:
    int m_0[4];
    int m_16;
};

class CWorkBasket {
public:
    int value() __asm__("FUN_0829d4bc");
    bool isState() __asm__("FUN_082cc0be");
    bool isState2() __asm__("FUN_082cc0d2");

    int m_0;
    int m_4;
};

class CManPoint {
public:
    bool isState() __asm__("FUN_082a39c8");
};

class SLaneConnection {
public:
    unsigned vector() const __asm__("FUN_082bc1dc");

    int m_0;
    signed char m_4;
    char m_5[3];
};

class CLaneConnections {
public:
    SLaneConnection &at(unsigned index) __asm__("FUN_082bc3c4");

    int m_0;
    SLaneConnection m_4[1];
};

class CManeuverSource {
public:
    int m_0[449];
};

class CManeuverSources {
public:
    const CManeuverSource &at(unsigned int index) const __asm__("FUN_082bca0c");

    int m_0;
    CManeuverSource m_4[1];
};

class SLaneSymbol {
public:
    int m_0[2];
};

class CLaneSymbols {
public:
    const SLaneSymbol *at(unsigned int index) const __asm__("FUN_082bd3ec");
    const SLaneSymbol *at2(unsigned int index) const __asm__("FUN_082bd438");

    int m_0;
    SLaneSymbol m_4[1];
};

class CRGWidgetList {
public:
    CRGWidget **at(int index) __asm__("FUN_082bf7be");

    int m_0;
    CRGWidget *m_4[1];
};

class CNavPointObjectElement {
public:
    int m_0;
};

class CNavPointObject {
public:
    bool isEqual(CNavPointObject *other) __asm__("FUN_082c1a0c");
    CNavPointObjectElement *at(int value) __asm__("FUN_082c1c34");

    int m_0;
    CNavPointObjectElement m_4[1];
};

class CGuidanceLock {
public:
    int isGuiding() __asm__("FUN_082c1f38");

    CGuidanceLockItem *m_0;
};

class CGuidanceLockItem {
public:
    int m_0;
    int m_4;
};

class CNavPointObject4Element {
public:
    int m_0[2];
};

class CNavPointObject4 {
public:
    CNavPointObject4Element *at(int value) __asm__("FUN_082c2536");

    int m_0;
    CNavPointObject4Element m_4[1];
};

class CNavPoint {
public:
    bool isEqual(CNavPoint *other) __asm__("FUN_082c3160");

    int m_0;
    int m_4;
};

class SOrderedFieldElement {
public:
    int m_0;
};

class SOrderedField {
public:
    SOrderedFieldElement *at(int value) __asm__("FUN_082c32be");

    SOrderedFieldElement m_0[1];
};

class SSpan {
public:
    SSpanElement *at(int value) __asm__("FUN_082c4522");

    SSpanElement *m_0;
};

class SSpanElement {
public:
    int m_0[21];
};

class CManeuverResult {
public:
    int bits() __asm__("FUN_082c4814");
    int flag() __asm__("FUN_082c482c");

    CManeuverResultItem *m_0;
};

class CManeuverResultItem {
public:
    int m_0[4];
    unsigned m_16;
    unsigned m_20;
};

class CPassedWaysBaseBaseBase {
public:
    int bits() __asm__("FUN_082c8a84");

    int m_0;
    short m_4;
};

class SPassedWaysBase {
public:
    bool isEqual(SPassedWaysBase *other) __asm__("FUN_082c8ba0");

    int m_0;
};

class CRoundaboutBaseData {
public:
    bool isState() __asm__("FUN_082cbe8e");

    int m_0;
    int m_4;
};

class CRouteWay {
public:
    int bits() __asm__("FUN_082cc46a");
    int bits2() __asm__("FUN_082cc47e");
    int flag() __asm__("FUN_082cc494");
    int flag2() __asm__("FUN_082cc4ac");

    CRouteWayItem *m_0;
};

class CRouteWayItem {
public:
    int m_0[4];
    unsigned m_16;
    unsigned m_20;
};

class CRussianNumber {
public:
    int isValid() __asm__("FUN_082d016c");

    int m_0[6];
    int m_24;
};

class CLaneSetManeuverRecordElement {
public:
    int m_0[6];
};

class CLaneSetManeuverRecord {
public:
    CLaneSetManeuverRecordElement *at(int value) __asm__("FUN_082d17e0");
    int vf2c() __asm__("FUN_082d1c4e");

    int m_0;
    CLaneSetManeuverRecordElement m_4[1];
    int m_28[446];
    int m_1812;
};

class CRoundaboutObject12 {
public:
    bool vf34() __asm__("FUN_082d1cfa");

    int m_0[454];
    CRoundaboutObject12Item *m_1816;
};

class CRoundaboutObject12Item {
public:
    CRoundaboutObject12Item2 *m_0;
};

class CRoundaboutObject12Item2 {
public:
    int m_0[22];
    short m_88;
};

class CRoutePlanElement {
public:
    int m_0[7];
};

class CRoutePlan {
public:
    CRoutePlanElement *at(int value) __asm__("FUN_082e7494");
    unsigned doLaneCount() const __asm__("FUN_082e74c6");

    int m_0;
    CRoutePlanElement m_4[1];
    int m_32[585];
    int m_2372;
};

class CDatabaseLaneElement {
public:
    int m_0[2];
};

class CDatabaseLane {
public:
    CDatabaseLaneElement *at(int value) __asm__("FUN_082e8b40");

    int m_0;
    CDatabaseLaneElement m_4[1];
};

class CRGLaneSignDataElement {
public:
    int m_0[6];
};

class CRGLaneSignData {
public:
    int *data() __asm__("FUN_082ed17e");
    CRGLaneSignDataElement *at(int value) __asm__("FUN_082ed2c0");

    int m_0;
    CRGLaneSignDataElement m_4[1];
    int m_28[50];
    int m_228;
};

class CLaneSetObject9 {
public:
    bool isEqual(CLaneSetObject9 *other) __asm__("FUN_082eddd4");

    int m_0;
};

class CRoundaboutObject3Element {
public:
    int m_0;
};

class CRoundaboutObject3 {
public:
    CRoundaboutObject3Element *at(int value) __asm__("FUN_082ede4c");
    int value() __asm__("FUN_082ede9e");

    int m_0;
    CRoundaboutObject3Element m_4[1];
    int m_8[302];
    int m_1216;
};

class CSecJobQueue {
public:
    int isEmpty() const __asm__("FUN_082f1fcc");

    int m_0[2];
    int m_8;
};

class CSecLanguage {
public:
    int isRequested() const __asm__("FUN_082f2992");
    int isConsistent() const __asm__("FUN_082f29a8");

    unsigned m_0;
};

class CFDNonDigitalizedAreaStatus {
public:
    bool vf94() __asm__("FUN_082fbd80");
};

class CFDRgRouteSelectionStatus {
public:
    bool vf94() __asm__("FUN_082fd2e8");
};

class CFDRoadNetworkLeftStatus {
public:
    bool vf94() __asm__("FUN_082fdc70");
};

class CFDUnspecUturnNow {
public:
    bool vf94() __asm__("FUN_082fe0d4");
};

class CGSignPostItem {
public:
    int isEmpty() const __asm__("FUN_08336a5c");

    int m_0;
    int m_4;
};

class CGDistTimeInfo {
public:
    bool isEqual(CGDistTimeInfo *other) __asm__("FUN_08339f38");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CGLaneInfo {
public:
    bool isEqual(CGLaneInfo *other) __asm__("FUN_0833ab2c");

    int m_0;
    int m_4;
    signed char m_8;
    char m_9[3];
    int m_12;
    signed char m_16;
    char m_17[3];
    int m_20;
    signed char m_24;
    char m_25[3];
    int m_28;
    signed char m_32;
    char m_33[3];
    int m_36;
    signed char m_40;
    char m_41[3];
    int m_44;
    int m_48;
};

class CNavLaneInfo {
public:
    bool isEqual(CNavLaneInfo *other) __asm__("FUN_085cc240");

    int m_0;
    int m_4;
    signed char m_8;
    char m_9[3];
    int m_12;
    signed char m_16;
    char m_17[3];
    int m_20;
    signed char m_24;
    char m_25[3];
    int m_28;
    signed char m_32;
    char m_33[3];
    int m_36;
    signed char m_40;
    char m_41[3];
    int m_44;
    int m_48;
};

class CNavSegmentID {
public:
    int operator==(const CNavSegmentID &other) const __asm__("FUN_085cc4c4");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CNavBoundingRectangle {
public:
    bool operator==(const CNavBoundingRectangle &other) const __asm__("FUN_085cc538");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CNavRouteDescriptor {
public:
    bool operator==(const CNavRouteDescriptor &other) const __asm__("FUN_085ceec8");

    int m_0;
    int m_4;
};

class CMapViewStateBase {
public:
    bool isEqual(CMapViewStateBase *other) __asm__("FUN_08d12080");

    int m_0;
};

class CGMapStyleArchive {
public:
    int sectionCount() const __asm__("FUN_08d1f100");

    int m_0[7];
    CGMapStyleArchiveItem *m_28;
};

class CGMapStyleArchiveItem {
public:
    int m_0[7];
    int m_28;
};

class CGMapViewTarget {
public:
    bool isEqual(CGMapViewTarget *other) __asm__("FUN_08d31076");
    bool isEqual2(CGMapViewTarget *other) __asm__("FUN_08d31098");

    int m_0;
    int m_4;
};

class CGMapScreenArea {
public:
    bool isEqual(CGMapScreenArea *other) __asm__("FUN_08d6646c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGNavRTNode {
public:
    bool vf08() __asm__("FUN_08d851ac");

    int m_0[94];
    int m_376;
};

class CGNavDevCommandQueueSM {
public:
    int vf28() __asm__("FUN_08d9fbac");
};

class CGNavDevReceiverIterator {
public:
    bool isEqual(CGNavDevReceiverIterator *other) __asm__("FUN_08da19a4");

    unsigned short m_0;
};

class CGSNavFileEvents {
public:
    bool isEqual(CGSNavFileEvents *other) __asm__("FUN_08dc0d84");

    int m_0[7];
    int m_28;
};

class CGSNavLiEvents {
public:
    bool isEqual(CGSNavLiEvents *other) __asm__("FUN_08dc37e8");

    int m_0[7];
    int m_28;
};

class CGSNavCurrentLDCommand {
public:
    bool isEqual(CGSNavCurrentLDCommand *other) __asm__("FUN_08dc72d0");

    int m_0[7];
    int m_28;
};

class CGSNavCurrentLD {
public:
    bool isEqual(CGSNavCurrentLD *other) __asm__("FUN_08dc7858");

    int m_0[7];
    int m_28;
};

class SNavStopover {
public:
    int isEqual(const SNavStopover &other) const __asm__("FUN_08dce548");

    int m_0;
    int m_4;
};

class CGMostRouteSectionListCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CGMostRouteSectionList {
public:
    int count() const __asm__("FUN_08e371b4");

    int m_0[27];
    CGMostRouteSectionListCount m_108;
};

class CNavMapRouteDisplayInfoListCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CNavMapRouteDisplayInfoList {
public:
    int count() const __asm__("FUN_08e38c98");

    int m_0[22];
    CNavMapRouteDisplayInfoListCount m_88;
};

class CNavContainer {
public:
    int size() const __asm__("FUN_08e3edd4");

    int m_0;
    CNavContainerItem *m_4;
};

class CNavContainerItem {
public:
    int m_0[4];
    int m_16;
};

class CGrammarReader {
public:
    int hasVersion(int version) __asm__("FUN_08e5cd92");

    int m_0[2];
    unsigned m_8;
};

class CFeatureCounterIterator {
public:
    int isAtEnd() const __asm__("FUN_08e5dfe8");

    int m_0;
};

class CCollationTablePool {
public:
    bool vf00() __asm__("FUN_08e7fa5c");
    bool vf44(CCollationTablePoolData *value) __asm__("FUN_08e7ff40");
};

class CCollationTablePoolData {
public:
    unsigned char m_0;
};

class CCdmDatabaseFiles {
public:
    int getImageType() __asm__("FUN_08e93de0");
};

class CCdmTraceEnd {
public:
    int isDone() const __asm__("FUN_08e94c20");

    int m_0[10];
    int m_40;
};

class CCdmOSDirectoryIterator {
public:
    int value() __asm__("FUN_08e9a428");

    unsigned char m_0;
    signed char m_1;
};

class CNavTextItem {
public:
    int m_0[3];
};

class CNavTextList {
public:
    const CNavTextItem *at(unsigned int index) const __asm__("FUN_08e9e450");

    int m_0;
    CNavTextItem m_4[1];
};

class CGpsRingQueue {
public:
    int value() __asm__("FUN_08ea1cd8");

    int m_0[5];
    int m_20;
};

class CSisNotification {
public:
    int isSingle() const __asm__("FUN_08ea1db2");

    int m_0[3];
    int m_12;
};

class CNavMessageHandlers {
public:
    int value() __asm__("FUN_08eaa1c8");
    int value2() __asm__("FUN_08eaa1de");

    short m_0;
};

class CNavCoreMutex {
public:
    int value() __asm__("FUN_08ec32f4");

    int m_0[2];
    int m_8;
};

class SDestinationList {
public:
    bool isState() __asm__("FUN_08ec967c");
};

class CISPosTwid {
public:
    int operator==(const CISPosTwid &other) const __asm__("FUN_08ee22ea");

    int m_0;
    int m_4;
};

class CISPosFalt {
public:
    int isTunnelPossible() __asm__("FUN_08ee3eb4");

    int m_0[75];
    int m_300;
};

class CISPosPathAttributes {
public:
    int vf0c() __asm__("FUN_08ee99e4");
    int vf1c() __asm__("FUN_08ee9a2e");
    int vf20() __asm__("FUN_08ee9a44");

    int m_0;
    CISPosPathAttributesItem *m_4;
};

class CISPosPathAttributesItem {
public:
    int m_0[7];
    unsigned m_28;
    unsigned m_32;
    int m_36;
    unsigned m_40;
};

class CISPosPath {
public:
    int vf38() __asm__("FUN_08ee9ac8");
    int vf34() __asm__("FUN_08ee9ae0");
    bool isState() __asm__("FUN_08ee9e42");

    int m_0;
    CISPosPathItem *m_4;
    int m_8[15];
    char m_68[2];
    signed char m_70;
};

class CISPosPathItem {
public:
    int m_0[8];
    unsigned m_32;
};

class IPath {
public:
    int m_0[22];
};

class CISPosJunction {
public:
    IPath *getPath(int index) __asm__("FUN_08ee9ef6");

    int m_0[2];
    IPath m_8[1];
};

class CISPosFaltKlmnRangeCleanupBase {
public:
    bool isEqual(CISPosFaltKlmnRangeCleanupBase *other) __asm__("FUN_08eeebb4");

    int m_0;
    int m_4;
};

class CLimFilter {
public:
    int getState() const __asm__("FUN_08efa0e6");
    int hasName() const __asm__("FUN_08efdbc4");
    int has(int kind) const __asm__("FUN_08efd294");
    int hasCategory() const __asm__("FUN_08efdac0");

    int m_0[796];
    int m_3184;
};

class CLimCountGet {
public:
    bool vf30(int value) __asm__("FUN_08f032f4");
};

class CLimPoiCategories {
public:
    const int *getCategory(int index) const __asm__("FUN_08f0a018");

    int m_0;
    int m_4[1];
};

class CNavAttributeList {
public:
    int isEmpty() const __asm__("FUN_08f35580");

    int m_0[2];
    int m_8;
};

class SotOperatingMode {
public:
    int isAutomatic() const __asm__("FUN_08f35b42");
    int isEquidistant() const __asm__("FUN_08f35b56");

    int m_0;
    int m_4;
};

class SotWayPointList {
public:
    int isEmpty() const __asm__("FUN_08f360d8");
    SotWayPointList *value(SotWayPointList *other) __asm__("FUN_08f398bc");

    short m_0;
    char m_2[2];
    int m_4;
    int m_8;
};

class SotTimeSpan {
public:
    SotTimeSpan *value(SotTimeSpan *other) __asm__("FUN_08f38184");
    SotTimeSpan *value2(SotTimeSpan *other) __asm__("FUN_08f3819e");

    unsigned m_0;
};

class SotWayPointTracer {
public:
    SotWayPointTracer *value(SotWayPointTracer *other) __asm__("FUN_08f382be");

    int m_0;
};

class SotWayPointExtractor {
public:
    SotWayPointExtractor *value(SotWayPointExtractor *other) __asm__("FUN_08f3a438");
    SotWayPointExtractor *value2(SotWayPointExtractor *other) __asm__("FUN_08f3a452");

    int m_0;
};

class SotPositionRing {
public:
    int isEmpty() const __asm__("FUN_08f3ab2c");

    int m_0[2];
    int m_8;
};

class SotPlotOutput {
public:
    bool isState() __asm__("FUN_08f3abd0");

    int m_0[48];
    int m_192;
};

class SotAcdSign {
public:
    int firstLetter() const __asm__("FUN_08f43a58");
    int lastLetter() const __asm__("FUN_08f43a6c");

    int m_0[7];
    char m_28;
    signed char m_29;
    signed char m_30;
};

class SotAcdChunk {
public:
    int m_0[4];
};

class SotAcdSotChunkInfo {
public:
    const SotAcdChunk *chunk(int index) const __asm__("FUN_08f43e6c");
    int isInside(int index) const __asm__("FUN_08f43e94");

    int m_0[3];
    SotAcdChunk m_12[1];
};

class SotAcdChunkCache {
public:
    int hasReserved() const __asm__("FUN_08f440e6");

    int m_0[68];
    int m_272;
};

class SSotAcdChunkList {
public:
    int value(SSotAcdChunkList *other) __asm__("FUN_08f46b94");

    int m_0[3];
    int m_12;
};

class MapViewerStubValueE {
public:
    bool isEqual(MapViewerStubValueE *other) __asm__("FUN_090617e0");

    int m_0;
    int m_4;
};

class MapViewerStubValueA {
public:
    bool isEqual(MapViewerStubValueA *other) __asm__("FUN_09061802");
    bool isEqual2(MapViewerStubValueA *other) __asm__("FUN_0906184c");
    bool isEqual3(MapViewerStubValueA *other) __asm__("FUN_09061886");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGMapPointContext {
public:
    int vf24() __asm__("FUN_0926bc18");

    int m_0[256];
    int m_1024;
};

class CSensorPhalanx {
public:
    int mileage() const __asm__("FUN_0937622e");

    int m_0[1063];
    int m_4252;
};

class CSensorTelegramField {
public:
    const unsigned char *getData() const __asm__("FUN_09381314");

    int m_0[9];
    int m_36;
    int m_40;
    CSensorTelegramFieldItem *m_44;
};

class CSensorTelegramFieldItem {
public:
    int m_0;
    unsigned char m_4;
};

class SIffField {
public:
    char m_0[2];
    short m_2;
};

class CIffDataBlock {
public:
    int finishField(const SIffField *field) __asm__("FUN_09381690");
};

int isNameId(int) __asm__("FUN_08282790");
extern int s_destinationListValue __asm__("d_09a5befc");
extern SMatchMessage match __asm__("d_09cafec8");
extern int currentScout __asm__("d_09cb05d4");
extern int isImageSupported __asm__("d_09d1d7c4");

int CNavRoadCursor::isAtBegin() const
{
    return !m_4;
}

int CNavMessageQueue::remaining()
{
    return !this || !m_12 ? 0 : m_24;
}

int CHRISegmentId::isTrip() const
{
    return (m_20 == 1) | (m_20 == 5) || m_20 == 6;
}

int CPlainListHandler::isSuccessful() const
{
    return !m_8;
}

int CRouteJob::isEmpty() const
{
    return !m_0;
}

const unsigned &CRouteInfoTypes::at(unsigned index) const
{
    return m_0[index];
}

const unsigned &CSectionTypes::at(unsigned index) const
{
    return m_0[index];
}

CSectionOptionsDataDataElement *CSectionOptionsDataData::at(int value)
{
    return &m_4[value];
}

unsigned &SOptionWords32::at(unsigned index)
{
    return m_4[index];
}

CGuidanceDataElement *CGuidanceData::at(int value)
{
    return &m_4[value];
}

const unsigned &SOptionWords32::at2(unsigned index) const
{
    return m_4[index];
}

unsigned CMostMessageBuffer::available()
{
    return m_4->m_8 - m_8;
}

const int &CSegmentList::at(unsigned index) const
{
    return m_0[index];
}

int CGrmRouteInfo::start() const
{
    return m_304;
}

int CRouteCalculateJob::isNoWay(int error) const
{
    return error == 1;
}

int CGrmRouteCalculate::isFinished() const
{
    return m_256 == 4;
}

int CGrmDbmJob::isRetryPossible() const
{
    return 2 >= (unsigned)(m_12 - 1);
}

int CGrmJob::isFinished() const
{
    return m_4 == 4;
}

int CWayId::isValid() const
{
    return m_0 || m_4;
}

int CVicinityDescription::isValid() const
{
    return m_524;
}

CNodeIdsElement *CNodeIds::at(int value)
{
    return &m_4[value];
}

const CSegmentName *CSegmentNames::at(unsigned int index) const
{
    return &m_4[index];
}

CNode &CNodeArray::operator[](unsigned index)
{
    return m_4[index];
}

int CLimIterator::operator==(const CLimIterator &other) const
{
    return m_0 == other.m_0 && m_4 == other.m_4;
}

int CHRISegmentId::isSpecial() const
{
    return m_20 == 2;
}

CHRINodeTrail *CHRITrails::at(unsigned index)
{
    return &m_4[index];
}

const CHRINodeTrail *CHRITrails::at2(unsigned index) const
{
    return &m_4[index];
}

bool CHRINodeTrail::vf10()
{
    return m_72 == 1;
}

const SValueName *CValueNames::at(unsigned index) const
{
    return &m_0[index];
}

int CListManeuver::isValid() const
{
    return m_636 == 4;
}

CManeuverWay *CManeuverWays::getWay(unsigned int index)
{
    return &m_4[index];
}

const int *CWayIdList::at(unsigned int index) const
{
    return &m_4[index];
}

int CAddressName::isJunction() const
{
    return !m_8 && isNameId(m_0);
}

int CManeuverRoad::isValid()
{
    return m_0 != 262143 || m_12 != m_0;
}

bool CACAsyncJobList::isEmpty() const
{
    return !m_8;
}

bool CJobIterator::isEqual(CJobIterator *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4;
}

int CWayInfoData::getLength()
{
    return !m_0 ? -1 : m_4;
}

int CWayInfoData::getDirection()
{
    return !m_0 ? 0 : m_8;
}

int CSegmentClass::isRamp() const
{
    return (m_0->m_20 >> 13) & 1;
}

int CWaySign::isClosed()
{
    return (m_0->m_20 >> 7) & 1;
}

bool CVectorArea::isValid()
{
    return (m_0->m_16 & 7168) == 5120;
}

int CSegmentClass::isMinor() const
{
    return (m_0->m_20 >> 1) & 1;
}

bool CPointerArray::hasValue(CPointerArray *other)
{
    return other > this;
}

void *&CPointerArray::operator[](unsigned int index)
{
    return m_4[index];
}

int CGtmTourFile::getTime()
{
    return m_1096;
}

bool CNdlContext::isValid()
{
    return m_8 & 1;
}

bool CNdlHandleStack::isState()
{
    return !m_4;
}

bool CMotorwayRule::vf08(int value, CMotorwayRuleData *motorwayRuleData)
{
    return (motorwayRuleData->m_16 & 7168) == 0;
}

int CFerryRule::vf08(int value, CFerryRuleData *ferryRuleData)
{
    return ((unsigned)(ferryRuleData->m_20 >> 8) >> 2) & 1;
}

int CTunnelRule::vf08(int value, CTunnelRuleData *tunnelRuleData)
{
    return (tunnelRuleData->m_20 >> 27) & 1;
}

int CUnpavedRule::vf08(int value, CUnpavedRuleData *unpavedRuleData)
{
    return (unpavedRuleData->m_20 >> 16) & 1;
}

int CSnowRule::vf08(int value, CSnowRuleData *snowRuleData)
{
    return ((unsigned)(snowRuleData->m_24 >> 2) >> 2) & 1;
}

CXacLane *CXacLanes::lane(unsigned int index)
{
    return &m_4[index];
}

const CXacLane *CXacLanes::lane2(unsigned int index) const
{
    return &m_4[index];
}

bool CRouteLaneList::hasValue(int value)
{
    return m_216 != -1 && value >= m_216;
}

int CRouteLaneList::value()
{
    return m_196;
}

bool SRGLinkAttributes::isState()
{
    return m_4 == 3;
}

bool SRGLinkAttributes::isState2()
{
    return m_4 == 2;
}

bool CXacRouteState::isState()
{
    return m_24 == 1;
}

int CXacRouteState::segment()
{
    return m_1976 ? m_1976 : m_1972;
}

int CRGManeuver::hasLanes()
{
    return m_2310 > 0;
}

int CRGManeuver::hasJunctionView()
{
    return m_1808 || m_1812;
}

bool CRGManeuver::isState()
{
    return m_1508 == 2;
}

bool CSegmentFlags::isState()
{
    return (m_8 & 7168) == 5120;
}

bool CRGWayWindow::isState()
{
    return 1 >= (unsigned)(m_4 - 5);
}

const SJunctionArm *SArmList::at(unsigned int index) const
{
    return &m_4[index];
}

int SRoadChange::isBetween(short from, short angle, short to) const
{
    return (angle >= from) & (to >= angle);
}

SEntryLane *SEntryLanes::at(unsigned int index)
{
    return &m_4[index];
}

const SSign *CSignVector::at(unsigned int index)
{
    return &m_4[index];
}

int *CNameVector::at(unsigned int index)
{
    return &m_4[index];
}

int CManPointChoice::isActive()
{
    return !m_552;
}

int CSegmentKind::isMotorway() const
{
    return (m_0->m_28 >> 8) & 1;
}

SDecidingPoint *CDecidingPoints::at(int index)
{
    return &m_4[index];
}

const int *SRouteSpan::at(int index) const
{
    return &m_4[index];
}

const CCrossingEntry *CCrossingParts::at(int index) const
{
    return &m_4[index];
}

int CRoundaboutTest::isEntry() const
{
    return ((unsigned)(m_20 >> 16) >> 8) & 1;
}

int CRoundaboutTest::isExit() const
{
    return (m_20 >> 22) & 1;
}

int CSegmentKind::isFerry() const
{
    return (m_0->m_20 >> 25) & 1;
}

int CSegmentKind::isBuiltUp() const
{
    return (m_0->m_20 >> 28) & 1;
}

CManeuverRule *CManeuverRuleSet::at(int key)
{
    return &m_4[key];
}

const CManeuverRule *CManeuverRuleSet::find(int key) const
{
    return &m_4[key];
}

bool CRGRouteList::isState()
{
    return !m_0 && !m_4;
}

int CWorkBasket::value()
{
    return match.m_16;
}

bool CManPoint::isState()
{
    return !currentScout;
}

unsigned SLaneConnection::vector() const
{
    return m_0 | (m_4 == 1);
}

SLaneConnection &CLaneConnections::at(unsigned index)
{
    return m_4[index];
}

const CManeuverSource &CManeuverSources::at(unsigned int index) const
{
    return m_4[index];
}

const SLaneSymbol *CLaneSymbols::at(unsigned int index) const
{
    return &m_4[index];
}

const SLaneSymbol *CLaneSymbols::at2(unsigned int index) const
{
    return &m_4[index];
}

CRGWidget **CRGWidgetList::at(int index)
{
    return &m_4[index];
}

bool CNavPointObject::isEqual(CNavPointObject *other)
{
    return m_0 == other->m_0;
}

CNavPointObjectElement *CNavPointObject::at(int value)
{
    return &m_4[value];
}

int CGuidanceLock::isGuiding()
{
    return m_0->m_4 == 6;
}

CNavPointObject4Element *CNavPointObject4::at(int value)
{
    return &m_4[value];
}

bool CSegmentKind::isState()
{
    return m_4 == 11;
}

bool CNavPoint::isEqual(CNavPoint *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4;
}

SOrderedFieldElement *SOrderedField::at(int value)
{
    return &m_0[value];
}

SSpanElement *SSpan::at(int value)
{
    return &m_0[value];
}

int CManeuverResult::bits()
{
    return ((unsigned)(m_0->m_16 >> 8) >> 2) & 7;
}

int CManeuverResult::flag()
{
    return (m_0->m_20 >> 1) & 1;
}

int CPassedWaysBaseBaseBase::bits()
{
    return (unsigned)~m_4 >> 31;
}

bool SPassedWaysBase::isEqual(SPassedWaysBase *other)
{
    return m_0 == other->m_0;
}

bool CRoundaboutBaseData::isState()
{
    return m_0 || m_4;
}

bool CWorkBasket::isState()
{
    return m_4 == 1;
}

bool CWorkBasket::isState2()
{
    return m_4 == 2;
}

int CRouteWay::bits()
{
    return m_0->m_16 & 7;
}

int CRouteWay::bits2()
{
    return (m_0->m_16 >> 8) & 3;
}

int CRouteWay::flag()
{
    return ((unsigned)(m_0->m_20 >> 16) >> 8) & 1;
}

int CRouteWay::flag2()
{
    return (m_0->m_20 >> 22) & 1;
}

int CRussianNumber::isValid()
{
    return m_24 ^ 1;
}

CLaneSetManeuverRecordElement *CLaneSetManeuverRecord::at(int value)
{
    return &m_4[value];
}

int CLaneSetManeuverRecord::vf2c()
{
    return m_1812;
}

bool CRoundaboutObject12::vf34()
{
    return m_1816->m_0->m_88 == 1;
}

CRoutePlanElement *CRoutePlan::at(int value)
{
    return &m_4[value];
}

unsigned CRoutePlan::doLaneCount() const
{
    return m_2372;
}

CDatabaseLaneElement *CDatabaseLane::at(int value)
{
    return &m_4[value];
}

int *CRGLaneSignData::data()
{
    return &m_228;
}

CRGLaneSignDataElement *CRGLaneSignData::at(int value)
{
    return &m_4[value];
}

bool CLaneSetObject9::isEqual(CLaneSetObject9 *other)
{
    return m_0 == other->m_0;
}

CRoundaboutObject3Element *CRoundaboutObject3::at(int value)
{
    return &m_4[value];
}

int CRoundaboutObject3::value()
{
    return m_1216;
}

int CSecJobQueue::isEmpty() const
{
    return !m_8;
}

int CSecLanguage::isRequested() const
{
    return ((unsigned)(m_0 >> 2) >> 2) & 1;
}

int CSecLanguage::isConsistent() const
{
    return ((m_0 >> 15) ^ 1) & 1;
}

bool CFDNonDigitalizedAreaStatus::vf94()
{
    return false;
}

bool CFDRgRouteSelectionStatus::vf94()
{
    return false;
}

bool CFDRoadNetworkLeftStatus::vf94()
{
    return false;
}

bool CFDUnspecUturnNow::vf94()
{
    return true;
}

int CGSignPostItem::isEmpty() const
{
    return !m_4;
}

bool CGDistTimeInfo::isEqual(CGDistTimeInfo *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12 && m_16 == other->m_16 && m_20 == other->m_20 && m_24 == other->m_24 && m_28 == other->m_28 && m_32 == other->m_32;
}

bool CGLaneInfo::isEqual(CGLaneInfo *other)
{
    return (m_0 & 65535) == (other->m_0 & 65535) && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12 && m_16 == other->m_16 && m_20 == other->m_20 && m_24 == other->m_24 && m_28 == other->m_28 && m_32 == other->m_32 && m_36 == other->m_36 && m_40 == other->m_40 && m_44 == other->m_44 && (m_48 & 65535) == (other->m_48 & 65535);
}

bool CNavLaneInfo::isEqual(CNavLaneInfo *other)
{
    return (m_0 & 65535) == (other->m_0 & 65535) && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12 && m_16 == other->m_16 && m_20 == other->m_20 && m_24 == other->m_24 && m_28 == other->m_28 && m_32 == other->m_32 && m_36 == other->m_36 && m_40 == other->m_40 && m_44 == other->m_44 && (m_48 & 65535) == (other->m_48 & 65535);
}

int CNavSegmentID::operator==(const CNavSegmentID &other) const
{
    return m_0 == other.m_0 && m_4 == other.m_4 && m_8 == other.m_8 && m_12 == other.m_12;
}

bool CNavBoundingRectangle::operator==(const CNavBoundingRectangle &other) const
{
    return m_0 == other.m_0 && m_4 == other.m_4 && m_8 == other.m_8 && m_12 == other.m_12;
}

bool CNavRouteDescriptor::operator==(const CNavRouteDescriptor &other) const
{
    return m_0 == other.m_0 && m_4 == other.m_4;
}

bool CMapViewStateBase::isEqual(CMapViewStateBase *other)
{
    return m_0 > other->m_0;
}

int CGMapStyleArchive::sectionCount() const
{
    return !m_28 ? 0 : m_28->m_28;
}

bool CGMapViewTarget::isEqual(CGMapViewTarget *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4;
}

bool CGMapViewTarget::isEqual2(CGMapViewTarget *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4;
}

bool CGMapScreenArea::isEqual(CGMapScreenArea *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12;
}

bool CGNavRTNode::vf08()
{
    return m_376 > 0;
}

int CGNavDevCommandQueueSM::vf28()
{
    return 100;
}

bool CGNavDevReceiverIterator::isEqual(CGNavDevReceiverIterator *other)
{
    return m_0 > other->m_0;
}

bool CGSNavFileEvents::isEqual(CGSNavFileEvents *other)
{
    return m_28 == other->m_28;
}

bool CGSNavLiEvents::isEqual(CGSNavLiEvents *other)
{
    return m_28 == other->m_28;
}

bool CGSNavCurrentLDCommand::isEqual(CGSNavCurrentLDCommand *other)
{
    return m_28 == other->m_28;
}

bool CGSNavCurrentLD::isEqual(CGSNavCurrentLD *other)
{
    return m_28 == other->m_28;
}

int SNavStopover::isEqual(const SNavStopover &other) const
{
    return other.m_0 == m_0 && other.m_4 == m_4;
}

int CGMostRouteSectionList::count() const
{
    return m_108.value();
}

int CNavMapRouteDisplayInfoList::count() const
{
    return m_88.value();
}

int CNavContainer::size() const
{
    return !m_4 ? 0 : m_4->m_16;
}

int CGrammarReader::hasVersion(int version)
{
    return m_8 > -257 && m_8 <= (unsigned)version;
}

int CFeatureCounterIterator::isAtEnd() const
{
    return !m_0;
}

bool CCollationTablePool::vf00()
{
    return true;
}

bool CCollationTablePool::vf44(CCollationTablePoolData *value)
{
    if (!value)
        return false;
    return 32 >= value->m_0;
}

int CCdmDatabaseFiles::getImageType()
{
    int result = 0;
    if (isImageSupported)
        result = 2;
    return result;
}

int CCdmTraceEnd::isDone() const
{
    return m_40 == 2;
}

int CCdmOSDirectoryIterator::value()
{
    return (unsigned short)(m_1 << 8) | m_0;
}

const CNavTextItem *CNavTextList::at(unsigned int index) const
{
    return &m_4[index];
}

int CGpsRingQueue::value()
{
    return !this ? -4 : m_20;
}

int CSisNotification::isSingle() const
{
    return m_12 ^ 1;
}

int CNavMessageHandlers::value()
{
    return !this ? -1 : m_0;
}

int CNavMessageHandlers::value2()
{
    return !this ? -1 : m_0;
}

int CNavCoreMutex::value()
{
    return !this ? 0 : m_8;
}

bool SDestinationList::isState()
{
    return (s_destinationListValue & 1933) == 1933;
}

int CISPosTwid::operator==(const CISPosTwid &other) const
{
    return other.m_0 == m_0 && other.m_4 == m_4;
}

int CISPosFalt::isTunnelPossible()
{
    return m_300 == 2;
}

int CISPosPathAttributes::vf0c()
{
    return m_4->m_28 >> 31;
}

int CISPosPathAttributes::vf1c()
{
    return (m_4->m_32 >> 8) & 1;
}

int CISPosPathAttributes::vf20()
{
    return (m_4->m_40 >> 8) & 1;
}

int CISPosPath::vf38()
{
    return (m_4->m_32 >> 27) & 1;
}

int CISPosPath::vf34()
{
    return (m_4->m_32 >> 13) & 1;
}

bool CISPosPath::isState()
{
    return !m_70;
}

IPath *CISPosJunction::getPath(int index)
{
    return &m_8[index];
}

bool CISPosFaltKlmnRangeCleanupBase::isEqual(CISPosFaltKlmnRangeCleanupBase *other)
{
    return other->m_0 != m_0 || other->m_4 != m_4;
}

int CLimFilter::getState() const
{
    return m_3184;
}

int CLimFilter::hasName() const
{
    return m_3184 || has(4096) || hasCategory();
}

bool CLimCountGet::vf30(int value)
{
    return value == 383;
}

const int *CLimPoiCategories::getCategory(int index) const
{
    return &m_4[index];
}

int CNavAttributeList::isEmpty() const
{
    return !m_8;
}

int SotOperatingMode::isAutomatic() const
{
    return m_4 == 1;
}

int SotOperatingMode::isEquidistant() const
{
    return m_4 == 2;
}

int SotWayPointList::isEmpty() const
{
    return !m_8;
}

SotTimeSpan *SotTimeSpan::value(SotTimeSpan *other)
{
    return other->m_0 <= m_0 ? other : this;
}

SotTimeSpan *SotTimeSpan::value2(SotTimeSpan *other)
{
    return other->m_0 >= m_0 ? other : this;
}

SotWayPointTracer *SotWayPointTracer::value(SotWayPointTracer *other)
{
    return other->m_0 <= m_0 ? other : this;
}

SotWayPointList *SotWayPointList::value(SotWayPointList *other)
{
    return other->m_0 <= m_0 ? other : this;
}

SotWayPointExtractor *SotWayPointExtractor::value(SotWayPointExtractor *other)
{
    return other->m_0 <= m_0 ? other : this;
}

SotWayPointExtractor *SotWayPointExtractor::value2(SotWayPointExtractor *other)
{
    return other->m_0 >= m_0 ? other : this;
}

int SotPositionRing::isEmpty() const
{
    return !m_8;
}

bool SotPlotOutput::isState()
{
    return m_192 > 2;
}

int SotAcdSign::firstLetter() const
{
    return m_29 & 31;
}

int SotAcdSign::lastLetter() const
{
    return m_30 & 31;
}

const SotAcdChunk *SotAcdSotChunkInfo::chunk(int index) const
{
    return &m_12[index];
}

int SotAcdSotChunkInfo::isInside(int index) const
{
    return 64 >= (unsigned)index;
}

int SotAcdChunkCache::hasReserved() const
{
    return m_272 > 0;
}

int SSotAcdChunkList::value(SSotAcdChunkList *other)
{
    return m_12 - other->m_12;
}

bool MapViewerStubValueE::isEqual(MapViewerStubValueE *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4;
}

bool MapViewerStubValueA::isEqual(MapViewerStubValueA *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12;
}

bool MapViewerStubValueA::isEqual2(MapViewerStubValueA *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4;
}

bool MapViewerStubValueA::isEqual3(MapViewerStubValueA *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4;
}

int CGMapPointContext::vf24()
{
    return m_1024;
}

int CSensorPhalanx::mileage() const
{
    return m_4252;
}

const unsigned char *CSensorTelegramField::getData() const
{
    const unsigned char *result = 0;
    if (m_36 && m_44)
        result = &m_44->m_4;
    return result;
}

int CIffDataBlock::finishField(const SIffField *field)
{
    return !field ? 4 : (unsigned short)(field->m_2 + 4);
}
