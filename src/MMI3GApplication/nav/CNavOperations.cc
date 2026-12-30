/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 .LC0=0x0941eaf8 .LC1=0x0941efdc .LC2=0x09468804 .LC3=0x09468818 .LC4=0x09488a54 .LC5=0x09488b70 .LC6=0x09878818 .LC7=0x09886fc0 .LC8=0x09925720 .LC9=0x09a1f5b8 .LC10=0x09a1f5c4 */
class CAnnouncementSource;
class CCISSotGpsMost;
class CCdmDatabaseList;
class CCdmJobManager;
class CDeadReckoningWriter;
class CDestinationPool;
class CGDeviceScanner;
class CGDeviceScannerData;
class CGMapImageQueue;
class CGMapJVRenderer;
class CGMapJVRendererMember;
class CGMapLayerManagerImpl;
class CGMapNameArea;
class CGMapNameAreaItem;
class CGMapNameTextSource;
class CGMapNameTextSourceItem;
class CGMapPoiLayer;
class CGMapTrafficArea;
class CGMapView;
class CGMapViewItem;
class CGMapViewItem2;
class CGMapViewWindow;
class CGMapViewport;
class CGNavAppAttributeK;
class CGNavAppRoute;
class CGNavAppRouteEvent;
class CGNavDevDetailGetCommand;
class CGNavDevDetailGetCommandItem;
class CGNavDevVicinityDescriptionGet;
class CGNavDevVicinityDescriptionGetItem;
class CGNavPersistentInt;
class CGNavPersistentIntData;
class CGNavPersistentIntItem;
class CGRouteSegment;
class CGSNavCommandGroup;
class CGSNavCommandGroupItem;
class CGSNavFileFormat;
class CGSNavFileFormatItem;
class CGpsTime;
class CGrant;
class CGrmDbmJobCorridor;
class CGrmDbmJobDestList;
class CGrmFullScout;
class CGrmNotifications;
class CGrmWayNumberPool;
class CHBBinaryData;
class CHBParameter;
class CHBParameterList;
class CHBSqlSerializedRecordset;
class CHBSqlSerializedRecordsetMember;
class CHBSqlSerializedRecordsetResult;
class CHBSqlSerializedRecordsetResult2;
class CHBSqlStatement;
class CHBSqlStatementItem;
class CHBString;
class CHBTimer;
class CHBVariantMapBuilder;
class CHBVariantTable;
class CHBVariantTablePtr;
class CHRIGuidedTourSet;
class CHRIPendingNode;
class CISPosCar;
class CISPosFalt;
class CISPosMapFactory;
class CISPosMover;
class CLILocationDescriptor;
class CLim;
class CLimDescriptions;
class CLimJobTable;
class CLimListGet;
class CLimSDSTranslateList;
class CLimSDSTranslateListItem;
class CLwtDetailReply;
class CLwtWaysDetail;
class CLwtWaysDetailData;
class CManeuverListCalculator;
class CManeuverRecordObject2Base;
class CManeuverRecordObject2BaseData;
class CManeuverRecordObject2BaseMember;
class CMostHandle;
class CNameVector;
class CNavCoreRingSpeicher;
class CNavCoreWorkerThread;
class CNavCoreWorkerThreadThreadLocal;
class CNavDataBuffer;
class CNavDatabaseRecord;
class CNavDatabaseRecordInfo;
class CNavDeviceNavTrailMgtCtrl;
class CNavDeviceWPNavigationCtrl;
class CNavDiagnosisFunction;
class CNavDiagnosisFunctionData;
class CNavFblockProperty;
class CNavFunctionc00;
class CNavFunctionc00Data;
class CNavFunctionc01;
class CNavFunctionc01Data;
class CNavGeoPosition;
class CNavLocation;
class CNavMessageHandlers;
class CNavMutex;
class CNavObject;
class CNavObjectData;
class CNavObjectItem;
class CNavRequestLocation;
class CNavRouteStopFunction;
class CNavRouteStopFunctionData;
class CHBTimerEvent;
class CNavTraceChannel;
class CNavigationFunction452;
class CNavigationFunction452Data;
class CNdlContext;
class CNdlFileList;
class CNdlTime;
class CPNavPersistenceCtrl;
class CPNavPersistenceCtrlItem;
class CPageMainDialog;
class CPoiOnRouteEngine;
class CReconnectElement;
class CRoundaboutBaseData;
class CRoundaboutObject2;
class CRoundaboutObject27;
class CRoundaboutObject30;
class CRouteCalcContext;
class CRouteCalcState;
class CRouteMessageLock;
class CSDTPDevController;
class CSNCNavPositioningImpl;
class CScoutEntry;
class CScoutNode;
class CScoutParameter;
class CScoutScheduler;
class CScreenRect;
class CSecDriver;
class CSensorAdapter;
class CSensorGyroQuality;
class CSentenceReader;
class CWayListWriter;
class IJob;
class IPathMap;
class SArm;
class SCdmInitListener;
class SCdmLogLevel;
class SFeRegistration;
class SGMapNameSection;
class SGrmJobSlot;
class SLimJob;
class SLwtStatus;
class SPoint;
class SPosMotion;
class SPosSatellites;
class STraceChannel;
class SXacGlobals;
class SotFileWriter;
class SotHistory;
class SotPositionQueue;
class SotReadiness;
class TCdmDirectoryIterator;
class TCdmDirectoryIteratorData;

class CGMapJVRendererMember {
public:
    int hasImages() const __asm__("FUN_08d05704");
    int doUpdate() __asm__("FUN_08d064f8");
};

class CGMapViewWindow {
public:
    int isValid() const __asm__("FUN_080d2bde");
};

class CGMapJVRenderer {
public:
    void vf24() __asm__("FUN_080bdf4c");
    void vf14(int value) __asm__("FUN_080bdfbc");
    void redraw(int finished) __asm__("FUN_080bda74");

    int m_0[72];
    CGMapJVRendererMember m_288;
    int m_292[494];
    int m_2268;
    int m_2272[108];
    int m_2704;
    int m_2708[47];
    CGMapViewWindow m_2896;
};

class CGNavPersistentIntData {
public:
    int m_0;
};

class CGNavPersistentInt {
public:
    void store(CGNavPersistentIntData *navPersistentIntData) __asm__("FUN_08137514");

    int m_0;
    int m_4;
    int m_8;
    CGNavPersistentIntItem *m_12;
    int m_16;
};

class CGNavPersistentIntItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual int vf20(int);
};

class CSDTPDevController {
public:
    void continueRing() __asm__("FUN_081b61f8");

    int m_0[49];
    int m_196;
};

class CNavCoreRingSpeicher {
public:
    int hasData() __asm__("FUN_08e460b8");
};

class CMostHandle {
public:
    int m_0;
};

class CNavFblockProperty {
public:
    int send() __asm__("FUN_08099b1a");
    void setTarget(int target) __asm__("FUN_08099c64");
};

class CNavDeviceNavTrailMgtCtrl {
public:
    int sendResponse(CNavFblockProperty &property, const CMostHandle &handle) __asm__("FUN_081c5040");
};

class CNavDeviceWPNavigationCtrl {
public:
    void sendResponse(CNavFblockProperty &property, const CMostHandle &handle) __asm__("FUN_081c663c");
};

class CHBTimerEvent {
public:
    int m_0[5];
    CHBTimer *m_20;
};

class CHBTimer {
public:
    bool operator==(const CHBTimer &other) const __asm__("FUN_080949b0");
};

class CSNCNavPositioningImpl {
public:
    void processEvent(const CHBTimerEvent &event) __asm__("FUN_081e7830");
    void checkRingSpeicher() __asm__("FUN_081e74fc");
    static void registerNotification() __asm__("FUN_081e7800");

    int m_0[114];
    CHBTimer m_456;
};

class CScoutScheduler {
public:
    int doAbort(SotFileWriter *) __asm__("FUN_081feddc");
};

class SotFileWriter {
public:
    int abort() __asm__("FUN_081fceb4");
    void close() __asm__("FUN_081fceec");
};

class CGrmNotifications {
public:
    void requestUpdate() __asm__("FUN_08203e98");
};

class CGrmFullScout {
public:
    int vf1c() __asm__("FUN_0820b944");
    int setJobReturnStatus(int status, int error) __asm__("FUN_0820c688");
};

class CGrmDbmJobDestList {
public:
    void retryLater() __asm__("FUN_0820bba0");

    int m_0[30];
    SGrmJobSlot *m_120;
};

class CDestinationPool {
public:
    void release(SGrmJobSlot *slot) __asm__("FUN_0820bb44");
};

class CGrmDbmJobCorridor {
public:
    void vf14() __asm__("FUN_0820c1f4");

    int m_0[12];
    int m_48;
};

class CGrmWayNumberPool {
public:
    void release(int number) __asm__("FUN_082016c0");
};

class CHRIPendingNode {
public:
    void dump() __asm__("FUN_08214504");
    int isActive() __asm__("FUN_08217baa");
    void print(const char *name) __asm__("FUN_08217e48");
};

class CHRIGuidedTourSet {
public:
    void dump() __asm__("FUN_08215388");
    int isActive() __asm__("FUN_08217baa");
    void print(const char *name) __asm__("FUN_08217e48");
};

class CPoiOnRouteEngine {
public:
    void finishTour() __asm__("FUN_0821b89c");
    void finishTour(int state, int error) __asm__("FUN_0821b308");
};

class CScoutParameter {
public:
    void discard() __asm__("FUN_0821dcd0");

    int m_0[49];
    int m_196;
    int m_200[10];
    SGrmJobSlot *m_240;
};

class CManeuverListCalculator {
public:
    void releaseDestination() __asm__("FUN_0821fba4");

    int m_0[2023];
    SGrmJobSlot *m_8092;
};

class IJob {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual unsigned vf14();
    bool isBefore(IJob *other) __asm__("FUN_0822f664");
};

class CNdlTime {
public:
    void getContext() __asm__("FUN_082345c0");
    CNdlContext *getContext2() __asm__("FUN_082343d4");
};

class CNdlContext {
public:
    void doGetContext() __asm__("FUN_08234202");
    void doGetContext2() __asm__("FUN_08234218");
};

class CNdlFileList {
public:
    void getContext() __asm__("FUN_082345ec");
    CNdlContext *getContext2() __asm__("FUN_082343d4");
};

class CScoutEntry {
public:
    int getState() __asm__("FUN_0823cf7c");
    void setType(const CScoutNode *link) __asm__("FUN_0823c904");

    short m_0;
    char m_2[2];
    int m_4;
    int m_8;
};

class CWayListWriter {
public:
    CScoutNode *getNode(short node) __asm__("FUN_0823ce68");
};

class CNameVector {
public:
    int last() __asm__("FUN_08290900");
    unsigned int count() __asm__("FUN_0828e418");
    int at(unsigned int index) __asm__("FUN_082908de");
};

class CManeuverRecordObject2BaseData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual int vf18();
};

class CManeuverRecordObject2BaseMember {
public:
    void doUpdate(int) __asm__("FUN_082becb8");
};

class CManeuverRecordObject2Base {
public:
    void vf08(CManeuverRecordObject2BaseData *data) __asm__("FUN_082becd8");

    int m_0;
    CManeuverRecordObject2BaseMember m_4;
};

class STraceChannel {
public:
    void print(const char *format) __asm__("FUN_08e832b0");
};

class CRoundaboutBaseData {
public:
    void run() __asm__("FUN_082cbf30");
};

class CRoundaboutObject2 {
public:
    void addRoundaboutPoint() __asm__("FUN_082ee060");

    int m_0;
    int m_4;
};

class CRoundaboutObject27 {
public:
    int vf0c(CRouteCalcContext &routeCalcContext) __asm__("FUN_082f1150");
    int change(CRouteCalcContext &context, CRouteCalcState &next) __asm__("FUN_082e9a5c");
};

class CRoundaboutObject30 {
public:
    void vf0c(CRouteCalcContext &routeCalcContext) __asm__("FUN_082f15f0");
    void change(CRouteCalcContext &context, CRouteCalcState &next) __asm__("FUN_082e9a5c");
};

class CRouteMessageLock {
public:
    void cancelSpeech() __asm__("FUN_082f1df4");
    void acknowledgeAudio() __asm__("FUN_082f1e4c");
};

class CSecDriver {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(int, int);
    virtual void vf18(int);
    void acknowledgeAudio(CRouteMessageLock *state) __asm__("FUN_082f1f28");
    void cancelSpeech(int level) __asm__("FUN_082f21c4");
    int speakImmediately(const CAnnouncementSource *words) __asm__("FUN_08300b58");
};

class CAnnouncementSource {
public:
    void speakImmediately() __asm__("FUN_082f69d0");
    void secDriver(int value, int value2) __asm__("FUN_08302bc8");
    void secDriver(int value) __asm__("FUN_08302bfc");
};

class CHBSqlSerializedRecordsetMember {
public:
    CHBSqlSerializedRecordsetResult2 *doUpdate(unsigned) __asm__("FUN_08322ad8");
};

class CHBSqlSerializedRecordset {
public:
    int vf10(unsigned value) __asm__("FUN_08322b0c");

    int m_0[2];
    unsigned m_8;
    int m_12;
    CHBSqlSerializedRecordsetMember m_16;
};

class CHBSqlSerializedRecordsetResult {
public:
    int m_0;
};

class CHBSqlStatement {
public:
    bool bindNull(int index) __asm__("FUN_08323cdc");
    bool bind(int index, int value) __asm__("FUN_08323d20");

    CHBSqlStatementItem *m_0;
};

class CHBSqlStatementItem {
public:
    int doBindNull(int) __asm__("FUN_08049b40");
};

class CHBBinaryData {
public:
    CHBBinaryData &operator=(const CHBBinaryData &data) __asm__("FUN_0832ca40");
    void retain() __asm__("FUN_0832c6cc");
    void release() __asm__("FUN_0832c7ac");

    int m_0;
};

class CHBVariantTablePtr {
public:
    CHBVariantTable *operator->() const __asm__("FUN_08332658");
};

class CHBVariantMapBuilder {
public:
    int handleCreate(int value, int value2) __asm__("FUN_083329b8");
    int create() __asm__("FUN_08332974");

    int m_0[3];
    CHBVariantTablePtr m_12;
};

class CHBVariantTable {
public:
    int doHandleCreate(int, int) __asm__("FUN_0832a098");
};

class CPNavPersistenceCtrl {
public:
    void vf04() __asm__("FUN_0833444c");
    void vf08() __asm__("FUN_0833447c");

    int m_0;
    int m_4;
    CPNavPersistenceCtrlItem *m_8;
};

class CPNavPersistenceCtrlItem {
public:
    virtual void vf00(int);
};

class CGNavAppAttributeK {
public:
    CGRouteSegment &segment(int index) __asm__("FUN_08162d44");
};

class CGNavAppRoute {
public:
    void setCalculationInfo(int leg, const CGNavAppRouteEvent &info) __asm__("FUN_08335db4");

    int m_0;
    int m_4;
    int m_8[37];
    CGNavAppAttributeK m_156;
};

class CGRouteSegment {
public:
    CNavRequestLocation &operator=(const CGNavAppRouteEvent &other) __asm__("FUN_0833be90");
};

class CNavObjectData {
public:
    int m_0[7];
    int m_28;
};

class CNavObject {
public:
    void vf08(CNavObjectData *navObjectData) __asm__("FUN_0856d484");
    void requestChangedMessages() __asm__("FUN_0856cf54");
    void responseGetMessages() __asm__("FUN_0856d238");

    int m_0[14];
    CNavObjectItem *m_56;
};

class CNavObjectItem {
public:
    int m_0[42];
    int m_168;
};

class CGMapImageQueue {
public:
    void getBounds(CScreenRect *bounds) const __asm__("FUN_08d05210");

    const CGMapViewport *m_0;
    const CGMapViewport *m_4;
};

class CScreenRect {
public:
    CScreenRect &operator=(const CGMapViewport &other) __asm__("FUN_080bbd40");
};

class CGMapView {
public:
    void handleContentChanged(int value) __asm__("FUN_08d3ad4c");
    void vf0c() __asm__("FUN_08d3b5d0");
    void update() __asm__("FUN_08d3a118");
    void contentChanged(int isCurrent) __asm__("FUN_08d3a3e4");

    int m_0[9917];
    int m_39668;
    int m_39672[22];
    CGMapViewWindow m_39760;
    CGMapViewItem *m_39764;
};

class CGMapViewItem {
public:
    int m_0[107];
    CGMapViewItem2 *m_428;
};

class CGMapPoiLayer {
public:
    int setObjectStates(int states) __asm__("FUN_09284414");
};

class CGMapViewItem2 {
public:
    int m_0[4652];
    CGMapPoiLayer m_18608;
    int m_18612[4354];
    int m_36028;
};

class CGMapLayerManagerImpl {
public:
    void disconnect() __asm__("FUN_08d5b610");

    int m_0[40];
    int m_160;
};

class CNavGeoPosition {
public:
    CNavGeoPosition &operator=(const CNavGeoPosition &other) __asm__("FUN_08340678");
};

class CGMapTrafficArea {
public:
    CGMapTrafficArea &operator=(const CGMapTrafficArea &other) __asm__("FUN_08d65c50");

    int m_0;
    int m_4;
    CNavGeoPosition m_8;
    int m_12;
    CNavGeoPosition m_16;
    int m_20;
    int m_24;
};

class CGNavDevDetailGetCommand {
public:
    void vf3c() __asm__("FUN_08d8d68c");
    void vf40() __asm__("FUN_08d8d6c4");

    int m_0[15];
    CGNavDevDetailGetCommandItem *m_60;
    int m_64[98];
    int m_456;
};

class CGNavDevDetailGetCommandItem {
public:
    virtual void vf00(CGNavDevDetailGetCommand *);
    virtual void vf04(CGNavDevDetailGetCommand *);
    virtual void vf08(CGNavDevDetailGetCommand *);
};

class CGNavDevVicinityDescriptionGet {
public:
    void vf30() __asm__("FUN_08da298c");
    void vf34() __asm__("FUN_08da29c4");

    int m_0[2];
    CGNavDevVicinityDescriptionGetItem *m_8;
    int m_12[52];
    int m_220;
};

class CGNavDevVicinityDescriptionGetItem {
public:
    virtual void vf00(CGNavDevVicinityDescriptionGet *);
    virtual void vf04(CGNavDevVicinityDescriptionGet *);
    virtual void vf08(CGNavDevVicinityDescriptionGet *);
};

class CGSNavFileFormat {
public:
    void process(const CReconnectElement &reconnectElement) __asm__("FUN_08dba2b8");

    CGSNavFileFormatItem *m_0;
    CHBString *m_4;
};

class CHBString {
public:
    CHBString &operator=(const CReconnectElement &other) __asm__("FUN_080641d0");
};

class CGSNavFileFormatItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGSNavCommandGroup {
public:
    void process(const CNavLocation &navLocation) __asm__("FUN_08dc6280");

    CGSNavCommandGroupItem *m_0;
    CNavLocation *m_4;
};

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");
};

class CGSNavCommandGroupItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGDeviceScannerData {
public:
    int m_0[5];
    const CHBTimer *m_20;
};

class CGDeviceScanner {
public:
    void vf08(CGDeviceScannerData *deviceScannerData) __asm__("FUN_08ddd1a0");
    void onRescanTimeout() __asm__("FUN_08ddc1ac");
    void onValidationTimeout() __asm__("FUN_08ddcc60");
    void doUpdate() __asm__("FUN_08ddcf4c");
    void doUpdate2() __asm__("FUN_08ddcfac");
    void onConflictDelayTimeout() __asm__("FUN_08ddd0f4");

    int m_0[24];
    CHBTimer m_96;
    int m_100[3];
    CHBTimer m_112;
    int m_116[3];
    CHBTimer m_128;
    int m_132[3];
    CHBTimer m_144;
    int m_148[3];
    CHBTimer m_160;
};

class CHBParameterList {
public:
    CHBParameter *at(int index) __asm__("FUN_0809e138");
};

class CNavigationFunction452Data {
public:
    int m_0;
    CHBParameterList m_4;
};

class CHBParameter {
public:
    void initialize() __asm__("FUN_0809e5c4");
};

class CNavigationFunction452 {
public:
    void vf78(CNavigationFunction452Data *value) __asm__("FUN_08dfd300");
};

class CNavRouteStopFunctionData {
public:
    int m_0;
    CHBParameterList m_4;
};

class CNavRouteStopFunction {
public:
    void vf78(CNavRouteStopFunctionData *value) __asm__("FUN_08e04724");
};

class CNavDiagnosisFunctionData {
public:
    int m_0;
    CHBParameterList m_4;
};

class CNavDiagnosisFunction {
public:
    void vf78(CNavDiagnosisFunctionData *value) __asm__("FUN_08e1330c");
};

class CNavFunctionc00Data {
public:
    int m_0;
    CHBParameterList m_4;
};

class CNavFunctionc00 {
public:
    void vf78(CNavFunctionc00Data *value) __asm__("FUN_08e17484");
};

class CNavFunctionc01Data {
public:
    int m_0;
    CHBParameterList m_4;
};

class CNavFunctionc01 {
public:
    void vf78(CNavFunctionc01Data *value) __asm__("FUN_08e17754");
};

class CGpsTime {
public:
    CGpsTime &operator=(const CNavDataBuffer &other) __asm__("FUN_08df096c");
};

class CLILocationDescriptor {
public:
    bool vf08(const CNavDataBuffer &navDataBuffer) __asm__("FUN_08e3a3fc");
    void rewind() __asm__("FUN_08e3a308");

    int m_0;
    int m_4;
    int m_8[15];
    CGpsTime m_68;
};

class CNavCoreWorkerThread {
public:
    void doGetCurrent() __asm__("FUN_08e88468");
    void doGetCurrent2() __asm__("FUN_08e8848c");
    static CNavCoreWorkerThread *getCurrent() __asm__("FUN_08e884b0");
};

class CNavCoreWorkerThreadThreadLocal {
public:
    void getCurrent() __asm__("FUN_08e886d8");
    void getCurrent2() __asm__("FUN_08e88704");
};

class CNavMutex {
public:
    int unlockAreas() __asm__("FUN_08e88fc0");
};

class TCdmDirectoryIteratorData {
public:
    int m_0[5];
};

class CCdmDatabaseList {
public:
    void clear() __asm__("FUN_08e911c4");
};

class TCdmDirectoryIterator {
public:
    int run(int value, TCdmDirectoryIteratorData *data) __asm__("FUN_08e8ebf4");

    int m_0;
    int m_4;
    int m_8[5];
    int m_28;
    TCdmDirectoryIteratorData m_32;
    int m_52[3];
    CCdmDatabaseList m_64;
};

class SCdmLogLevel {
public:
    void print(const char *format) __asm__("FUN_08e832b0");
};

class CCdmJobManager {
public:
    int reportInit(const char *value) __asm__("FUN_08e9031c");
    int isDatabaseName() __asm__("FUN_08e90488");
    int getDatabaseNameKind() __asm__("FUN_08e904b8");
};

class CNavTraceChannel {
public:
    void print(const char *format) __asm__("FUN_08e832b0");
};

class CNavMessageHandlers {
public:
    int run() __asm__("FUN_08ead35c");

    short m_0;
};

class SXacGlobals {
public:
    int m_0[5943];
    short m_23772;
};

class CNavDatabaseRecordInfo {
public:
};

class CNavDatabaseRecord {
public:
    void addDumpRecord() __asm__("FUN_08eb75a0");
};

class CGrant {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    void confirm() __asm__("FUN_08ebbbec");

    int m_4[5944];
    IPathMap *m_23780;
};

class CISPosMapFactory {
public:
    virtual void vf00();
    virtual void vf04(IPathMap *);
};

class CSentenceReader {
public:
    void getMapFactory() __asm__("FUN_08ee8860");
};

class SPosMotion {
public:
    int m_0[2];
    char m_8[2];
    short m_10;
};

class CISPosFalt {
public:
    int m_0[26];
    int m_104;
};

class CISPosMover {
public:
    void moveZombie(CISPosFalt *falt) __asm__("FUN_08eed780");
};

class CISPosCar {
public:
    const SPosSatellites *getSatellites() __asm__("FUN_08ee0cb0");
};

class SPosSatellites {
public:
    int m_0[10];
    char m_40[2];
    short m_42;
    short m_44;
};

class CSensorAdapter {
public:
    int getSatellites() __asm__("FUN_08ef0ac8");
};

class CLimJobTable {
public:
    SLimJob *find(unsigned short job) __asm__("FUN_08f05114");
};

class CLim {
public:
    void cancelJob(SLwtStatus *status) __asm__("FUN_08efa4bc");

    int m_0[2];
    CLimListGet *m_8;
    int m_12[11];
    CLimJobTable m_56;
};

class SLwtStatus {
public:
    int m_0;
    unsigned short m_4;
};

class CLimListGet {
public:
    void sendListGetStatus(const SLimJob *job, const SLwtStatus *info) __asm__("FUN_08f03e44");
};

class CLimDescriptions {
public:
    int getAmount() const __asm__("FUN_08efe2bc");
};

class CLimSDSTranslateList {
public:
    void sendResult() __asm__("FUN_08efe4e8");
    void commitResult(int size) __asm__("FUN_08f04f6c");

    int m_0[9];
    CLimDescriptions m_36;
    int m_40[5];
    CLimSDSTranslateListItem *m_60;
    int m_64;
};

class CLimSDSTranslateListItem {
public:
    int m_0;
};

class SotHistory {
public:
    void strcat(const SotHistory *other, int value) __asm__("FUN_08f373b0");
};

class SotPositionQueue {
public:
    void vf10() __asm__("FUN_08f3ae30");
    int doUpdate() __asm__("FUN_08f3abd0");
    void doUpdate2() __asm__("FUN_08f3abea");
};

class SArm {
public:
};

class CCISSotGpsMost {
public:
    bool vf08(int value) __asm__("FUN_08f3bac4");
    void sendDummyPosition() __asm__("FUN_08f422e0");

    int m_0;
    int m_4;
    int m_8[31];
    SArm m_132;
};

class SFeRegistration {
public:
};

class SotReadiness {
public:
    void restart() __asm__("FUN_08f42e84");
};

class CGMapNameArea {
public:
    void clear() __asm__("FUN_0929e9e8");

    int m_0[5];
    SGMapNameSection *m_20;
    CGMapNameAreaItem *m_24;
};

class CGMapNameAreaItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CGMapNameTextSource {
public:
    void releaseSections() __asm__("FUN_092a3170");

    int m_0[3];
    CGMapNameTextSourceItem *m_12;
    SGMapNameSection *m_16;
};

class CGMapNameTextSourceItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CSensorGyroQuality {
public:
    int process() __asm__("FUN_09381e90");
};

class CDeadReckoningWriter {
public:
    void memset(int value) __asm__("FUN_0938789c");

    int m_0;
    int m_4;
    SArm m_8;
    int m_12[5];
    SArm m_32;
    int m_36[127];
    int m_544;
    int m_548;
    int m_552;
    int m_556;
};

class CLwtWaysDetail {
public:
    bool vf08(CLwtWaysDetailData *lwtWaysDetailData, CLwtDetailReply *lwtDetailReply) __asm__("FUN_09391d3c");
    bool vf0c(CLwtWaysDetailData *lwtWaysDetailData, CLwtDetailReply *lwtDetailReply) __asm__("FUN_09391d7c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CLwtWaysDetailData {
public:
    int m_0[90];
    int m_360;
    int m_364[44];
    int m_540;
};

class CLwtDetailReply {
public:
    void add(const void *entry, unsigned size) __asm__("FUN_0938b4f8");
};

class CPageMainDialog {
public:
    bool vf00() __asm__("FUN_09392acc");
    int goBackTo(unsigned page, const char *name) __asm__("FUN_0938df84");

    int m_0[6297];
    char m_25188[2];
    short m_25190;
};

class CHBSqlSerializedRecordsetResult2 {
public:
    int m_0;
};

int sqlite3_bind_int(CHBSqlStatementItem *, int, int) __asm__("FUN_08048f38");
void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
char *findLastCharacter(CCdmJobManager *, int) __asm__("FUN_0804a550");
char *appendText(const SotHistory *, const SotHistory *) __asm__("FUN_0804a8ec");
void *hbMemset(SArm *, int, unsigned) __asm__("FUN_0804b7cc");
int unlockMutex(void *) __asm__("FUN_0804bd28");
int lockMutex(void *) __asm__("FUN_0804c770");
unsigned textLength(const SotHistory *) __asm__("FUN_0804cc08");
int absValue(int) __asm__("FUN_0804cdac");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void enableRing() __asm__("FUN_081b61bc");
CScoutScheduler *scoutScheduler() __asm__("FUN_081ffd9c");
CGrmWayNumberPool *wayNumberPool() __asm__("FUN_082015b8");
CDestinationPool *destinationPool() __asm__("FUN_08202fb4");
CGrmNotifications *grmNotifications() __asm__("FUN_08203bb8");
SXacGlobals *xacGlobals() __asm__("FUN_0827d720");
void unregisterFes(SFeRegistration *) __asm__("FUN_0827d928");
int optimizerState() __asm__("FUN_0829d5f4");
void addRoundaboutPoint(void *, const SPoint *) __asm__("FUN_082eddec");
unsigned int pointCount(const CRoundaboutObject2 *) __asm__("FUN_082edeb4");
const SPoint *pointAt(void *, unsigned int) __asm__("FUN_082edf5c");
CRouteCalcState &netLoadedState() __asm__("FUN_082f0d64");
CRouteCalcState &doUpdate() __asm__("FUN_082f13b8");
CSecDriver *secDriver() __asm__("FUN_082f6938");
int lmgrComponentDisconnect() __asm__("FUN_08513344");
int lmgrHMIDisconnect() __asm__("FUN_0851336c");
int lockAreas() __asm__("FUN_08e87be4");
int unlockAreas() __asm__("FUN_08e87c04");
int initChannelLock(CNavMutex *) __asm__("FUN_08e88f64");
int reportInit(SCdmInitListener *, CCdmJobManager *, const char *) __asm__("FUN_08e9023c");
SCdmInitListener *getInitListener() __asm__("FUN_08e9028c");
int checkIdle() __asm__("FUN_08e902e8");
int isDatabaseName(const char *) __asm__("FUN_08e903b8");
int getDatabaseNameKind(const char *) __asm__("FUN_08e9041c");
CISPosMapFactory *getMapFactory() __asm__("FUN_08ea9b94");
int getScoutJobState() __asm__("FUN_08eb129c");
int getScoutJobError() __asm__("FUN_08eb12c8");
void doAddDumpRecord(CNavDatabaseRecordInfo *) __asm__("FUN_08eb7108");
void addDumpRecord(int, int) __asm__("FUN_08eb744c");
int cancelDatabaseJob(int) __asm__("FUN_08ebc958");
int initDatabase() __asm__("FUN_08ec0e4c");
const SPosMotion *currentMotion() __asm__("FUN_08edf5e4");
void releaseSections(SGMapNameSection *) __asm__("FUN_09294000");
int doProcess(int) __asm__("FUN_0937a424");
void showPage(CPageMainDialog *, int, const char *, int) __asm__("FUN_0938d5b8");
extern CNavDatabaseRecordInfo s_navDatabaseRecordValue __asm__("d_0988f954");
extern int s_roundaboutBaseDataValue __asm__("d_09a32f40");
extern SCdmLogLevel cdmError __asm__("d_09a5bc04");
extern CNavTraceChannel navInfo __asm__("d_09a5be28");
extern IPathMap *posMap __asm__("d_09a5c00c");
extern CISPosCar *s_sensorAdapterValue __asm__("d_09a5c030");
extern IPathMap *s_sotReadinessValue __asm__("d_09a5c2c8");
extern CNavCoreRingSpeicher navCoreRingSpeicher __asm__("d_09a75e0c");
extern CWayListWriter wayListWriter __asm__("d_09c4251c");
extern STraceChannel traceInfo __asm__("d_09cb7b44");
extern int dumpState __asm__("d_09d2307c");
extern int dumpEnd __asm__("d_09d23080");
extern int dumpStart __asm__("d_09d23084");
extern STraceChannel sotDebug __asm__("d_09d6fc28");
extern SFeRegistration s_sotReadinessValue2 __asm__("d_09d70750");

void CGMapJVRenderer::vf24()
{
    if (m_288.doUpdate() && m_288.hasImages() && m_2704 && m_2896.isValid())
        redraw(0);
}

void CGMapJVRenderer::vf14(int value)
{
    if (value != m_2268) {
        m_2268 = value;
        if (m_2704 && m_2896.isValid())
            redraw(0);
    }
}

void CGNavPersistentInt::store(CGNavPersistentIntData *navPersistentIntData)
{
    int value = navPersistentIntData->m_0;
    if (value != m_4) {
        m_4 = value;
        if (m_12->vf20(value) && m_16)
            m_12->vf1c();
    }
}

void CSDTPDevController::continueRing()
{
    if (m_196) {
        int value = navCoreRingSpeicher.hasData();
        if (value)
            enableRing();
        else
            m_196 = value;
    }
}

int CNavDeviceNavTrailMgtCtrl::sendResponse(CNavFblockProperty &property, const CMostHandle &handle)
{
    int result = 0;
    if (handle.m_0 != 32767) {
        property.setTarget(handle.m_0);
        result = property.send();
    }
    return result;
}

void CNavDeviceWPNavigationCtrl::sendResponse(CNavFblockProperty &property, const CMostHandle &handle)
{
    if (handle.m_0 != 32767) {
        property.setTarget(handle.m_0);
        property.send();
    }
}

void CSNCNavPositioningImpl::processEvent(const CHBTimerEvent &event)
{
    if (event.m_20->operator==(m_456)) {
        registerNotification();
        checkRingSpeicher();
    }
}

int SotFileWriter::abort()
{
    if (!this)
        return 0;
    return scoutScheduler()->doAbort(this);
}

void SotFileWriter::close()
{
    if (this)
        grmNotifications()->requestUpdate();
}

int CGrmFullScout::vf1c()
{
    int value = cancelDatabaseJob(2);
    if (value != 5)
        return value;
    return setJobReturnStatus(5, -1);
}

void CGrmDbmJobDestList::retryLater()
{
    if (m_120) {
        destinationPool()->release(m_120);
        m_120 = 0;
    }
}

void CGrmDbmJobCorridor::vf14()
{
    if (m_48 != -1)
        wayNumberPool()->release(m_48);
}

void CHRIPendingNode::dump()
{
    if (isActive())
        print("  PreviousWaySet ");
}

void CHRIGuidedTourSet::dump()
{
    if (isActive())
        print("  GuidedTourSet ");
}

void CPoiOnRouteEngine::finishTour()
{
    if (this) {
        int value = getScoutJobState();
        finishTour(value, getScoutJobError());
    }
}

void CScoutParameter::discard()
{
    if (m_240) {
        destinationPool()->release(m_240);
        m_240 = 0;
        m_196 = -1;
    }
}

void CManeuverListCalculator::releaseDestination()
{
    if (m_8092) {
        destinationPool()->release(m_8092);
        m_8092 = 0;
    }
}

bool IJob::isBefore(IJob *other)
{
    unsigned value = vf14();
    return other->vf14() > value;
}

void CNdlTime::getContext()
{
    CNdlContext *ndlContext = getContext2();
    if (ndlContext)
        ndlContext->doGetContext2();
}

void CNdlFileList::getContext()
{
    CNdlContext *ndlContext = getContext2();
    if (ndlContext)
        ndlContext->doGetContext();
}

int CScoutEntry::getState()
{
    if (!m_8)
        setType(wayListWriter.getNode(m_0));
    return m_8;
}

int CNameVector::last()
{
    if (!count())
        return 0;
    return at(count() - 1);
}

void CManeuverRecordObject2Base::vf08(CManeuverRecordObject2BaseData *data)
{
    if (data->vf18())
        m_4.doUpdate(data->vf18());
}

void CRoundaboutBaseData::run()
{
    if (s_roundaboutBaseDataValue)
        traceInfo.print("Clear precalc way");
    else
        traceInfo.print("Clear precalc way. Already cleared");
    s_roundaboutBaseDataValue = 0;
}

void CRoundaboutObject2::addRoundaboutPoint()
{
    if (pointCount(this))
        ::addRoundaboutPoint(&m_4, pointAt(&m_4, 0));
}

int CRoundaboutObject27::vf0c(CRouteCalcContext &routeCalcContext)
{
    int value = optimizerState();
    if (value != 12)
        return value;
    return change(routeCalcContext, doUpdate());
}

void CRoundaboutObject30::vf0c(CRouteCalcContext &routeCalcContext)
{
    if (optimizerState() != 12)
        change(routeCalcContext, netLoadedState());
}

void CRouteMessageLock::cancelSpeech()
{
    CSecDriver *secDriver2 = secDriver();
    if (secDriver2)
        secDriver2->cancelSpeech(-1);
}

void CRouteMessageLock::acknowledgeAudio()
{
    CSecDriver *secDriver2 = secDriver();
    if (secDriver2)
        secDriver2->acknowledgeAudio(this);
}

void CAnnouncementSource::speakImmediately()
{
    CSecDriver *secDriver2 = ::secDriver();
    if (secDriver2)
        secDriver2->speakImmediately(this);
}

void CAnnouncementSource::secDriver(int value, int value2)
{
    CSecDriver *secDriver2 = ::secDriver();
    if (secDriver2)
        secDriver2->vf14(value, value2);
}

void CAnnouncementSource::secDriver(int value)
{
    CSecDriver *secDriver2 = ::secDriver();
    if (secDriver2)
        secDriver2->vf18(value);
}

int CHBSqlSerializedRecordset::vf10(unsigned value)
{
    if (value >= m_8)
        hbAssertFailed(164, "CHBSqlSerializedRecordset.cpp");
    return m_16.doUpdate(value)->m_0;
}

bool CHBSqlStatement::bindNull(int index)
{
    if (!index)
        hbAssertFailed(241, "CHBSqlStatement.cpp");
    return !m_0->doBindNull(index);
}

bool CHBSqlStatement::bind(int index, int value)
{
    if (!index)
        hbAssertFailed(257, "CHBSqlStatement.cpp");
    return !sqlite3_bind_int(m_0, index, value);
}

CHBBinaryData &CHBBinaryData::operator=(const CHBBinaryData &data)
{
    if (this != &data) {
        release();
        m_0 = data.m_0;
        retain();
    }
    return *this;
}

int CHBVariantMapBuilder::handleCreate(int value, int value2)
{
    if (!create())
        return 0;
    return m_12.operator->()->doHandleCreate(value, value2);
}

void CPNavPersistenceCtrl::vf04()
{
    m_4 = 1;
    if (m_8) {
        m_8->vf00(0);
        m_8->vf00(2);
    }
}

void CPNavPersistenceCtrl::vf08()
{
    m_4 = 0;
    if (m_8) {
        m_8->vf00(0);
        m_8->vf00(3);
    }
}

void CGNavAppRoute::setCalculationInfo(int leg, const CGNavAppRouteEvent &info)
{
    if (leg < m_4)
        m_156.segment(leg).operator=(info);
}

void CNavObject::vf08(CNavObjectData *navObjectData)
{
    if (navObjectData->m_28 != -2147483648) {
        if (navObjectData->m_28 == -1073741823 && m_56->m_168 == 2)
            requestChangedMessages();
    } else {
        responseGetMessages();
    }
}

void CGMapImageQueue::getBounds(CScreenRect *bounds) const
{
    if (m_0)
        bounds->operator=(*m_0);
    if (m_4)
        bounds->operator=(*m_4);
}

void CGMapView::handleContentChanged(int value)
{
    if (m_39764) {
        CGMapViewItem2 *mapViewItem2 = m_39764->m_428;
        lockMutex(&mapViewItem2->m_36028);
        int value2 = mapViewItem2->m_18608.setObjectStates(value);
        unlockMutex(&mapViewItem2->m_36028);
        if (value2)
            contentChanged(1);
    }
}

void CGMapView::vf0c()
{
    m_39668 |= 128;
    if (m_39760.isValid())
        update();
}

void CGMapLayerManagerImpl::disconnect()
{
    lmgrComponentDisconnect();
    if (m_160)
        lmgrHMIDisconnect();
}

CGMapTrafficArea &CGMapTrafficArea::operator=(const CGMapTrafficArea &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8.operator=(other.m_8);
        m_16.operator=(other.m_16);
        m_24 = other.m_24;
    }
    return *this;
}

void CGNavDevDetailGetCommand::vf3c()
{
    if (m_60)
        m_60->vf00(this);
    m_456 = 0;
    if (m_60)
        m_60->vf08(this);
}

void CGNavDevDetailGetCommand::vf40()
{
    if (m_60)
        m_60->vf04(this);
    m_456 = 0;
    if (m_60)
        m_60->vf08(this);
}

void CGNavDevVicinityDescriptionGet::vf30()
{
    if (m_8)
        m_8->vf00(this);
    m_220 = 0;
    if (m_8)
        m_8->vf08(this);
}

void CGNavDevVicinityDescriptionGet::vf34()
{
    if (m_8)
        m_8->vf04(this);
    m_220 = 0;
    if (m_8)
        m_8->vf08(this);
}

void CGSNavFileFormat::process(const CReconnectElement &reconnectElement)
{
    m_4->operator=(reconnectElement);
    if (m_0)
        m_0->vf0c();
}

void CGSNavCommandGroup::process(const CNavLocation &navLocation)
{
    m_4->operator=(navLocation);
    if (m_0)
        m_0->vf0c();
}

void CGDeviceScanner::vf08(CGDeviceScannerData *deviceScannerData)
{
    const CHBTimer *timer = deviceScannerData->m_20;
    if (m_96.operator==(*timer)) {
        onRescanTimeout();
    } else {
        if (m_112.operator==(*timer)) {
            onValidationTimeout();
        } else {
            if (m_128.operator==(*timer)) {
                doUpdate();
            } else {
                if (m_144.operator==(*timer)) {
                    onConflictDelayTimeout();
                } else {
                    if (m_160.operator==(*timer))
                        doUpdate2();
                }
            }
        }
    }
}

void CNavigationFunction452::vf78(CNavigationFunction452Data *value)
{
    if (value)
        value->m_4.at(0)->initialize();
}

void CNavRouteStopFunction::vf78(CNavRouteStopFunctionData *value)
{
    if (value)
        value->m_4.at(0)->initialize();
}

void CNavDiagnosisFunction::vf78(CNavDiagnosisFunctionData *value)
{
    if (value)
        value->m_4.at(0)->initialize();
}

void CNavFunctionc00::vf78(CNavFunctionc00Data *value)
{
    if (value)
        value->m_4.at(0)->initialize();
}

void CNavFunctionc01::vf78(CNavFunctionc01Data *value)
{
    if (value)
        value->m_4.at(0)->initialize();
}

bool CLILocationDescriptor::vf08(const CNavDataBuffer &navDataBuffer)
{
    m_68.operator=(navDataBuffer);
    rewind();
    return m_4 > 0;
}

void CNavCoreWorkerThreadThreadLocal::getCurrent()
{
    CNavCoreWorkerThread *navCoreWorkerThread = CNavCoreWorkerThread::getCurrent();
    if (navCoreWorkerThread)
        navCoreWorkerThread->doGetCurrent();
}

void CNavCoreWorkerThreadThreadLocal::getCurrent2()
{
    CNavCoreWorkerThread *navCoreWorkerThread = CNavCoreWorkerThread::getCurrent();
    if (navCoreWorkerThread)
        navCoreWorkerThread->doGetCurrent2();
}

int CNavMutex::unlockAreas()
{
    lockAreas();
    int value = initChannelLock(this);
    ::unlockAreas();
    return value;
}

int TCdmDirectoryIterator::run(int value, TCdmDirectoryIteratorData *data)
{
    if (m_28 != 2) {
        m_4 = value;
        m_32 = *data;
        m_28 = 1;
        m_64.clear();
        return 0;
    }
    cdmError.print("cannot initialize recognition, it is already running!");
    return -1;
}

int CCdmJobManager::reportInit(const char *value)
{
    int value2 = checkIdle();
    if (value2 != 1)
        return value2;
    return ::reportInit(getInitListener(), this, value);
}

int CCdmJobManager::isDatabaseName()
{
    if (!this)
        return 0;
    return ::isDatabaseName(findLastCharacter(this, 46));
}

int CCdmJobManager::getDatabaseNameKind()
{
    if (!this)
        return 0;
    return ::getDatabaseNameKind(findLastCharacter(this, 46));
}

int CNavMessageHandlers::run()
{
    if (!this) {
        navInfo.print("dbm_get_proc_view: views ptr is NULL:");
        return -1;
    }
    SXacGlobals *xacGlobals2 = xacGlobals();
    if (xacGlobals2) {
        m_0 = xacGlobals2->m_23772;
        return 0;
    }
    m_0 = 1;
    return -1;
}

void CNavDatabaseRecord::addDumpRecord()
{
    if (dumpState == 1)
        ::addDumpRecord(2, dumpEnd - dumpStart);
    ::addDumpRecord(5, 0);
    doAddDumpRecord(&s_navDatabaseRecordValue);
    dumpState = 2;
}

void CGrant::confirm()
{
    if (m_23780) {
        vf0c();
        getMapFactory()->vf04(m_23780);
        m_23780 = 0;
    }
}

void CSentenceReader::getMapFactory()
{
    if (posMap)
        ::getMapFactory()->vf04(posMap);
    posMap = 0;
}

void CISPosMover::moveZombie(CISPosFalt *falt)
{
    if (falt)
        falt->m_104 += absValue(currentMotion()->m_10);
}

int CSensorAdapter::getSatellites()
{
    if (!s_sensorAdapterValue)
        return 0;
    short value = s_sensorAdapterValue->getSatellites()->m_42;
    return (short)((value << 7) | s_sensorAdapterValue->getSatellites()->m_44);
}

void CLim::cancelJob(SLwtStatus *status)
{
    SLimJob *limJob = m_56.find(status->m_4);
    if (limJob && m_8)
        m_8->sendListGetStatus(limJob, status);
}

void CLimSDSTranslateList::sendResult()
{
    CLimSDSTranslateListItem *object = m_60;
    if (object) {
        object->m_0 = m_36.getAmount();
        commitResult(m_64);
        m_60 = 0;
    }
}

void SotHistory::strcat(const SotHistory *other, int value)
{
    unsigned value2 = textLength(this);
    if (value2 < (unsigned)((value - textLength(other)) - 1))
        appendText(other, this);
}

void SotPositionQueue::vf10()
{
    if (doUpdate())
        doUpdate2();
}

bool CCISSotGpsMost::vf08(int value)
{
    m_4 = value;
    hbMemset(&m_132, 0, 432);
    sotDebug.print("SotGpsMost Init");
    sendDummyPosition();
    return false;
}

void SotReadiness::restart()
{
    if (s_sotReadinessValue) {
        initDatabase();
        unregisterFes(&s_sotReadinessValue2);
        getMapFactory()->vf04(s_sotReadinessValue);
        s_sotReadinessValue = 0;
    }
}

void CGMapNameArea::clear()
{
    if (m_20) {
        releaseSections(m_20);
        m_20 = 0;
    }
    if (m_24) {
        m_24->vf04();
        m_24 = 0;
    }
}

void CGMapNameTextSource::releaseSections()
{
    if (m_16) {
        ::releaseSections(m_16);
        m_16 = 0;
    }
    if (m_12) {
        m_12->vf04();
        m_12 = 0;
    }
}

int CSensorGyroQuality::process()
{
    int value = doProcess(2);
    int value2 = doProcess(4);
    return (value + value2) + doProcess(2);
}

void CDeadReckoningWriter::memset(int value)
{
    m_0 = 0;
    m_4 = 0;
    hbMemset(&m_8, 0, 24);
    hbMemset(&m_32, 0, 512);
    m_544 = 0;
    m_548 = 0;
    m_552 = value & 127;
    m_556 = 0;
}

bool CLwtWaysDetail::vf08(CLwtWaysDetailData *lwtWaysDetailData, CLwtDetailReply *lwtDetailReply)
{
    copyMemory(&m_12, &lwtWaysDetailData->m_360, 6);
    lwtDetailReply->add(&m_8, m_4);
    return true;
}

bool CLwtWaysDetail::vf0c(CLwtWaysDetailData *lwtWaysDetailData, CLwtDetailReply *lwtDetailReply)
{
    copyMemory(&m_12, &lwtWaysDetailData->m_540, 6);
    lwtDetailReply->add(&m_8, m_4);
    return true;
}

bool CPageMainDialog::vf00()
{
    goBackTo(m_25190, "PAGEMAIN");
    showPage(this, m_25190, "STARTGUIDANCE", 0);
    return false;
}
