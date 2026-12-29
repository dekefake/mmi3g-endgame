/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBInputStream;

class CSWNamedVersion;

class CWayPosition;

class CNavBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0815ba1c");
};

class CNavForwarder : public CNavBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0815ba50");
};

class CNavBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_081b4d40");
};

class CNavForwarder_2 : public CNavBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_081b4f6c");
};

class CNavBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_081b61bc");
};

class CNavForwarder_3 : public CNavBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_081b6400");
};

class CNavBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_081cbea4");
};

class CNavForwarder_4 : public CNavBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_081cbedc");
};

class SRouteSummary {
public:
    SRouteSummary &operator=(const SRouteSummary &other) __asm__("FUN_081cfdd0");
};

class CNavForwarder_8 : public SRouteSummary {
public:
    SRouteSummary &forward(const SRouteSummary &other) __asm__("FUN_081cfe04");
};

class CNavBase_10 {
public:
    int call(int b, int c, int d) __asm__("FUN_081d59f6");
};

class CNavForwarder_10 : public CNavBase_10 {
public:
    int forward(int b, int c, int d) __asm__("FUN_081d5a2c");
};

class CTrackpointGuidance {
public:
    CTrackpointGuidance &operator=(const CTrackpointGuidance &other) __asm__("FUN_081de532");
};

class CNavForwarder_11 : public CTrackpointGuidance {
public:
    CTrackpointGuidance &forward(const CTrackpointGuidance &other) __asm__("FUN_081de554");
};

class CDistanceToGo {
public:
    CDistanceToGo &operator=(const CDistanceToGo &other) __asm__("FUN_081de58a");
};

class CNavForwarder_12 : public CDistanceToGo {
public:
    CDistanceToGo &forward(const CDistanceToGo &other) __asm__("FUN_081de5a8");
};

class CTimedLength {
public:
    CTimedLength &operator=(const CTimedLength &other) __asm__("FUN_081de5e4");
};

class CNavForwarder_13 : public CTimedLength {
public:
    CTimedLength &forward(const CTimedLength &other) __asm__("FUN_081de608");
};

class CRouteCounters {
public:
    CRouteCounters &operator=(const CRouteCounters &other) __asm__("FUN_081de642");
};

class CNavForwarder_14 : public CRouteCounters {
public:
    CRouteCounters &forward(const CRouteCounters &other) __asm__("FUN_081de668");
};

class CWaypointDirection {
public:
    CWaypointDirection &operator=(const CWaypointDirection &other) __asm__("FUN_081de704");
};

class CNavForwarder_16 : public CWaypointDirection {
public:
    CWaypointDirection &forward(const CWaypointDirection &other) __asm__("FUN_081de724");
};

class CNavBase_20 {
public:
    int call(int b, int c, int d) __asm__("FUN_081ed4a8");
};

class CNavForwarder_20 : public CNavBase_20 {
public:
    int forward(int b, int c, int d) __asm__("FUN_081ed4c4");
};

class CNavBase_21 {
public:
    int call(int b, int c, int d) __asm__("FUN_081f13b4");
};

class CNavSpeechOutputFromMMI : public CNavBase_21 {
public:
    int forward(int b, int c, int d) __asm__("FUN_081f1510");
};

class CNavBase_22 {
public:
    int call(int b, int c, int d) __asm__("FUN_081fd508");
};

class CNavForwarder_21 : public CNavBase_22 {
public:
    int forward(int b, int c, int d) __asm__("FUN_081fd580");
};

class CNavBase_24 {
public:
    int call(int b, int c, int d) __asm__("FUN_08ec965c");
};

class CNavForwarder_23 : public CNavBase_24 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0820992c");
};

class CNavBase_25 {
public:
    int call(int b, int c, int d) __asm__("FUN_0820da94");
};

class CNavForwarder_24 : public CNavBase_25 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0820db20");
};

class SWayRecord {
public:
    int isDirected(char *isForward) const __asm__("FUN_08201a94");
};

class CNavForwarder_25 : public SWayRecord {
public:
    int forward(char *isForward) __asm__("FUN_0820f284");
};

class CNavBase_27 {
public:
    int call(int b, int c, int d) __asm__("FUN_08210bac");
};

class CNavForwarder_26 : public CNavBase_27 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08210c08");
};

class CNavBase_28 {
public:
    int call(int b, int c, int d) __asm__("FUN_08219fd8");
};

class CNavForwarder_27 : public CNavBase_28 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0821a064");
};

class CNavBase_29 {
public:
    int call(int b, int c, int d) __asm__("FUN_0821b8e8");
};

class CNavForwarder_28 : public CNavBase_29 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0821b974");
};

class CNavBase_30 {
public:
    int call(int b, int c, int d) __asm__("FUN_0821ca58");
};

class CNavForwarder_29 : public CNavBase_30 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0821cae4");
};

class CNavBase_31 {
public:
    int call(int b, int c, int d) __asm__("FUN_0821dd68");
};

class CNavForwarder_30 : public CNavBase_31 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0821ddf4");
};

class CNavBase_32 {
public:
    int call(int b, int c, int d) __asm__("FUN_0821ee54");
};

class CNavForwarder_31 : public CNavBase_32 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0821eee0");
};

class CNavBase_33 {
public:
    int call(int b, int c, int d) __asm__("FUN_08222f7c");
};

class CNavForwarder_32 : public CNavBase_33 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08223008");
};

class CNavBase_38 {
public:
    int call(int b, int c, int d) __asm__("FUN_082c32a4");
};

class CNavForwarder_37 : public CNavBase_38 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0828c4d8");
};

class CRGTargetStatus {
public:
    int store(int value, int value2) __asm__("FUN_0829ac30");
};

class CNavForwarder_39 : public CRGTargetStatus {
public:
    int forward(int value, int value2) __asm__("FUN_0829ac70");
};

class SGuidanceOptions {
public:
    int value(int option) const __asm__("FUN_0829ac84");
};

class CNavForwarder_40 : public SGuidanceOptions {
public:
    int forward(int option) __asm__("FUN_0829aca4");
};

class CRouteOption {
public:
    int bits() __asm__("FUN_0829b6b4");
};

class CNavForwarder_41 : public CRouteOption {
public:
    int forward() __asm__("FUN_0829ba88");
};

class CRoundaboutTest {
public:
    int isEntry() const __asm__("FUN_08295a28");
};

class CNavForwarder_42 : public CRoundaboutTest {
public:
    int forward() __asm__("FUN_0829ba9c");
};

class CSpeechAnnouncement {
public:
    int secDriver() __asm__("FUN_082f1d28");
};

class CNavForwarder_43 : public CSpeechAnnouncement {
public:
    int forward() __asm__("FUN_082bab8c");
};

class CRGRPEBase {
public:
    int get84() const __asm__("FUN_082c1bc8");
};

class CNavForwarder_46 : public CRGRPEBase {
public:
    int forward() __asm__("FUN_082c1d1c");
};

class CPoiPosition {
public:
    int getDistance(const CWayPosition &other) const __asm__("FUN_0827c6ac");
};

class CNavForwarder_47 : public CPoiPosition {
public:
    int forward(const CWayPosition &other) __asm__("FUN_082c31b4");
};

class CNavBase_48 {
public:
    int call(int b, int c, int d) __asm__("FUN_0827c708");
};

class CNavForwarder_48 : public CNavBase_48 {
public:
    int forward(int b, int c, int d) __asm__("FUN_082c31c8");
};

class CSegmentRange {
public:
    unsigned int count() const __asm__("FUN_082908cc");
};

class CNavForwarder_49 : public CSegmentRange {
public:
    unsigned int forward() __asm__("FUN_082c38d8");
};

class SPassedWaysBase {
public:
    int get804() const __asm__("FUN_082c8bca");
};

class CNavForwarder_50 : public SPassedWaysBase {
public:
    int forward() __asm__("FUN_082c90b0");
};

class CNavBase_51 {
public:
    int call(int b, int c, int d) __asm__("FUN_082ca694");
};

class CNavForwarder_51 : public CNavBase_51 {
public:
    int forward(int b, int c, int d) __asm__("FUN_082ca9a0");
};

class CRGLaneSignDataElementMember8 {
public:
    int get12() const __asm__("FUN_082d1844");
};

class CNavForwarder_54 : public CRGLaneSignDataElementMember8 {
public:
    int forward() __asm__("FUN_082d1854");
};

class CNavBase_55 {
public:
    int call(int b, int c, int d) __asm__("FUN_082f1d54");
};

class CNavForwarder_55 : public CNavBase_55 {
public:
    int forward(int b, int c, int d) __asm__("FUN_082d2d50");
};

class CCrossingParts {
public:
    unsigned int count() const __asm__("FUN_082947be");
};

class CNavForwarder_57 : public CCrossingParts {
public:
    unsigned int forward() __asm__("FUN_082e8df8");
};

class CNavBase_58 {
public:
    int call(int b, int c, int d) __asm__("FUN_082edfdc");
};

class CNavForwarder_58 : public CNavBase_58 {
public:
    int forward(int b, int c, int d) __asm__("FUN_082edff0");
};

class CNavBase_59 {
public:
    int call(int b, int c, int d) __asm__("FUN_08303d20");
};

class CNavForwarder_59 : public CNavBase_59 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08303d44");
};

class CSWVersionMap {
public:
    const CSWNamedVersion &at(int index) const __asm__("FUN_0860f648");
};

class CNavForwarder_61 : public CSWVersionMap {
public:
    const CSWNamedVersion &forward(int index) __asm__("FUN_0868a854");
};

class CNavBase_62 {
public:
    int call(int b, int c, int d) __asm__("FUN_08d73214");
};

class CGNavDevRGAlternativSM : public CNavBase_62 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08d71240");
};

class CGNavDevMachine {
public:
    int onConnected(int b, int c, int d) __asm__("FUN_08d84a5c");
    int processEvent(int b) __asm__("FUN_08d84a14");
};

class CGNavDevRGSM : public CGNavDevMachine {
public:
    int forward(int b, int c, int d) __asm__("FUN_08d73214");
};

class CGNavDevLANGDBSM : public CGNavDevMachine {
public:
    int forward(int b, int c, int d) __asm__("FUN_08d77558");
};

class CGNavDevLANGSM : public CGNavDevMachine {
public:
    int forward(int b, int c, int d) __asm__("FUN_08d7891c");
};

class CGNavDevOnOffSM : public CGNavDevMachine {
public:
    int forward(int b, int c, int d) __asm__("FUN_08d95d6c");
};

class CGNavDevLIPrepareRouteSM : public CGNavDevMachine {
public:
    int forward(int b, int c, int d) __asm__("FUN_08d964f8");
};

class CGNavDevLISM : public CGNavDevMachine {
public:
    int forward(int b, int c, int d) __asm__("FUN_08d985d8");
};

class CGNavDevCommandQueueSM : public CGNavDevMachine {
public:
    int forward(int b, int c, int d) __asm__("FUN_08d9fd28");
};

class E08335a6c {
public:
    int construct(int b, int c, int d) __asm__("FUN_08343ed8");
};

class CNavForwarder_63 : public E08335a6c {
public:
    int forward(int b, int c, int d) __asm__("FUN_08db1558");
};

class CNavForwarder_64 : public E08335a6c {
public:
    int forward(int b, int c, int d) __asm__("FUN_08db156c");
};

class CNavForwarder_65 : public E08335a6c {
public:
    int forward(int b, int c, int d) __asm__("FUN_08dbbea0");
};

class CNavForwarder_66 : public E08335a6c {
public:
    int forward(int b, int c, int d) __asm__("FUN_08dbbeb4");
};

class CNavWayPointFilter {
public:
    int readFromStream(int b) __asm__("FUN_08e30dcc");
};

class CWaypointFilter : public CNavWayPointFilter {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e30e98");
};

class CNavTrackpoint {
public:
    int readFromStream(int b) __asm__("FUN_08e313d4");
};

class CNavValue8e310a8 : public CNavTrackpoint {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e31470");
};

class CNavSpeakerList {
public:
    int readFromStream(int b) __asm__("FUN_08e32f50");
};

class CNavSpeakerListRingSp : public CNavSpeakerList {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e330f4");
};

class CNavSignPostList {
public:
    int readFromStream(int b) __asm__("FUN_08e33b7c");
};

class CNavSignpost : public CNavSignPostList {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e33c94");
};

class CNavRISegmentDescriptionList {
public:
    int readFromStream(int b) __asm__("FUN_08e377fc");
};

class CNavSectionInfos : public CNavRISegmentDescriptionList {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e378e0");
};

class CNavRoadSegment {
public:
    int readFromStream(int b) __asm__("FUN_08e37b1c");
};

class CNavSegmentDescription : public CNavRoadSegment {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e37b84");
};

class CNavMapRouteDisplayInfo {
public:
    int readFromStream(int b) __asm__("FUN_08e39320");
};

class CNavRouteDisplayInfo : public CNavMapRouteDisplayInfo {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e39350");
};

class CNavLocationCriteria {
public:
    int parseSelection(int b) __asm__("FUN_08e3b3a4");
};

class CNavLISelectionOptionVector : public CNavLocationCriteria {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e3b49c");
};

class CLISelectionCriterion {
public:
    int readFromStream(int b) __asm__("FUN_08e3b6d4");
};

class CNavLISelectionOption : public CLISelectionCriterion {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e3b758");
};

class CNavLanguageList {
public:
    int readFromStream(int b) __asm__("FUN_08e3bdfc");
};

class CNavSpeechLanguages : public CNavLanguageList {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e3bf04");
};

class CNavLanguageCode {
public:
    int readFromStream(int b) __asm__("FUN_08e3c078");
};

class CNavSpeechLanguage : public CNavLanguageCode {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e3c11c");
};

class CNavDeviationLength {
public:
    int readFromStream(int b) __asm__("FUN_08e3de64");
};

class CNavDeviationRequest : public CNavDeviationLength {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e3df0c");
};

class CNavContainer {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3efec");
};

class CNavForwarder_67 : public CNavContainer {
public:
    int forward(CHBInputStream &stream) __asm__("FUN_08e3e890");
};

class CNavBase_77 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e3e954");
};

class CNavDateTime : public CNavBase_77 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e3ea14");
};

class CNavRingDispatcher {
public:
    int dispatch() __asm__("FUN_08e478bc");
};

class X08e46d84 : public CNavRingDispatcher {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e46c70");
};

class X08e47e24 : public CNavRingDispatcher {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e47d10");
};

class X08e4831c : public CNavRingDispatcher {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e48208");
};

class X08e48814 : public CNavRingDispatcher {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e48700");
};

class X08e48d0c : public CNavRingDispatcher {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e48bf8");
};

class X08e49204 : public CNavRingDispatcher {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e490f0");
};

class X08e496fc : public CNavRingDispatcher {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e495e8");
};

class X08e49bf4 : public CNavRingDispatcher {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e49ae0");
};

class CNavBase_79 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e9bc98");
};

class CNavForwarder_69 : public CNavBase_79 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e9bd1c");
};

class CNavBase_81 {
public:
    int call(int b, int c, int d) __asm__("FUN_08ea9a44");
};

class CNavForwarder_71 : public CNavBase_81 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08ea9b94");
};

class CNavBase_83 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e8c850");
};

class CNavForwarder_73 : public CNavBase_83 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08eb17a0");
};

class CFileFinder {
public:
    int init(int mode) __asm__("FUN_08e8bfcc");
    void setPattern(const char *pattern) __asm__("FUN_08e8c4f0");
};

class CNavForwarder_75 : public CFileFinder {
public:
    int forward(int mode) __asm__("FUN_08eb17e0");
};

class SCdIterator {
public:
    int find(void *key, const char *path) __asm__("FUN_08e8cb34");
};

class CNavForwarder_77 : public SCdIterator {
public:
    int forward(void *key, const char *path) __asm__("FUN_08eb1820");
};

class CNavForwarder_78 : public CFileFinder {
public:
    void forward(const char *pattern) __asm__("FUN_08eb1834");
};

class CNavBase_89 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e998d8");
};

class CNavForwarder_79 : public CNavBase_89 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08eb1914");
};

class CNdlHandleKey {
public:
    int getInitListener() __asm__("FUN_08e8be80");
    void clear() __asm__("FUN_08e8c0c4");
};

class CNavForwarder_80 : public CNdlHandleKey {
public:
    int forward() __asm__("FUN_08eb1994");
};

class CNavBase_91 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e8c130");
};

class CNavForwarder_81 : public CNavBase_91 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08eb19a8");
};

class CNavForwarder_82 : public CNdlHandleKey {
public:
    void forward() __asm__("FUN_08eb19d0");
};

class CNavBase_110 {
public:
    int call(int b, int c, int d) __asm__("FUN_08eba75c");
};

class CNavForwarder_101 : public CNavBase_110 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08ec43f4");
};

class CNavBase_111 {
public:
    int call(int b, int c, int d) __asm__("FUN_08eb4fa8");
};

class CNavForwarder_103 : public CNavBase_111 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08ec441c");
};

class CNavBase_112 {
public:
    int call(int b, int c, int d) __asm__("FUN_08eb5c5c");
};

class CNavForwarder_104 : public CNavBase_112 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08ec4448");
};

class CNavBase_113 {
public:
    int call(int b, int c, int d) __asm__("FUN_08ec9ebc");
};

class CNavForwarder_105 : public CNavBase_113 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08ecabc0");
};

class CNavBase_116 {
public:
    int call(int b, int c, int d) __asm__("FUN_08ef7c18");
};

class CNavForwarder_108 : public CNavBase_116 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08ef844c");
};

class CNavBase_117 {
public:
    int call(int b, int c, int d) __asm__("FUN_0807e760");
};

class CNavForwarder_109 : public CNavBase_117 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f2da88");
};

class CNavTreeReader {
public:
    int construct(int b, int c, int d) __asm__("FUN_08f3e984");
};

class CNavForwarder_111 : public CNavTreeReader {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f43d90");
};

class CNavBase_118 {
public:
    int call(int b, int c, int d) __asm__("FUN_082523e4");
};

class CNavForwarder_112 : public CNavBase_118 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f47628");
};

class CIffDataBlock {
public:
    int add(unsigned short kind, unsigned short length, const void *data) __asm__("FUN_0938178c");
};

class CNavForwarder_113 : public CIffDataBlock {
public:
    int forward(unsigned short kind, unsigned short length, const void *data) __asm__("FUN_09375bec");
};

class CIffDataWriter {
public:
    int isValid() const __asm__("FUN_09381334");
};

class CNavForwarder_114 : public CIffDataWriter {
public:
    int forward() __asm__("FUN_09375cac");
};

class CNavBase_122 {
public:
    int call(int b, int c, int d) __asm__("FUN_081fc214");
};

class CNavForwarder_116 : public CNavBase_122 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09392c1c");
};
int CNavForwarder::forward(int b, int c, int d)
{
    return CNavBase::call(b, c, d);
}

int CNavForwarder_2::forward(int b, int c, int d)
{
    return CNavBase_2::call(b, c, d);
}

int CNavForwarder_3::forward(int b, int c, int d)
{
    return CNavBase_3::call(b, c, d);
}

int CNavForwarder_4::forward(int b, int c, int d)
{
    return CNavBase_4::call(b, c, d);
}

SRouteSummary &CNavForwarder_8::forward(const SRouteSummary &other)
{
    return SRouteSummary::operator=(other);
}

int CNavForwarder_10::forward(int b, int c, int d)
{
    return CNavBase_10::call(b, c, d);
}

CTrackpointGuidance &CNavForwarder_11::forward(const CTrackpointGuidance &other)
{
    return CTrackpointGuidance::operator=(other);
}

CDistanceToGo &CNavForwarder_12::forward(const CDistanceToGo &other)
{
    return CDistanceToGo::operator=(other);
}

CTimedLength &CNavForwarder_13::forward(const CTimedLength &other)
{
    return CTimedLength::operator=(other);
}

CRouteCounters &CNavForwarder_14::forward(const CRouteCounters &other)
{
    return CRouteCounters::operator=(other);
}

CWaypointDirection &CNavForwarder_16::forward(const CWaypointDirection &other)
{
    return CWaypointDirection::operator=(other);
}

int CNavForwarder_20::forward(int b, int c, int d)
{
    return CNavBase_20::call(b, c, d);
}

int CNavSpeechOutputFromMMI::forward(int b, int c, int d)
{
    return CNavBase_21::call(b, c, d);
}

int CNavForwarder_21::forward(int b, int c, int d)
{
    return CNavBase_22::call(b, c, d);
}

int CNavForwarder_23::forward(int b, int c, int d)
{
    return CNavBase_24::call(b, c, d);
}

int CNavForwarder_24::forward(int b, int c, int d)
{
    return CNavBase_25::call(b, c, d);
}

int CNavForwarder_25::forward(char *isForward)
{
    return isDirected(isForward);
}

int CNavForwarder_26::forward(int b, int c, int d)
{
    return CNavBase_27::call(b, c, d);
}

int CNavForwarder_27::forward(int b, int c, int d)
{
    return CNavBase_28::call(b, c, d);
}

int CNavForwarder_28::forward(int b, int c, int d)
{
    return CNavBase_29::call(b, c, d);
}

int CNavForwarder_29::forward(int b, int c, int d)
{
    return CNavBase_30::call(b, c, d);
}

int CNavForwarder_30::forward(int b, int c, int d)
{
    return CNavBase_31::call(b, c, d);
}

int CNavForwarder_31::forward(int b, int c, int d)
{
    return CNavBase_32::call(b, c, d);
}

int CNavForwarder_32::forward(int b, int c, int d)
{
    return CNavBase_33::call(b, c, d);
}

int CNavForwarder_37::forward(int b, int c, int d)
{
    return CNavBase_38::call(b, c, d);
}

int CNavForwarder_39::forward(int value, int value2)
{
    return store(value, value2);
}

int CNavForwarder_40::forward(int option)
{
    return value(option);
}

int CNavForwarder_41::forward()
{
    return bits();
}

int CNavForwarder_42::forward()
{
    return isEntry();
}

int CNavForwarder_43::forward()
{
    return secDriver();
}

int CNavForwarder_46::forward()
{
    return get84();
}

int CNavForwarder_47::forward(const CWayPosition &other)
{
    return getDistance(other);
}

int CNavForwarder_48::forward(int b, int c, int d)
{
    return CNavBase_48::call(b, c, d);
}

unsigned int CNavForwarder_49::forward()
{
    return count();
}

int CNavForwarder_50::forward()
{
    return get804();
}

int CNavForwarder_51::forward(int b, int c, int d)
{
    return CNavBase_51::call(b, c, d);
}

int CNavForwarder_54::forward()
{
    return get12();
}

int CNavForwarder_55::forward(int b, int c, int d)
{
    return CNavBase_55::call(b, c, d);
}

unsigned int CNavForwarder_57::forward()
{
    return count();
}

int CNavForwarder_58::forward(int b, int c, int d)
{
    return CNavBase_58::call(b, c, d);
}

int CNavForwarder_59::forward(int b, int c, int d)
{
    return CNavBase_59::call(b, c, d);
}

const CSWNamedVersion &CNavForwarder_61::forward(int index)
{
    return at(index);
}

int CGNavDevRGAlternativSM::forward(int b, int c, int d)
{
    return CNavBase_62::call(b, c, d);
}

int CGNavDevRGSM::forward(int b, int c, int d)
{
    return CGNavDevMachine::onConnected(b, c, d);
}

int CGNavDevLANGDBSM::forward(int b, int c, int d)
{
    return CGNavDevMachine::onConnected(b, c, d);
}

int CGNavDevLANGSM::forward(int b, int c, int d)
{
    return CGNavDevMachine::onConnected(b, c, d);
}

int CGNavDevOnOffSM::forward(int b, int c, int d)
{
    return CGNavDevMachine::onConnected(b, c, d);
}

int CGNavDevLIPrepareRouteSM::forward(int b, int c, int d)
{
    return CGNavDevMachine::onConnected(b, c, d);
}

int CGNavDevLISM::forward(int b, int c, int d)
{
    return CGNavDevMachine::onConnected(b, c, d);
}

int CGNavDevCommandQueueSM::forward(int b, int c, int d)
{
    return CGNavDevMachine::processEvent(b);
}

int CNavForwarder_63::forward(int b, int c, int d)
{
    return E08335a6c::construct(b, c, d);
}

int CNavForwarder_64::forward(int b, int c, int d)
{
    return E08335a6c::construct(b, c, d);
}

int CNavForwarder_65::forward(int b, int c, int d)
{
    return E08335a6c::construct(b, c, d);
}

int CNavForwarder_66::forward(int b, int c, int d)
{
    return E08335a6c::construct(b, c, d);
}

int CWaypointFilter::forward(int b, int c, int d)
{
    return CNavWayPointFilter::readFromStream(b);
}

int CNavValue8e310a8::forward(int b, int c, int d)
{
    return CNavTrackpoint::readFromStream(b);
}

int CNavSpeakerListRingSp::forward(int b, int c, int d)
{
    return CNavSpeakerList::readFromStream(b);
}

int CNavSignpost::forward(int b, int c, int d)
{
    return CNavSignPostList::readFromStream(b);
}

int CNavSectionInfos::forward(int b, int c, int d)
{
    return CNavRISegmentDescriptionList::readFromStream(b);
}

int CNavSegmentDescription::forward(int b, int c, int d)
{
    return CNavRoadSegment::readFromStream(b);
}

int CNavRouteDisplayInfo::forward(int b, int c, int d)
{
    return CNavMapRouteDisplayInfo::readFromStream(b);
}

int CNavLISelectionOptionVector::forward(int b, int c, int d)
{
    return CNavLocationCriteria::parseSelection(b);
}

int CNavLISelectionOption::forward(int b, int c, int d)
{
    return CLISelectionCriterion::readFromStream(b);
}

int CNavSpeechLanguages::forward(int b, int c, int d)
{
    return CNavLanguageList::readFromStream(b);
}

int CNavSpeechLanguage::forward(int b, int c, int d)
{
    return CNavLanguageCode::readFromStream(b);
}

int CNavDeviationRequest::forward(int b, int c, int d)
{
    return CNavDeviationLength::readFromStream(b);
}

int CNavForwarder_67::forward(CHBInputStream &stream)
{
    return read(stream);
}

int CNavDateTime::forward(int b, int c, int d)
{
    return CNavBase_77::call(b, c, d);
}

int X08e46d84::forward(int b, int c, int d)
{
    return CNavRingDispatcher::dispatch();
}

int X08e47e24::forward(int b, int c, int d)
{
    return CNavRingDispatcher::dispatch();
}

int X08e4831c::forward(int b, int c, int d)
{
    return CNavRingDispatcher::dispatch();
}

int X08e48814::forward(int b, int c, int d)
{
    return CNavRingDispatcher::dispatch();
}

int X08e48d0c::forward(int b, int c, int d)
{
    return CNavRingDispatcher::dispatch();
}

int X08e49204::forward(int b, int c, int d)
{
    return CNavRingDispatcher::dispatch();
}

int X08e496fc::forward(int b, int c, int d)
{
    return CNavRingDispatcher::dispatch();
}

int X08e49bf4::forward(int b, int c, int d)
{
    return CNavRingDispatcher::dispatch();
}

int CNavForwarder_69::forward(int b, int c, int d)
{
    return CNavBase_79::call(b, c, d);
}

int CNavForwarder_71::forward(int b, int c, int d)
{
    return CNavBase_81::call(b, c, d);
}

int CNavForwarder_73::forward(int b, int c, int d)
{
    return CNavBase_83::call(b, c, d);
}

int CNavForwarder_75::forward(int mode)
{
    return init(mode);
}

int CNavForwarder_77::forward(void *key, const char *path)
{
    return find(key, path);
}

void CNavForwarder_78::forward(const char *pattern)
{
    setPattern(pattern);
}

int CNavForwarder_79::forward(int b, int c, int d)
{
    return CNavBase_89::call(b, c, d);
}

int CNavForwarder_80::forward()
{
    return getInitListener();
}

int CNavForwarder_81::forward(int b, int c, int d)
{
    return CNavBase_91::call(b, c, d);
}

void CNavForwarder_82::forward()
{
    clear();
}

int CNavForwarder_101::forward(int b, int c, int d)
{
    return CNavBase_110::call(b, c, d);
}

int CNavForwarder_103::forward(int b, int c, int d)
{
    return CNavBase_111::call(b, c, d);
}

int CNavForwarder_104::forward(int b, int c, int d)
{
    return CNavBase_112::call(b, c, d);
}

int CNavForwarder_105::forward(int b, int c, int d)
{
    return CNavBase_113::call(b, c, d);
}

int CNavForwarder_108::forward(int b, int c, int d)
{
    return CNavBase_116::call(b, c, d);
}

int CNavForwarder_109::forward(int b, int c, int d)
{
    return CNavBase_117::call(b, c, d);
}

int CNavForwarder_111::forward(int b, int c, int d)
{
    return CNavTreeReader::construct(b, c, d);
}

int CNavForwarder_112::forward(int b, int c, int d)
{
    return CNavBase_118::call(b, c, d);
}

int CNavForwarder_113::forward(unsigned short kind, unsigned short length, const void *data)
{
    return add(kind, length, data);
}

int CNavForwarder_114::forward()
{
    return isValid();
}

int CNavForwarder_116::forward(int b, int c, int d)
{
    return CNavBase_122::call(b, c, d);
}
