/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x094271a4 .LC1=0x09917aa4 .LC2=0x09917bec .LC3=0x09925b30 */
class CCISSotGpsMostData;
class CConstituent;
class CConstraintSet;
class CDestinationTour;
class CFeatureCounterIterator;
class CFeatureIterator;
class CFeatureIteratorInfo;
class CFeatureIteratorInterface;
class CGMapHydraClient;
class CGMapHydraClientItem;
class CGMapNameCollection;
class CGMapSignStyle;
class CGMapSignStyleItem;
class CGMapStyleArchive;
class CGMapStyleFileMapper;
class CGMapStyleImageInitializer;
class CGMapVisibleProperty;
class CGNavAppPoiInputSM;
class CGNavAppPoiPosition;
class CGNavDevMachine;
class CGSNavAppAccess;
class CGSNavAppAccessItem;
class CGSNavAppAccessItem2;
class CGSNavCurrentLDFinishCommand;
class CGSNavCurrentLDFinishCommandItem;
class CGSNavCurrentLDFinishCommandItem2;
class CGSNavLocationReference;
class CGSNavLocationReferenceItem;
class CGSNavLocationReferenceItem2;
class CGSNavPOI;
class CGSNavPOIItem;
class CGSNavPOIItem2;
class CGSNavState;
class CGSNavStateItem;
class CGSNavStateItem2;
class CGSNavTownLocation;
class CGSNavTownLocationItem;
class CGSNavTownLocationItem2;
class CGSNavTrigger;
class CGSNavTriggerItem;
class CGraIZMessageBuffer;
class CGrammarCompiler;
class CGrammarCompilerItem;
class CGrammarFile;
class CGrmReorderJob;
class CGrmReorderJobItem;
class CGtmDirAccess;
class CHBMessageAddress;
class CHBMostEventListener;
class CHBMostEventListenerItem;
class CHBNetBlockInformationHandler;
class CHBNetBlockInformationHandlerMember;
class CHBProcessHook;
class CHBSqlTransaction;
class CHBString;
class CHBStringItem;
class CHBThreadProvider;
class CHBVariantAllocator;
class CHBVariantMap;
class CHRIBlockedRoute;
class CISPosFalt;
class CISPosFaltItem;
class CISPosGeo;
class CISPosJunctionPointer;
class CISPosJunctionPointerItem;
class CISPosModule;
class CISPosPathPointer;
class CISPosPathPointerItem;
class CISPosXY;
class CKdvMetaArrayIterator;
class CLinearizer;
class CLinearizerInfo;
class CLinearizerInterface;
class CLocationDescriptor;
class CManeuverIcon;
class CMemCalcRoutePointer;
class CMemCalcRoutePointerItem;
class CMostMsgStreamData;
class CMostStandardFblockData;
class CMostStandardFblockData2;
class CMostStandardFblockData2Data;
class CMostStandardFblockDataData;
class CNameVector;
class CNavContainer;
class CNavContainerItem;
class CNavDatabaseRecord;
class CNavDeviationParameter;
class CNavDeviceIntersectionZoomCtrl;
class CNavDeviceLocationInputCtrl;
class CNavDeviceMapRouteDisplayCtrl;
class CNavDeviceSourceSinkCtrl;
class CNavDeviceSpeechOutputCtrl;
class CNavDeviceStatusControlCtrl;
class CNavLocation;
class CNavLocationDescriptionStream;
class CNavLocationDetails;
class CNavModuleData;
class CNavModuleLauncher;
class CNavMutex;
class CNavPipe;
class CNavRISegmentInfoList;
class CNavRectangle;
class CNavRoadCursor;
class CNavRoadSegments;
class CNavSelectionCriteria;
class CNavStringList;
class CNavWayCursor;
class CNavWaySegments;
class CNavigationPropertyfa8;
class CNavigationPropertyfa8Data;
class CNonHriState;
class CPackageReader;
class CPackageReaderItem;
class CPackedSymbols;
class CPackedSymbolsElement;
class CPlainListHandler;
class CPlainListHandlerItem;
class CPoiOnRouteCalculator;
class CPoiOnRouteCalculatorItem;
class CPosSensors;
class CPositionItemBase;
class CPositionItemBaseItem;
class CRGJunctionArms16;
class CRGJunctionArms16Element;
class CRGRouteList;
class CReorderEntryData;
class CReorderEntryDataItem;
class CRoundaboutObject4;
class CRoundaboutObject4Item;
class CRouteHandle;
class CRouteList;
class CRouteListener;
class CRouteListenerItem;
class CRouteManager;
class CSGRouteTreeExtensionStub;
class CSNCNavLocationInputImpl;
class CSNCNavLocationInputImplInterface;
class CSNCNavRouteStub;
class CSPHNavLanguageObject;
class CSPHNavLanguageObjectData;
class CScoutResult;
class CSectionPoint;
class CSegmentClass;
class CSensorAdapter;
class CSentenceReader;
class CSisNotification;
class CStreamData;
class CStreetInfoSourceBase;
class CSwdlString;
class CVectorArea;
class CVideoLayout;
class CWayListWriter;
class CWaySign;
class CWayWalk;
class CWayWalkItem;
class CWhereAmI;
class CWhereAmIItem;
class CWidgetSlot;
class CWidgetSlotItem;
class CXacLane;
class CXacLanes;
class CXacLanesElement;
class CatalogFieldI;
class FILE;
class ICalcResultReceiver;
class ICalcResultReceiverItem;
class SGMapStylePosition;
class SGNamingImage;
class SInterfaceId;
class SNavCoreMessage;
class SNavLock;
class SNavMutex;
class SNavPosition;
class SPackedSymbol;
class STraceChannel;
class SotAcdCDConfig;
class SotAcdCDConfigData;
class SotAcdCDRead;
class SotAcdSotChunkInfo;
class SotNavigation;
class UInt8;

class CHBThreadProvider {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(CHBProcessHook *);
    virtual void vf0c();
    virtual void vf10(CHBProcessHook *);
    virtual void vf14();
    virtual int vf18();
};

class CHBProcessHook {
public:
    void forward() __asm__("FUN_0806a050");
    void forward2() __asm__("FUN_0806a0a0");
};

class CHBString {
public:
    int forward() __asm__("FUN_0806a110");
    CHBString &append(const CSwdlString &s) __asm__("FUN_0806a1f4");
    CHBString &operator+=(const CSwdlString &s) __asm__("FUN_08078a84");
};

class CSwdlString {
public:
    CHBStringItem *m_0;
};

class CHBStringItem {
public:
    int m_0[3];
    int m_12;
};

class CNavLocation {
public:
};

class CGNavAppPoiInputSM {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual int vf78();
    int isValueListAvailable() __asm__("FUN_0813f7cc");

    int m_4[49];
    CNavLocation m_200;
};

class CNavWayCursor {
public:
    int isAtEnd() const __asm__("FUN_0815d52c");

    CNavWaySegments *m_0;
    int m_4;
};

class CNavWaySegments {
public:
    int count() const __asm__("FUN_08162b3c");
};

class CNavRoadCursor {
public:
    int isAtEnd() const __asm__("FUN_0815dfbc");

    CNavRoadSegments *m_0;
    int m_4;
};

class CNavRoadSegments {
public:
    int count() const __asm__("FUN_08164f2c");
};

class CSGRouteTreeExtensionStub {
public:
    void vf30(int value) __asm__("FUN_0817fb04");
    void notify(unsigned id) __asm__("FUN_0817f78c");

    int m_0[240];
    int m_960;
    int m_964[9];
    int m_1000;
};

class CNavigationPropertyfa8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c(unsigned short);
    void vf88(CNavigationPropertyfa8Data *value) __asm__("FUN_0819b738");
};

class CNavigationPropertyfa8Data {
public:
    int m_0;
    unsigned short m_4;
};

class CNavDeviceStatusControlCtrl {
public:
    void onDisconnected() __asm__("FUN_081ba898");
    void doOnDisconnected() __asm__("FUN_081ba874");

    int m_0[40];
    int m_160;
};

class CNavDeviceSpeechOutputCtrl {
public:
    void onDisconnected() __asm__("FUN_081bc054");
    void doOnDisconnected() __asm__("FUN_081bc030");

    int m_0[40];
    int m_160;
};

class CNavDeviceLocationInputCtrl {
public:
    void onDisconnected() __asm__("FUN_081c1734");
    void doOnDisconnected() __asm__("FUN_081c1710");

    int m_0[40];
    int m_160;
};

class CNavDeviceIntersectionZoomCtrl {
public:
    void onDisconnected() __asm__("FUN_081c30a0");
    void doOnDisconnected() __asm__("FUN_081c307c");

    int m_0[40];
    int m_160;
};

class CNavDeviceSourceSinkCtrl {
public:
    void deactivate() __asm__("FUN_081c3df4");
    void doDeactivate() __asm__("FUN_081c3dac");

    int m_0[119];
    int m_476;
};

class CNavDeviceMapRouteDisplayCtrl {
public:
    void onDisconnected() __asm__("FUN_081c7bac");
    void doOnDisconnected() __asm__("FUN_081c7b88");

    int m_0[40];
    int m_160;
};

class SNavCoreMessage {
public:
    int m_0;
    int m_4;
};

class CSNCNavLocationInputImplInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78(const CHBMessageAddress &);
};

class CSNCNavLocationInputImplBase {
public:
    virtual void vf00();

    int m_4[4];
};

class CSNCNavLocationInputImpl : public CSNCNavLocationInputImplBase, public CSNCNavLocationInputImplInterface {
public:
    void readSDS_ReleaseList(const SNavCoreMessage *message, const CHBMessageAddress &client) __asm__("FUN_081e16b6");
};

class CNonHriState {
public:
    void setDistance(int distance) __asm__("FUN_081fd1e4");
    void doSetDistance() __asm__("FUN_081fd1d0");

    int m_0[4];
    int m_16;
};

class CMemCalcRoutePointer {
public:
    void forward() __asm__("FUN_081fd4b0");

    CMemCalcRoutePointerItem *m_0;
};

class CMemCalcRoutePointerItem {
public:
    virtual ~CMemCalcRoutePointerItem();
};

class CRouteManager {
public:
    void checkRemaining() __asm__("FUN_081fd70c");
    void doCheckRemaining() __asm__("FUN_081fd6f4");

    int m_0[38222];
    int m_152888;
};

class CSectionPoint {
public:
    int isEmpty() const __asm__("FUN_082099c4");
};

class CNavRectangle {
public:
    int isEmpty() const __asm__("FUN_08209a38");
    int isEmpty2() const __asm__("FUN_082099c4");

    int m_0[3];
    CSectionPoint m_12;
};

class CPositionItemBase {
public:
    void forward() __asm__("FUN_0820e09c");

    int m_0[3];
    CPositionItemBaseItem *m_12;
};

class CPositionItemBaseItem {
public:
    virtual void vf00();
};

class CWhereAmI {
public:
    int isLastAccessOk() const __asm__("FUN_08210a9c");

    int m_0[1653];
    CWhereAmIItem *m_6612;
};

class CWhereAmIItem {
public:
    int doIsLastAccessOk() __asm__("FUN_08ebba24");
};

class CHRIBlockedRoute {
public:
    bool vf34() __asm__("FUN_0821904c");
    int isHidden() __asm__("FUN_08218fd0");
    int isShown() __asm__("FUN_0821900c");
};

class CReorderEntryData {
public:
    void forward() __asm__("FUN_0821a5cc");

    int m_0[1026];
    CReorderEntryDataItem *m_4104;
};

class CReorderEntryDataItem {
public:
    virtual void vf00();
};

class CPoiOnRouteCalculator {
public:
    void closeSearch() __asm__("FUN_0821c530");

    int m_0[11816];
    CPoiOnRouteCalculatorItem *m_47264;
};

class CPoiOnRouteCalculatorItem {
public:
    void doCloseSearch() __asm__("FUN_0822c7ac");
};

class CScoutResult {
public:
    void forward() __asm__("FUN_0821dd30");

    int m_0[7];
    void (*m_28)(int);
    int m_32;
};

class CPlainListHandler {
public:
    int vf0c() __asm__("FUN_08222ce0");

    int m_0[6];
    CPlainListHandlerItem *m_24;
};

class CPlainListHandlerItem {
public:
    int doUpdate() __asm__("FUN_08204280");
};

class CGrmReorderJob {
public:
    int vf0c() __asm__("FUN_08222d58");

    int m_0[6];
    CGrmReorderJobItem *m_24;
};

class CGrmReorderJobItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual int vf18();
};

class ICalcResultReceiver {
public:
    void restart() __asm__("FUN_08222d76");
    void reset() __asm__("FUN_08222e10");

    int m_0[6];
    ICalcResultReceiverItem *m_24;
};

class ICalcResultReceiverItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int);
    virtual void vf14();
};

class CRouteListener {
public:
    void begin() __asm__("FUN_08222e2c");
    void setKind(int kind) __asm__("FUN_08222e48");

    int m_0[6];
    CRouteListenerItem *m_24;
};

class CRouteListenerItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
};

class CVectorArea {
public:
    bool isVisible() __asm__("FUN_082297c8");
    int isOpen() __asm__("FUN_08229794");
    int isClosed() __asm__("FUN_082297b0");
};

class CSegmentClass {
public:
    int isHighway() __asm__("FUN_0822985c");
    int isNamed() __asm__("FUN_08229910");
    int isValid() __asm__("FUN_08229762");
    bool isValid2() __asm__("FUN_08229800");
    bool isDrawable() __asm__("FUN_08229820");
};

class CWaySign {
public:
    int isResolved() __asm__("FUN_082298d8");
    int isOpen() __asm__("FUN_08229794");
    int isClosed() __asm__("FUN_082297b0");
};

class CGtmDirAccess {
public:
    void strncpy(const char *value) __asm__("FUN_082331fc");
    void handleCloseDir() __asm__("FUN_0823332c");
    int closeDir() __asm__("FUN_08233300");

    int m_0;
    int m_4;
    char m_8;
};

class CWayListWriter {
public:
    void reset() __asm__("FUN_0823cbf0");

    int m_0;
};

class CXacLanesElement {
public:
    int m_0[3];
};

class CXacLanes {
public:
    void add(const CXacLane &lane) __asm__("FUN_082868c4");

    int m_0;
    CXacLanesElement m_4[1];
    int m_16[45];
    unsigned m_196;
};

class CNameVector {
public:
    void removeLast() __asm__("FUN_0828e440");
    unsigned int count() __asm__("FUN_0828e418");

    int m_0[33];
    int m_132;
};

class CRouteList {
public:
    int forward() __asm__("FUN_082973a4");
    int doForward() __asm__("FUN_08297364");

    int m_0[20497];
    int m_81988;
};

class CRGRouteList {
public:
    int forward() __asm__("FUN_08297510");
    int checkIndex(int index) __asm__("FUN_08298124");

    int m_0[20482];
    int m_81928;
    int m_81932[16];
    int m_81996;
    int (*m_82000)(int);
};

class SotNavigation {
public:
    void forward() __asm__("FUN_082baff4");

    void (*m_0)(int);
    int m_4;
};

class CWidgetSlot {
public:
    void forward() __asm__("FUN_082bb7fc");

    int m_0[2];
    int m_8;
    int m_12[11];
    CWidgetSlotItem *m_56;
};

class CWidgetSlotItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(void *);
};

class CPackedSymbolsElement {
public:
    int m_0[2];
};

class CPackedSymbols {
public:
    void add(const SPackedSymbol &symbol) __asm__("FUN_082bc2dc");

    int m_0;
    CPackedSymbolsElement m_4[1];
    int m_12[30];
    unsigned m_132;
};

class CRoundaboutObject4 {
public:
    void forward() __asm__("FUN_082cc8e4");

    CRoundaboutObject4Item *m_0;
};

class CRoundaboutObject4Item {
public:
    virtual ~CRoundaboutObject4Item();
};

class CManeuverIcon {
public:
    int detectWay() __asm__("FUN_082e9e78");

    int m_0;
    int m_4;
};

class CRGJunctionArms16Element {
public:
    int m_0[2];
};

class CRGJunctionArms16 {
public:
    void memcpy(const void *value) __asm__("FUN_082e9fd8");

    int m_0;
    CRGJunctionArms16Element m_4[1];
    int m_12[168];
    unsigned m_684;
};

class CStreetInfoSourceBase {
public:
    void forward() __asm__("FUN_083047bc");
    void forward2() __asm__("FUN_083047e2");
    void forward3() __asm__("FUN_083047fa");
    void forward4() __asm__("FUN_08304812");

    void (*m_0)(int);
    int m_4;
};

class CHBSqlTransaction {
public:
    void handleRollback() __asm__("FUN_08321e48");
    bool rollback() __asm__("FUN_08321e08");

    int m_0;
    int m_4;
};

class CHBVariantMap {
public:
    void doConstruct(CHBVariantAllocator *allocator) __asm__("FUN_08327b30");

    CHBVariantAllocator *m_0;
};

class CGNavAppPoiPosition {
public:
    void getPoi(CNavLocationDetails &poi) const __asm__("FUN_083354bc");

    const CLocationDescriptor *m_0;
};

class CNavLocationDetails {
public:
    void setOnRoute(const CLocationDescriptor &descriptor) __asm__("FUN_08344fc0");
};

class CSPHNavLanguageObjectData {
public:
    int m_0;
};

class CSPHNavLanguageObject {
public:
    int vf24(const CNavStringList &navStringList, CSPHNavLanguageObjectData *data) __asm__("FUN_08585a34");
    int setAvailableTTSLanguages(const CNavStringList &languages) __asm__("FUN_0858595c");
};

class CatalogFieldI {
public:
    bool forward(CatalogFieldI *other) __asm__("FUN_08709194");
    bool operator==(const CatalogFieldI &other) const __asm__("FUN_0806d7e8");
};

class CGMapStyleArchive {
public:
    bool vf38(const UInt8 *uInt8) __asm__("FUN_08d1f588");

    int m_0[29];
    int m_116;
};

class CGMapStyleFileMapper {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    const void *data() __asm__("FUN_08d1fad4");

    int m_4;
    int m_8;
    const void *m_12;
};

class CGMapVisibleProperty {
public:
    void reset(int value) __asm__("FUN_08d20c5c");
    void notify() __asm__("FUN_08d20c04");

    int m_0[6];
    int m_24;
};

class CGNavDevMachine {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    void vf3c(int value) __asm__("FUN_08d6883e");

    int m_4[3];
    short m_16;
};

class CGSNavTrigger {
public:
    void notify() __asm__("FUN_08db704c");

    CGSNavTriggerItem *m_0;
};

class CGSNavTriggerItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGSNavCurrentLDFinishCommand {
public:
    void store(int value) __asm__("FUN_08db73a8");

    CGSNavCurrentLDFinishCommandItem2 *m_0;
    CGSNavCurrentLDFinishCommandItem *m_4;
};

class CGSNavCurrentLDFinishCommandItem {
public:
    int m_0;
};

class CGSNavCurrentLDFinishCommandItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGSNavState {
public:
    void store(int value, int value2) __asm__("FUN_08db8d60");
    void store(int value) __asm__("FUN_08db9aa4");

    CGSNavStateItem2 *m_0;
    CGSNavStateItem *m_4;
};

class CGSNavStateItem {
public:
    int m_0;
    int m_4;
};

class CGSNavStateItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGSNavLocationReference {
public:
    void store(int value) __asm__("FUN_08db9e74");

    CGSNavLocationReferenceItem2 *m_0;
    CGSNavLocationReferenceItem *m_4;
};

class CGSNavLocationReferenceItem {
public:
    int m_0;
};

class CGSNavLocationReferenceItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGSNavAppAccess {
public:
    void store(int value) __asm__("FUN_08dbf498");
    void store(int value, int value2) __asm__("FUN_08dbf4b8");

    CGSNavAppAccessItem2 *m_0;
    CGSNavAppAccessItem *m_4;
};

class CGSNavAppAccessItem {
public:
    int m_0;
    int m_4;
};

class CGSNavAppAccessItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGSNavTownLocation {
public:
    void store(int value, int value2) __asm__("FUN_08dc05e8");

    CGSNavTownLocationItem2 *m_0;
    CGSNavTownLocationItem *m_4;
};

class CGSNavTownLocationItem {
public:
    int m_0;
    int m_4;
};

class CGSNavTownLocationItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGSNavPOI {
public:
    void store(int value, int value2) __asm__("FUN_08dc20dc");

    CGSNavPOIItem2 *m_0;
    CGSNavPOIItem *m_4;
};

class CGSNavPOIItem {
public:
    int m_0;
    int m_4;
};

class CGSNavPOIItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CHBMostEventListenerItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CHBMostEventListener {
public:
    bool check() __asm__("FUN_08dd5134");
};

class CHBNetBlockInformationHandlerMember {
public:
    void doSetFallbackMode() __asm__("FUN_08dd8524");
};

class CHBNetBlockInformationHandler {
public:
    void setFallbackMode(int isFallback) __asm__("FUN_08dd8560");

    int m_0[10];
    CHBNetBlockInformationHandlerMember m_40;
};

class CNavRISegmentInfoList {
public:
    CNavRISegmentInfoList *handleCopy(CNavRISegmentInfoList *other) __asm__("FUN_08e35ccc");
    void copy(const CNavRISegmentInfoList &other) __asm__("FUN_08e35c28");
};

class CNavLocationDescriptionStream {
public:
    CNavLocationDescriptionStream *forward(CNavLocationDescriptionStream *other) __asm__("FUN_08e3a2b0");
    void doForward() __asm__("FUN_08e3a274");
};

class CNavSelectionCriteria {
public:
    CNavSelectionCriteria &operator=(const CNavSelectionCriteria &other) __asm__("FUN_08e3abb0");
    void doUpdate() __asm__("FUN_08e3ab94");
};

class CNavContainer {
public:
    void clear() __asm__("FUN_08e3ed14");

    int m_0;
    CNavContainerItem *m_4;
};

class CNavContainerItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CNavDeviationParameter {
public:
    CNavDeviationParameter &operator=(const CNavDeviationParameter &other) __asm__("FUN_08e3f0fc");
    void copy(const CNavDeviationParameter &other) __asm__("FUN_08e3ef18");
};

class CMostStandardFblockData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c(unsigned short);
    void vf88(CMostStandardFblockData2Data *value) __asm__("FUN_08e43b7c");
};

class CMostStandardFblockData2Data {
public:
    int m_0;
    unsigned short m_4;
};

class CMostStandardFblockData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c(unsigned short);
    void vf88(CMostStandardFblockDataData *value) __asm__("FUN_08e44220");
};

class CMostStandardFblockDataData {
public:
    int m_0;
    unsigned short m_4;
};

class CSNCNavRouteStub {
public:
    void setRouteStatus(unsigned char status) __asm__("FUN_08e53958");
    void notify(unsigned id) __asm__("FUN_08e537f8");

    int m_0[31];
    unsigned char m_124;
    char m_125[3];
    int m_128[9];
    int m_164;
};

class CFeatureIteratorInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CFeatureIteratorInfo *);
};

class CFeatureIteratorBase {
public:
    virtual void vf00();

    int m_4;
};

class CFeatureIterator : public CFeatureIteratorBase, public CFeatureIteratorInterface {
public:
    int forward() __asm__("FUN_08e5b228");
};

class CFeatureIteratorInfo {
public:
};

class CLinearizerInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CLinearizerInfo *);
};

class CLinearizerBase {
public:
    virtual void vf00();

    int m_4;
};

class CLinearizer : public CLinearizerBase, public CLinearizerInterface {
public:
    int forward() __asm__("FUN_08e5b2dc");
};

class CLinearizerInfo {
public:
};

class CGrammarFile {
public:
    int vf14(void *value, int value2) __asm__("FUN_08e5b7c8");

    int m_0;
    FILE *m_4;
};

class CGrammarCompiler {
public:
    void vf58() __asm__("FUN_08e5c1e4");

    int m_0[7];
    CGrammarCompilerItem *m_28;
};

class CGrammarCompilerItem {
public:
    virtual ~CGrammarCompilerItem();
};

class CConstituent {
public:
    virtual void vf00();
    virtual void vf04();
    virtual CConstraintSet *vf08(SInterfaceId *);
    CConstraintSet *constraints() __asm__("FUN_08e5dc50");
};

class CFeatureCounterIterator {
public:
    void next() __asm__("FUN_08e5dfc4");
    void doNext() __asm__("FUN_08e62060");

    int m_0;
};

class CNavMutex {
public:
    int create() __asm__("FUN_08e88e3c");

    int m_0;
    signed char m_4;
};

class CPackageReader {
public:
    void memset(CPackageReaderItem *packageReaderItem) __asm__("FUN_08e9936c");
    int forward() __asm__("FUN_08e99398");

    CPackageReaderItem *m_0;
};

class CPackageReaderItem {
public:
    int m_0[5];
    int (*m_20)(CPackageReaderItem *, CPackageReader *);
};

class CMostMsgStreamData {
public:
    void clear() __asm__("FUN_08e9e980");

    int m_0;
    CPackageReader *m_4;
    int m_8;
};

class CSisNotification {
public:
    void notify(const void *data, int size) const __asm__("FUN_08ea1d9a");

    int m_0[4];
    void (*m_16)(int);
    int m_20;
};

class CNavDatabaseRecord {
public:
    void writePipe() __asm__("FUN_08eae9d8");

    int m_0;
    CNavPipe *m_4;
    char m_8;
};

class CDestinationTour {
public:
    void clearTarget(int value, int value2) __asm__("FUN_08ecb88c");

    int m_0[5];
    int m_20;
    int m_24;
};

class CKdvMetaArrayIterator {
public:
    int createSemaphore() __asm__("FUN_08ecc1e0");
};

class CWayWalk {
public:
    void store() __asm__("FUN_08eccb34");

    CWayWalkItem *m_0;
};

class CWayWalkItem {
public:
    CWayWalkItem *doStore() __asm__("FUN_08ed5a68");
};

class CRouteHandle {
public:
    int sysMutexInit() __asm__("FUN_08ed0b1c");
};

class CISPosJunctionPointer {
public:
    void forward() __asm__("FUN_08ee2520");

    CISPosJunctionPointerItem *m_0;
};

class CISPosJunctionPointerItem {
public:
    virtual ~CISPosJunctionPointerItem();
};

class CISPosPathPointer {
public:
    void forward() __asm__("FUN_08ee2590");

    CISPosPathPointerItem *m_0;
};

class CISPosPathPointerItem {
public:
    virtual ~CISPosPathPointerItem();
};

class CISPosFalt {
public:
    void clear() __asm__("FUN_08ee3d34");

    int m_0[28];
    CISPosFaltItem *m_112;
};

class CISPosFaltItem {
public:
    virtual ~CISPosFaltItem();
};

class CISPosModule {
public:
    int m_0[4];
    int m_16;
};

class CSentenceReader {
public:
    int *assertFailed() __asm__("FUN_08ee8788");
};

class CISPosGeo {
public:
};

class CISPosXY {
public:
    const char *setStartPosition() __asm__("FUN_08ee8f48");
};

class CSensorAdapter {
public:
    void forward() __asm__("FUN_08eef7cc");
    void forward2() __asm__("FUN_08eef800");
    void forward3() __asm__("FUN_08eef8b8");

    void (*m_0)(int);
    int m_4;
};

class CPosSensors {
public:
    void forward() __asm__("FUN_08ef05dc");

    void (*m_0)(int);
    int m_4;
};

class CGraIZMessageBuffer {
public:
    void create() __asm__("FUN_08f330d0");
    int reserve(unsigned int size) __asm__("FUN_08f33024");

    int m_0;
    int m_4;
};

class CCISSotGpsMostData {
public:
    void sendTraffic(const SNavPosition *position) __asm__("FUN_08f3c368");

    void (*m_0)(int);
    int m_4;
};

class STraceChannel {
public:
    void print(const char *format) __asm__("FUN_08e832b0");
};

class SotAcdCDConfigData {
public:
    int m_0[1608];
    int m_6432;
    int m_6436;
    int m_6440;
    signed char m_6444;
    char m_6445[3];
    int m_6448;
    int m_6452[232];
    int m_7380;
    int m_7384;
};

class SotAcdCDConfig {
public:
    void run(SotAcdCDConfigData *value) __asm__("FUN_08f3cbc8");

    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
    char m_13[3];
    int m_16;
    int m_20;
    int m_24;
};

class SotAcdCDRead {
public:
    void trace() __asm__("FUN_08f45688");

    int m_0[7];
    SotAcdSotChunkInfo *m_28;
    int m_32[72];
    int m_320;
};

class SotAcdSotChunkInfo {
public:
    void trace() const __asm__("FUN_08f46aa4");
};

class CNavModuleLauncher {
public:
    void trace() const __asm__("FUN_08f4b99c");
};

class CNavModuleData {
public:
    void trace() __asm__("FUN_08f4ba70");
};

class CVideoLayout {
public:
    bool memcmp(CVideoLayout *other) __asm__("FUN_08f7606c");
    bool memcmp2(CVideoLayout *other) __asm__("FUN_08f760a8");
};

class CGMapStyleImageInitializer {
public:
    void addImage(unsigned key, const SGMapStylePosition &position) __asm__("FUN_09271134");
    SGNamingImage *appendImage() __asm__("FUN_092710a8");
};

class SGNamingImage {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class SGMapStylePosition {
public:
    int m_0;
    int m_4;
};

class CGMapSignStyle {
public:
    int isNumberJoined() __asm__("FUN_0927b238");
    int isNumberCapital() __asm__("FUN_0927b268");
    void selectEntry() __asm__("FUN_0927b168");

    int m_0[4];
    CGMapSignStyleItem *m_16;
};

class CGMapSignStyleItem {
public:
    int m_0[2];
    unsigned m_8;
};

class CGMapNameCollection {
public:
    bool handleDump() __asm__("FUN_0927ed2c");
    void dump(CGMapNameCollection *level) __asm__("FUN_0927e24c");
};

class CGMapHydraClient {
public:
    void disconnect() __asm__("FUN_0934916c");

    int m_0;
    CGMapHydraClientItem *m_4;
    int m_8;
};

class CGMapHydraClientItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CStreamData {
public:
    int waitForSpeech() __asm__("FUN_0939093c");

    int m_0[660];
    int m_2640;
    int m_2644;
    int m_2648;
    int m_2652;
};

class SInterfaceId {
public:
};

class SNavLock {
public:
};

class SNavMutex {
public:
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
char *copyTextPart(char *, const char *, unsigned) __asm__("FUN_0804b1ac");
int hbMemcmp(const void *, const void *, int) __asm__("FUN_0804b44c");
unsigned fread(void *, unsigned, unsigned, FILE *) __asm__("FUN_0804b5d4");
void *hbMemset(CPackageReader *, int, unsigned) __asm__("FUN_0804b7cc");
int isCategorySelection(const CNavLocation &) __asm__("FUN_0813f45c");
int loadElements(CRGRouteList *, int) __asm__("FUN_08297fe4");
void detectWay(CManeuverIcon *) __asm__("FUN_082e9de8");
void hbTableRetain(void *) __asm__("FUN_083337d4");
void registerFonts(const UInt8 *) __asm__("FUN_08cfdc58");
void writePipe(CNavPipe *, const char *, int) __asm__("FUN_08e83004");
int sysMutexInit(void *) __asm__("FUN_08e88df8");
int createSemaphore(void *) __asm__("FUN_08e88fc0");
void assertFailed(int, const char *, int) __asm__("FUN_08e8ba78");
void clearTarget(CDestinationTour *) __asm__("FUN_08ecb83c");
int setStartPosition(const CISPosGeo *, short) __asm__("FUN_08ee0aec");
int waitForSpeech(int, int) __asm__("FUN_09392368");
extern CISPosGeo s_iSPosXYValue __asm__("d_09917cac");
extern CHBThreadProvider *threadProvider __asm__("d_09a31264");
extern CHBMostEventListenerItem *s_mostEventListenerValue __asm__("d_09a5b098");
extern CISPosModule *posModule __asm__("d_09a5c008");
extern CGMapNameCollection *currentCollection __asm__("d_09a5f2b4");
extern SInterfaceId bitmapId __asm__("d_09d11424");
extern CFeatureIteratorInfo s_featureIteratorValue __asm__("d_09d114a8");
extern CLinearizerInfo s_linearizerValue __asm__("d_09d1178c");
extern SNavLock wayLock __asm__("d_09d2976c");
extern SNavMutex tripMutex __asm__("d_09d297c8");
extern STraceChannel sotDebug __asm__("d_09d6fc28");
extern CNavModuleLauncher *currentLauncher __asm__("d_09d764a4");

void CHBProcessHook::forward()
{
    if (threadProvider)
        threadProvider->vf08(this);
}

void CHBProcessHook::forward2()
{
    if (threadProvider)
        threadProvider->vf10(this);
}

int CHBString::forward()
{
    if (!threadProvider)
        return 0;
    return threadProvider->vf18();
}

CHBString &CHBString::append(const CSwdlString &s)
{
    if (!s.m_0->m_12)
        return *this;
    return operator+=(s);
}

int CGNavAppPoiInputSM::isValueListAvailable()
{
    return !vf78() || isCategorySelection(m_200);
}

int CNavWayCursor::isAtEnd() const
{
    return !m_0->count() || m_4 == (m_0->count() - 1);
}

int CNavRoadCursor::isAtEnd() const
{
    return !m_0->count() || m_4 == (m_0->count() - 1);
}

void CSGRouteTreeExtensionStub::vf30(int value)
{
    if (m_1000 != 2 || m_960 != value) {
        m_960 = value;
        notify(-1073741819);
    }
}

void CNavigationPropertyfa8::vf88(CNavigationPropertyfa8Data *value)
{
    if (value)
        vf4c(value->m_4);
}

void CNavDeviceStatusControlCtrl::onDisconnected()
{
    if (m_160) {
        doOnDisconnected();
        m_160 = 0;
    }
}

void CNavDeviceSpeechOutputCtrl::onDisconnected()
{
    if (m_160) {
        doOnDisconnected();
        m_160 = 0;
    }
}

void CNavDeviceLocationInputCtrl::onDisconnected()
{
    if (m_160) {
        doOnDisconnected();
        m_160 = 0;
    }
}

void CNavDeviceIntersectionZoomCtrl::onDisconnected()
{
    if (m_160) {
        doOnDisconnected();
        m_160 = 0;
    }
}

void CNavDeviceSourceSinkCtrl::deactivate()
{
    if (m_476) {
        doDeactivate();
        m_476 = 0;
    }
}

void CNavDeviceMapRouteDisplayCtrl::onDisconnected()
{
    if (m_160) {
        doOnDisconnected();
        m_160 = 0;
    }
}

void CSNCNavLocationInputImpl::readSDS_ReleaseList(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    if (message->m_4)
        vf78(client);
}

void CNonHriState::setDistance(int distance)
{
    if (distance != m_16)
        doSetDistance();
}

void CMemCalcRoutePointer::forward()
{
    delete m_0;
}

void CRouteManager::checkRemaining()
{
    if (m_152888) {
        doCheckRemaining();
        m_152888 = 0;
    }
}

int CNavRectangle::isEmpty() const
{
    return isEmpty2() || m_12.isEmpty();
}

void CPositionItemBase::forward()
{
    if (m_12)
        m_12->vf00();
}

int CWhereAmI::isLastAccessOk() const
{
    if (!m_6612)
        return 1;
    return m_6612->doIsLastAccessOk();
}

bool CHRIBlockedRoute::vf34()
{
    return isShown() || isHidden();
}

void CReorderEntryData::forward()
{
    if (m_4104)
        m_4104->vf00();
}

void CPoiOnRouteCalculator::closeSearch()
{
    if (m_47264)
        m_47264->doCloseSearch();
}

void CScoutResult::forward()
{
    if (m_28)
        m_28(m_32);
}

int CPlainListHandler::vf0c()
{
    if (!m_24)
        return -1;
    return m_24->doUpdate();
}

int CGrmReorderJob::vf0c()
{
    if (!m_24)
        return -1;
    return m_24->vf18();
}

void ICalcResultReceiver::restart()
{
    if (m_24)
        m_24->vf14();
}

void ICalcResultReceiver::reset()
{
    if (m_24)
        m_24->vf10(0);
}

void CRouteListener::begin()
{
    if (m_24)
        m_24->vf20();
}

void CRouteListener::setKind(int kind)
{
    if (m_24)
        m_24->vf24();
}

bool CVectorArea::isVisible()
{
    return isOpen() || isClosed();
}

int CSegmentClass::isHighway()
{
    return isValid() || isDrawable();
}

int CWaySign::isResolved()
{
    return isOpen() || isClosed();
}

int CSegmentClass::isNamed()
{
    return isValid2() || isValid();
}

void CGtmDirAccess::strncpy(const char *value)
{
    if (value)
        copyTextPart(&m_8, value, 1024);
}

void CGtmDirAccess::handleCloseDir()
{
    if (m_0)
        closeDir();
}

void CWayListWriter::reset()
{
    if (m_0 != 1)
        assertFailed(0, "Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\scout\\private\\scout509\\ExtraDestinationManager.cpp", 378);
    m_0 = 2;
}

void CXacLanes::add(const CXacLane &lane)
{
    if (m_196 <= 15) {
        copyMemory(&m_4[m_196], &lane, 9);
        m_196 += 1;
    }
}

void CNameVector::removeLast()
{
    if (count())
        m_132 -= 1;
}

int CRouteList::forward()
{
    int result = 0;
    if (doForward() > 0)
        result = m_81988;
    return result;
}

int CRGRouteList::forward()
{
    if (!m_82000)
        return 0;
    return m_82000(m_81996);
}

int CRGRouteList::checkIndex(int index)
{
    if (index < m_81928)
        return 0;
    return loadElements(this, index);
}

void SotNavigation::forward()
{
    if (m_0)
        m_0(m_4);
}

void CWidgetSlot::forward()
{
    if (m_56)
        m_56->vf10(&m_8);
}

void CPackedSymbols::add(const SPackedSymbol &symbol)
{
    if (m_132 <= 15) {
        copyMemory(&m_4[m_132], &symbol, 6);
        m_132 += 1;
    }
}

void CRoundaboutObject4::forward()
{
    delete m_0;
}

int CManeuverIcon::detectWay()
{
    if (!m_4)
        ::detectWay(this);
    return m_0;
}

void CRGJunctionArms16::memcpy(const void *value)
{
    if (m_684 <= 84) {
        copyMemory(&m_4[m_684], value, 6);
        m_684 += 1;
    }
}

void CStreetInfoSourceBase::forward()
{
    if (m_0)
        m_0(m_4);
}

void CStreetInfoSourceBase::forward2()
{
    if (m_0)
        m_0(m_4);
}

void CStreetInfoSourceBase::forward3()
{
    if (m_0)
        m_0(m_4);
}

void CStreetInfoSourceBase::forward4()
{
    if (m_0)
        m_0(m_4);
}

void CHBSqlTransaction::handleRollback()
{
    if (m_4)
        rollback();
}

void CHBVariantMap::doConstruct(CHBVariantAllocator *allocator)
{
    m_0 = allocator;
    if (allocator)
        hbTableRetain(allocator);
}

void CGNavAppPoiPosition::getPoi(CNavLocationDetails &poi) const
{
    if (m_0)
        poi.setOnRoute(*m_0);
}

int CSPHNavLanguageObject::vf24(const CNavStringList &navStringList, CSPHNavLanguageObjectData *data)
{
    if (data->m_0 != 2)
        return data->m_0;
    return setAvailableTTSLanguages(navStringList);
}

bool CatalogFieldI::forward(CatalogFieldI *other)
{
    if (this == other)
        return true;
    return operator==(*other);
}

bool CGMapStyleArchive::vf38(const UInt8 *uInt8)
{
    if (m_116)
        registerFonts(uInt8);
    return true;
}

const void *CGMapStyleFileMapper::data()
{
    if (!m_8) {
        vf08();
        m_8 = 1;
    }
    return m_12;
}

void CGMapVisibleProperty::reset(int value)
{
    if (m_24 != value) {
        m_24 = value;
        notify();
    }
}

void CGNavDevMachine::vf3c(int value)
{
    if (m_16 != value) {
        m_16 = value;
        vf1c();
    }
}

void CGSNavTrigger::notify()
{
    if (m_0)
        m_0->vf0c();
}

void CGSNavCurrentLDFinishCommand::store(int value)
{
    m_4->m_0 = value;
    if (m_0)
        m_0->vf0c();
}

void CGSNavState::store(int value, int value2)
{
    m_4->m_0 = value;
    m_4->m_4 = value2;
    if (m_0)
        m_0->vf0c();
}

void CGSNavState::store(int value)
{
    m_4->m_0 = value;
    if (m_0)
        m_0->vf0c();
}

void CGSNavLocationReference::store(int value)
{
    m_4->m_0 = value;
    if (m_0)
        m_0->vf0c();
}

void CGSNavAppAccess::store(int value)
{
    m_4->m_0 = value;
    if (m_0)
        m_0->vf0c();
}

void CGSNavAppAccess::store(int value, int value2)
{
    CGSNavAppAccessItem *sNavAppAccessItem = m_4;
    sNavAppAccessItem->m_0 = value;
    sNavAppAccessItem->m_4 = value2;
    if (m_0)
        m_0->vf0c();
}

void CGSNavTownLocation::store(int value, int value2)
{
    m_4->m_0 = value;
    m_4->m_4 = value2;
    if (m_0)
        m_0->vf0c();
}

void CGSNavPOI::store(int value, int value2)
{
    m_4->m_0 = value;
    m_4->m_4 = value2;
    if (m_0)
        m_0->vf0c();
}

bool CHBMostEventListener::check()
{
    if (s_mostEventListenerValue) {
        s_mostEventListenerValue->vf04();
        s_mostEventListenerValue = 0;
    }
    return false;
}

void CHBNetBlockInformationHandler::setFallbackMode(int isFallback)
{
    if (!isFallback)
        m_40.doSetFallbackMode();
}

CNavRISegmentInfoList *CNavRISegmentInfoList::handleCopy(CNavRISegmentInfoList *other)
{
    if (this != other)
        copy(*other);
    return this;
}

CNavLocationDescriptionStream *CNavLocationDescriptionStream::forward(CNavLocationDescriptionStream *other)
{
    if (this != other)
        doForward();
    return this;
}

CNavSelectionCriteria &CNavSelectionCriteria::operator=(const CNavSelectionCriteria &other)
{
    if (this != &other)
        doUpdate();
    return *this;
}

void CNavContainer::clear()
{
    if (m_4) {
        m_4->vf04();
        m_4 = 0;
    }
}

CNavDeviationParameter &CNavDeviationParameter::operator=(const CNavDeviationParameter &other)
{
    if (this != &other)
        copy(other);
    return *this;
}

void CMostStandardFblockData2::vf88(CMostStandardFblockData2Data *value)
{
    if (value)
        vf4c(value->m_4);
}

void CMostStandardFblockData::vf88(CMostStandardFblockDataData *value)
{
    if (value)
        vf4c(value->m_4);
}

void CSNCNavRouteStub::setRouteStatus(unsigned char status)
{
    if (m_164 != 2 || m_124 != status) {
        m_124 = status;
        notify(-1073741823);
    }
}

int CFeatureIterator::forward()
{
    if (!this)
        return 0;
    return vf08(&s_featureIteratorValue);
}

int CLinearizer::forward()
{
    if (!this)
        return 0;
    return vf08(&s_linearizerValue);
}

int CGrammarFile::vf14(void *value, int value2)
{
    if (!m_4)
        return 0;
    return fread(value, 1, value2, m_4);
}

void CGrammarCompiler::vf58()
{
    delete m_28;
    m_28 = 0;
}

CConstraintSet *CConstituent::constraints()
{
    if (!this)
        return 0;
    return vf08(&bitmapId);
}

void CFeatureCounterIterator::next()
{
    if (m_0)
        doNext();
}

int CNavMutex::create()
{
    switch (m_4) {
    case 25:
    case 27:
        return 0;
    }
    return sysMutexInit(this);
}

void CPackageReader::memset(CPackageReaderItem *packageReaderItem)
{
    if (this) {
        hbMemset(this, 0, 20);
        m_0 = packageReaderItem;
    }
}

int CPackageReader::forward()
{
    if (!this || !m_0)
        return 0;
    return m_0->m_20(m_0, this);
}

void CMostMsgStreamData::clear()
{
    if (m_4)
        hbMemset(m_4, 0, m_8);
}

void CSisNotification::notify(const void *data, int size) const
{
    if (m_16)
        m_16(m_20);
}

void CNavDatabaseRecord::writePipe()
{
    if (m_0)
        ::writePipe(m_4, &m_8, m_0);
    m_0 = 0;
}

void CDestinationTour::clearTarget(int value, int value2)
{
    if (this) {
        m_20 = value;
        m_24 = value2;
        ::clearTarget(this);
    }
}

int CKdvMetaArrayIterator::createSemaphore()
{
    int result = 0;
    if (::createSemaphore(&wayLock))
        result = -1;
    return result;
}

void CWayWalk::store()
{
    if (m_0)
        m_0 = m_0->doStore();
}

int CRouteHandle::sysMutexInit()
{
    int result = 0;
    if (::sysMutexInit(&tripMutex))
        result = -1;
    return result;
}

void CISPosJunctionPointer::forward()
{
    delete m_0;
}

void CISPosPathPointer::forward()
{
    delete m_0;
}

void CISPosFalt::clear()
{
    delete m_112;
    m_112 = 0;
}

int *CSentenceReader::assertFailed()
{
    if (!posModule)
        ::assertFailed(0, "Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\pos\\SOB93xx\\posconn.cpp", 134);
    return &posModule->m_16;
}

const char *CISPosXY::setStartPosition()
{
    if (!this)
        return 0;
    ::setStartPosition(&s_iSPosXYValue, 0);
    return "SO WERDERSTR HH OK";
}

void CSensorAdapter::forward()
{
    if (m_0)
        m_0(m_4);
}

void CSensorAdapter::forward2()
{
    if (m_0)
        m_0(m_4);
}

void CSensorAdapter::forward3()
{
    if (m_0)
        m_0(m_4);
}

void CPosSensors::forward()
{
    if (m_0)
        m_0(m_4);
}

void CGraIZMessageBuffer::create()
{
    if (!m_4) {
        m_4 = 4096;
        reserve(8192);
    }
}

void CCISSotGpsMostData::sendTraffic(const SNavPosition *position)
{
    if (m_0)
        m_0(m_4);
}

void SotAcdCDConfig::run(SotAcdCDConfigData *value)
{
    sotDebug.print("<SotAcdCDConfig:>CISAcdCDConfig::SaveToNoBSS called.\n");
    if (value) {
        value->m_6432 = m_0;
        value->m_6436 = m_4;
        value->m_6440 = m_8;
        value->m_6444 = m_12;
        value->m_6448 = m_16;
        value->m_7380 = m_24;
        value->m_7384 = 600;
    }
}

void SotAcdCDRead::trace()
{
    if (m_28) {
        m_28->trace();
        m_320 = 1;
    }
}

void CNavModuleData::trace()
{
    if (currentLauncher)
        currentLauncher->trace();
}

bool CVideoLayout::memcmp(CVideoLayout *other)
{
    if (this == other)
        return true;
    return !hbMemcmp(this, other, 20);
}

bool CVideoLayout::memcmp2(CVideoLayout *other)
{
    if (this == other)
        return true;
    return !hbMemcmp(this, other, 24);
}

void CGMapStyleImageInitializer::addImage(unsigned key, const SGMapStylePosition &position)
{
    SGNamingImage *gNamingImage = appendImage();
    if (gNamingImage) {
        gNamingImage->m_4 = key;
        gNamingImage->m_12 = position.m_0;
        gNamingImage->m_16 = position.m_4;
        gNamingImage->m_0 = 1;
    }
}

int CGMapSignStyle::isNumberJoined()
{
    int result = 0;
    selectEntry();
    if (m_16)
        result = m_16->m_8 & 1;
    return result;
}

int CGMapSignStyle::isNumberCapital()
{
    int result = 0;
    selectEntry();
    if (m_16)
        result = (m_16->m_8 >> 1) & 1;
    return result;
}

bool CGMapNameCollection::handleDump()
{
    if (currentCollection)
        currentCollection->dump(this);
    return false;
}

void CGMapHydraClient::disconnect()
{
    m_8 = 0;
    if (m_4)
        m_4->vf0c();
}

int CStreamData::waitForSpeech()
{
    if (this) {
        m_2640 = 0;
        m_2648 = 0;
        m_2652 = 0;
        m_2644 = -1;
    }
    return (unsigned)~::waitForSpeech(200, 2) >> 31;
}
