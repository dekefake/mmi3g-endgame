/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CComponentMapBaseBase {
public:
    void noop() __asm__("FUN_08052c0e");
};

class CEvTime {
public:
    void noop() __asm__("FUN_08084da2");
};

class CScreenRect {
public:
    CScreenRect *self() __asm__("FUN_080bbd98");
};

class SNavData {
public:
    int get0() const __asm__("FUN_080c0766");
    SNavData *self() __asm__("FUN_080c07e0");

private:
    int m_0;
};

class CGMapWindowManagerNotificationAttributes {
public:
    void reset0() __asm__("FUN_080d207e");

private:
    int m_0;
};

class CGMapWindowId {
public:
    void reset0() __asm__("FUN_080d2bbc");
    void set0(int value) __asm__("FUN_080d2bce");

private:
    int m_0;
};

class CSGMapWindow {
public:
    int get0() const __asm__("FUN_080d2d24");
    int get4() const __asm__("FUN_080d2d34");

private:
    int m_0;
    int m_4;
};

class SNavData_2 {
public:
    int get8() const __asm__("FUN_080d2d44");

private:
    int m_pad0[2];
    int m_8;
};

class CTmcHandle {
public:
    void reset0() __asm__("FUN_080d4244");
    void reset0_2() __asm__("FUN_080d4256");

private:
    int m_0;
};

class CTmcSharedMemoryFactory {
public:
    void noop() __asm__("FUN_080dfcac");
    void noop_2() __asm__("FUN_080dfcba");
};

class SNavData_3 {
public:
    void set156(short value) __asm__("FUN_080dfec0");

private:
    int m_pad0[39];
    short m_156;
};

class CTmcDataItem {
public:
    void reset0() __asm__("FUN_080ec3ba");

private:
    int m_0;
};

class CTmcCommand {
public:
    void noop() __asm__("FUN_080f3fde");
    int get0() const __asm__("FUN_080f4004");

private:
    int m_0;
};

class CSGNavNotificationAttributes {
public:
    void reset0() __asm__("FUN_081089ee");

private:
    int m_0;
};

class CRouteStyleList {
public:
    void noop() __asm__("FUN_08110be2");
};

class SNavData_4 {
public:
    int get4736() const __asm__("FUN_08129334");

private:
    int m_pad0[1184];
    int m_4736;
};

class CGNavAppSOInterface {
public:
    int get4728() const __asm__("FUN_08135edc");

private:
    int m_pad0[1182];
    int m_4728;
};

class CNavInterface {
public:
    int value() const __asm__("FUN_08136aec");
    void noop() __asm__("FUN_08136f30");
};

class SNavData_5 {
public:
    void *addr4() __asm__("FUN_0813709c");
    void *addr4_2() __asm__("FUN_081370ae");

private:
    int m_pad0;
    int m_4;
};

class CGNavAppRGInterface {
public:
    int get4732() const __asm__("FUN_081370c0");
    int get4748() const __asm__("FUN_081370d4");
    int get4756() const __asm__("FUN_081370e8");

private:
    int m_pad0[1183];
    int m_4732;
    int m_pad1[3];
    int m_4748;
    int m_pad2;
    int m_4756;
};

class CGNavAppPersistentRoute {
public:
    void *addr4() __asm__("FUN_0813721c");
    void *addr4_2() __asm__("FUN_08137550");

private:
    int m_pad0;
    int m_4;
};

class CGNavAppRIInterface {
public:
    int get4776() const __asm__("FUN_0813acec");
    int get4752() const __asm__("FUN_0813ad00");
    int get4744() const __asm__("FUN_0813ad14");

private:
    int m_pad0[1186];
    int m_4744;
    int m_pad1;
    int m_4752;
    int m_pad2[5];
    int m_4776;
};

class CGNavPoiInputInterface {
public:
    int get4768() const __asm__("FUN_0813ed34");

private:
    int m_pad0[1192];
    int m_4768;
};

class CGNavAppOnOffInterface {
public:
    int get4772() const __asm__("FUN_08144d94");

private:
    int m_pad0[1193];
    int m_4772;
};

class CGNavAppETCInterface {
public:
    void *addr4() __asm__("FUN_0814f0d0");

private:
    int m_pad0;
    int m_4;
};

class SNavData_6 {
public:
    void set4(int value) __asm__("FUN_081517a8");

private:
    int m_pad0;
    int m_4;
};

class CGNavRouteDataVector {
public:
    void noop() __asm__("FUN_08156f64");
};

class CNavObject_8 {
public:
    int value() const __asm__("FUN_08158aac");
    int value_2() const __asm__("FUN_08158abc");
};

class CNavWayCursor {
public:
    int get4() const __asm__("FUN_0815d2f4");

private:
    int m_pad0;
    int m_4;
};

class CNavRequest {
public:
    int get4() const __asm__("FUN_0815d3c4");

private:
    int m_pad0;
    int m_4;
};

class SNavData_7 {
public:
    int get0() const __asm__("FUN_08162b3c");

private:
    int m_0;
};

class CNavRoadSegments {
public:
    int get0() const __asm__("FUN_08164f2c");

private:
    int m_0;
};

class CSGNavAppNotificationAttributes {
public:
    void reset0() __asm__("FUN_08178d2a");

private:
    int m_0;
};

class SNavData_8 {
public:
    void noop() __asm__("FUN_081b3e64");
};

class CSyncPriorityMap {
public:
    void noop() __asm__("FUN_081c90f0");
};

class SNavData_9 {
public:
    int get8() const __asm__("FUN_081cbca4");

private:
    int m_pad0[2];
    int m_8;
};

class SNavMdbUpdateInfo {
public:
    void noop() __asm__("FUN_081cbef0");
};

class CSNCNavStatusControlNotificationAttributes {
public:
    void reset0() __asm__("FUN_081cd1de");

private:
    int m_0;
};

class CSNCNavSpeechOutputNotificationAttributes {
public:
    void reset0() __asm__("FUN_081cedfa");

private:
    int m_0;
};

class SManeuverTrigger {
public:
    void noop() __asm__("FUN_081cfbf0");
    void noop_2() __asm__("FUN_081cfc48");
};

class SDistanceTimeEx {
public:
    void noop() __asm__("FUN_081cfd3a");
};

class CManeuverDistance {
public:
    void noop() __asm__("FUN_081cfda4");
};

class CSNCNavRouteGuidanceNotificationAttributes {
public:
    void reset0() __asm__("FUN_081d178e");

private:
    int m_0;
};

class SNavTripDestination {
public:
    void noop() __asm__("FUN_081d2acc");
};

class CSNCNavRouteNotificationAttributes {
public:
    void reset0() __asm__("FUN_081d4312");

private:
    int m_0;
};

class SNavGpsAccuracy {
public:
    void noop() __asm__("FUN_081d5a40");
};

class CPositionInfo {
public:
    void noop() __asm__("FUN_081d5b30");
};

class CSNCNavPositioningNotificationAttributes {
public:
    void reset0() __asm__("FUN_081d6c96");

private:
    int m_0;
};

class CSNCNavLocationInputNotificationAttributes {
public:
    void reset0() __asm__("FUN_081d8fc2");

private:
    int m_0;
};

class CSNCNavMapRouteDisplayNotificationAttributes {
public:
    void reset0() __asm__("FUN_081dace2");

private:
    int m_0;
};

class CSNCNavMapNotificationAttributes {
public:
    void reset0() __asm__("FUN_081dc36a");

private:
    int m_0;
};

class CSNCNavTrailMgtNotificationAttributes {
public:
    void reset0() __asm__("FUN_081dd7d6");

private:
    int m_0;
};

class SWPTrackpointGuidance {
public:
    void noop() __asm__("FUN_081de568");
};

class CSNCWPNavigationAttribute2 {
public:
    void noop() __asm__("FUN_081de5bc");
};

class CSNCWPNavigationAttribute4 {
public:
    void noop() __asm__("FUN_081de61c");
};

class CSNCWPNavigationAttribute5 {
public:
    void noop() __asm__("FUN_081de67c");
};

class SWPDirection {
public:
    void noop() __asm__("FUN_081de6e0");
};

class CSNCWPNavigationNotificationAttributes {
public:
    void reset0() __asm__("FUN_081dff5e");

private:
    int m_0;
};

class CHBNavMapRSPData {
public:
    void reset0() __asm__("FUN_081e5b60");
    void reset0_2() __asm__("FUN_081e5b72");

private:
    int m_0;
};

class CHBNavPositioningRSPData {
public:
    void reset0() __asm__("FUN_081e8ab0");
    void reset0_2() __asm__("FUN_081e8ac2");

private:
    int m_0;
};

class CHBNavRouteGuidanceRSPData {
public:
    void reset0() __asm__("FUN_081f05bc");
    void reset0_2() __asm__("FUN_081f05ce");

private:
    int m_0;
};

class CHBNavDSMRSPData {
public:
    void reset0() __asm__("FUN_081f4374");
    void reset0_2() __asm__("FUN_081f4386");

private:
    int m_0;
};

class CHBWPRouteGuidanceRSPData {
public:
    void reset0() __asm__("FUN_081f8b30");
    void reset0_2() __asm__("FUN_081f8b42");

private:
    int m_0;
};

class SNavData_10 {
public:
    void *addr92() __asm__("FUN_081fac68");
    void *addr1664() __asm__("FUN_081faca2");
    int value() const __asm__("FUN_081facf2");

private:
    int m_pad0[23];
    int m_92;
    int m_pad1[392];
    int m_1664;
};

class SNavData_11 {
public:
    int get20() const __asm__("FUN_081fcf8c");
    int get8() const __asm__("FUN_081fd006");
    int get12() const __asm__("FUN_081fd016");
    int get24() const __asm__("FUN_081fd03a");
    int get36() const __asm__("FUN_081fd04a");
    int get0() const __asm__("FUN_081fd05a");
    int get4() const __asm__("FUN_081fd06a");
    int get12_2() const __asm__("FUN_081fd07a");
    int get40() const __asm__("FUN_081fd08a");
    int get60() const __asm__("FUN_081fd09a");
    int get12_3() const __asm__("FUN_081fd274");
    int get8_2() const __asm__("FUN_081fd284");
    int get0_2() const __asm__("FUN_081fd294");
    int get4_2() const __asm__("FUN_081fd2a4");
    int get24_2() const __asm__("FUN_081fd2e0");
    void *addr4() __asm__("FUN_081fd2f0");
    void set24(int value) __asm__("FUN_081fd314");
    void set0(int value) __asm__("FUN_081fd4a0");
    void noop() __asm__("FUN_081fd4fa");
    int get0_3() const __asm__("FUN_081fd5dc");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_pad0;
    int m_20;
    int m_24;
    int m_pad1[2];
    int m_36;
    int m_40;
    int m_pad2[4];
    int m_60;
};

class CNonHriState {
public:
    CNonHriState *self() __asm__("FUN_081fd174");
    int get4() const __asm__("FUN_081fd184");
    int get0() const __asm__("FUN_081fd194");
    int get4_2() const __asm__("FUN_081fd1a4");

private:
    int m_0;
    int m_4;
};

class CDeviatedRoute {
public:
    void set28(int value) __asm__("FUN_081fd338");
    int get24() const __asm__("FUN_081fd348");

private:
    int m_pad0[6];
    int m_24;
    int m_28;
};

class SNavData_12 {
public:
    int get8() const __asm__("FUN_081fe42c");
    int value() const __asm__("FUN_081fe43c");

private:
    int m_pad0[2];
    int m_8;
};

class CRouteJobRef {
public:
    void set0(int value) __asm__("FUN_081ffe9c");

private:
    int m_0;
};

class SNavData_13 {
public:
    int get4() const __asm__("FUN_08201f64");
    int get4_2() const __asm__("FUN_08201f88");

private:
    int m_pad0;
    int m_4;
};

class CGrmMostMsgRouteInfo {
public:
    int get4() const __asm__("FUN_08203058");

private:
    int m_pad0;
    int m_4;
};

class CSectionOptionsGrmMostMsgRouteInfo {
public:
    int get8() const __asm__("FUN_08204130");
    CSectionOptionsGrmMostMsgRouteInfo *self() __asm__("FUN_0820448c");
    CSectionOptionsGrmMostMsgRouteInfo *self_2() __asm__("FUN_082044e0");
    CSectionOptionsGrmMostMsgRouteInfo *self_3() __asm__("FUN_08204528");
    CSectionOptionsGrmMostMsgRouteInfo *self_4() __asm__("FUN_08204660");

private:
    int m_pad0[2];
    int m_8;
};

class CNetworkLong {
public:
    void set8(int value) __asm__("FUN_08204570");

private:
    int m_pad0[2];
    int m_8;
};

class CGrmMostMsgReorderBase {
public:
    int get8() const __asm__("FUN_082046ac");

private:
    int m_pad0[2];
    int m_8;
};

class SNavData_14 {
public:
    int get8() const __asm__("FUN_082050ac");
    int get12() const __asm__("FUN_082050bc");
    int get72() const __asm__("FUN_08205106");
    void *addr84() __asm__("FUN_08205118");
    int get80() const __asm__("FUN_0820512a");
    void *addr1108() __asm__("FUN_0820513c");
    void set4128(int value) __asm__("FUN_082052ac");
    int value() const __asm__("FUN_0820536c");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
    int m_pad1[14];
    int m_72;
    int m_pad2;
    int m_80;
    int m_84;
    int m_pad3[255];
    int m_1108;
    int m_pad4[754];
    int m_4128;
};

class SNavData_15 {
public:
    int get4() const __asm__("FUN_08206160");

private:
    int m_pad0;
    int m_4;
};

class CSectionTypes {
public:
    int value() const __asm__("FUN_08207824");
};

class CDestinationTypes {
public:
    int get0() const __asm__("FUN_082086f4");

private:
    int m_0;
};

class CCalculateOptions {
public:
    int get4() const __asm__("FUN_08208768");

private:
    int m_pad0;
    int m_4;
};

class SNavData_16 {
public:
    void set244(int value) __asm__("FUN_08209e48");

private:
    int m_pad0[61];
    int m_244;
};

class SNavData_17 {
public:
    void set16() __asm__("FUN_0820a0a0");
    int get16() const __asm__("FUN_0820a0b2");
    int get20() const __asm__("FUN_0820a0c2");
    void *addr44() __asm__("FUN_0820a0d2");

private:
    int m_pad0[4];
    int m_16;
    int m_20;
    int m_pad1[5];
    int m_44;
};

class CNavBase1 {
public:
    CNavBase1 *self() __asm__("FUN_0820a0e4");
    CNavBase1 *self_2() __asm__("FUN_0820a0f4");
    int get244() const __asm__("FUN_0820a104");

private:
    int m_pad0[61];
    int m_244;
};

class CGrmRouteCalculateSingleBase {
public:
    void set320(int value) __asm__("FUN_0820a20e");

private:
    int m_pad0[80];
    int m_320;
};

class SNavData_18 {
public:
    void *addr272() __asm__("FUN_0820ab0a");

private:
    int m_pad0[68];
    int m_272;
};

class CRouteWatcher {
public:
    void set0(int value) __asm__("FUN_0820b0d8");

private:
    int m_0;
};

class SNavData_19 {
public:
    int get28() const __asm__("FUN_0820c3f4");

private:
    int m_pad0[7];
    int m_28;
};

class SNavData_20 {
public:
    void set28(int value) __asm__("FUN_0820c714");
    void set32(int value) __asm__("FUN_0820c760");

private:
    int m_pad0[7];
    int m_28;
    int m_32;
};

class SNavData_21 {
public:
    SNavData_21 *self() __asm__("FUN_0820cca8");
};

class CGrmMostMsgVicinityDescriptionBase {
public:
    void set20(int value) __asm__("FUN_0820d8f4");

private:
    int m_pad0[5];
    int m_20;
};

class CNavDtorObj_3 {
public:
    int get20() const __asm__("FUN_0820da74");
    int get24() const __asm__("FUN_0820da84");

private:
    int m_pad0[5];
    int m_20;
    int m_24;
};

class SNavData_22 {
public:
    void set8(int value) __asm__("FUN_0820db34");

private:
    int m_pad0[2];
    int m_8;
};

class CNavDtorObj_2 {
public:
    void set16(int value) __asm__("FUN_0820df04");

private:
    int m_pad0[4];
    int m_16;
};

class CNode {
public:
    void *addr12() __asm__("FUN_0820e1e6");
    CNode *self() __asm__("FUN_0820e1f8");

private:
    int m_pad0[3];
    int m_12;
};

class SNavData_23 {
public:
    void *addr88() __asm__("FUN_0820e208");
    int get1080() const __asm__("FUN_0820e268");
    int get1084() const __asm__("FUN_0820e27c");
    int get1148() const __asm__("FUN_0820e290");
    int get20() const __asm__("FUN_0820e2fc");
    SNavData_23 *self() __asm__("FUN_0820e324");
    SNavData_23 *self_2() __asm__("FUN_0820e334");

private:
    int m_pad0[5];
    int m_20;
    int m_pad1[16];
    int m_88;
    int m_pad2[247];
    int m_1080;
    int m_1084;
    int m_pad3[15];
    int m_1148;
};

class SNavData_24 {
public:
    int reset524() __asm__("FUN_0820e7f0");

private:
    int m_pad0[131];
    int m_524;
};

class SNavData_25 {
public:
    int value() const __asm__("FUN_0820eb2c");
    void noop() __asm__("FUN_0820ed16");
    SNavData_25 *self() __asm__("FUN_0820ed3a");
};

class CSearchFlags {
public:
    int value() const __asm__("FUN_0820f234");
};

class CNodeArray {
public:
    void *addr4() __asm__("FUN_08211228");
    int value() const __asm__("FUN_0821123a");

private:
    int m_pad0;
    int m_4;
};

class CSignPostTextData {
public:
    int value() const __asm__("FUN_08211c60");
};

class CWayRequest {
public:
    void *addr32() __asm__("FUN_08212650");

private:
    int m_pad0[8];
    int m_32;
};

class CNavCtorBase_2 {
public:
    int get8() const __asm__("FUN_082126b0");

private:
    int m_pad0[2];
    int m_8;
};

class SNavData_26 {
public:
    int get4() const __asm__("FUN_08212764");

private:
    int m_pad0;
    int m_4;
};

class CWayQuery {
public:
    int get20() const __asm__("FUN_08212934");

private:
    int m_pad0[5];
    int m_20;
};

class CAssignRouteToTripSegment {
public:
    int get24() const __asm__("FUN_08212abc");

private:
    int m_pad0[6];
    int m_24;
};

class SNavData_27 {
public:
    int get16() const __asm__("FUN_08212bfc");
    void set40(int value) __asm__("FUN_08212c0c");
    int get44() const __asm__("FUN_08212c1c");

private:
    int m_pad0[4];
    int m_16;
    int m_pad1[5];
    int m_40;
    int m_44;
};

class CHRITripSegment {
public:
    int get324() const __asm__("FUN_08212c58");
    void noop() __asm__("FUN_08213510");

private:
    int m_pad0[81];
    int m_324;
};

class CHRISegmentId {
public:
    void set24(int value) __asm__("FUN_08214130");

private:
    int m_pad0[6];
    int m_24;
};

class CHRITemporaryNode {
public:
    int value() const __asm__("FUN_0821456c");
};

class CHRITrailSet {
public:
    int get1144() const __asm__("FUN_08215f40");

private:
    int m_pad0[286];
    int m_1144;
};

class CHRINodeSpecial {
public:
    void *addr68() __asm__("FUN_08217190");

private:
    int m_pad0[17];
    int m_68;
};

class SNavData_28 {
public:
    void reset60() __asm__("FUN_08217b98");

private:
    int m_pad0[15];
    int m_60;
};

class SNavData_29 {
public:
    void set4100(int value) __asm__("FUN_0821a078");

private:
    int m_pad0[1025];
    int m_4100;
};

class SNavData_30 {
public:
    void set4108(int value) __asm__("FUN_0821a430");

private:
    int m_pad0[1027];
    int m_4108;
};

class CHRISegmentIdObject7Data {
public:
    void noop() __asm__("FUN_0821a7c0");
    int set3108() __asm__("FUN_0821a7ce");
    int reset3108() __asm__("FUN_0821a7e4");

private:
    int m_pad0[777];
    int m_3108;
};

class SNavData_31 {
public:
    int get4108() const __asm__("FUN_0821af40");

private:
    int m_pad0[1027];
    int m_4108;
};

class SNavData_32 {
public:
    void *addr56() __asm__("FUN_0821bf9e");
    int get6476() const __asm__("FUN_0821bff4");
    int get904() const __asm__("FUN_0821c008");
    int get4() const __asm__("FUN_0821c01c");

private:
    int m_pad0;
    int m_4;
    int m_pad1[12];
    int m_56;
    int m_pad2[211];
    int m_904;
    int m_pad3[1392];
    int m_6476;
};

class CPoiOnRouteCalculator {
public:
    int set41312() __asm__("FUN_0821c16c");
    int reset41312() __asm__("FUN_0821c184");

private:
    int m_pad0[10328];
    int m_41312;
};

class CNavDtorObj_6 {
public:
    int set9980() __asm__("FUN_0821d0b0");

private:
    int m_pad0[2495];
    int m_9980;
};

class SNavData_33 {
public:
    int reset9980() __asm__("FUN_0821d0c6");

private:
    int m_pad0[2495];
    int m_9980;
};

class SNavData_34 {
public:
    void set220(int value) __asm__("FUN_0821d484");

private:
    int m_pad0[55];
    int m_220;
};

class SNavData_35 {
public:
    int get228() const __asm__("FUN_0821d6d4");
    int get232() const __asm__("FUN_0821d6e8");
    int get236() const __asm__("FUN_0821d6fc");

private:
    int m_pad0[57];
    int m_228;
    int m_232;
    int m_236;
};

class SNavData_36 {
public:
    void set20(int value) __asm__("FUN_0821dd20");
    void set24(int value) __asm__("FUN_0821dd48");
    int value() const __asm__("FUN_0821dd58");

private:
    int m_pad0[5];
    int m_20;
    int m_24;
};

class SNavIntPair_6 {
public:
    int get4() const __asm__("FUN_0821e7d2");

private:
    int m_pad0;
    int m_4;
};

class CNavRouteListBaseBase {
public:
    void *addr288() __asm__("FUN_0821e948");

private:
    int m_pad0[72];
    int m_288;
};

class CManeuverText {
public:
    int get3240() const __asm__("FUN_0822033c");

private:
    int m_pad0[810];
    int m_3240;
};

class SNavData_37 {
public:
    int get12() const __asm__("FUN_0822076c");
    int get12_2() const __asm__("FUN_082207e0");
    int get16() const __asm__("FUN_082207f0");
    int get32() const __asm__("FUN_08220800");
    int get36() const __asm__("FUN_08220810");
    int get40() const __asm__("FUN_08220820");
    int get44() const __asm__("FUN_08220830");
    int get236() const __asm__("FUN_08220912");
    void *addr72() __asm__("FUN_0822096a");

private:
    int m_pad0[3];
    int m_12;
    int m_16;
    int m_pad1[3];
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_pad2[6];
    int m_72;
    int m_pad3[40];
    int m_236;
};

class SNavData_38 {
public:
    int get240() const __asm__("FUN_082229b0");

private:
    int m_pad0[60];
    int m_240;
};

class CPlainListHandlerBase {
public:
    void set20(int value) __asm__("FUN_08222f44");

private:
    int m_pad0[5];
    int m_20;
};

class SNavData_39 {
public:
    int get52() const __asm__("FUN_08224092");
    int set14044() __asm__("FUN_08224122");

private:
    int m_pad0[13];
    int m_52;
    int m_pad1[3497];
    int m_14044;
};

class SNavData_40 {
public:
    void set14080(int value) __asm__("FUN_0822605c");

private:
    int m_pad0[3520];
    int m_14080;
};

class CNameResultData {
public:
    int value() const __asm__("FUN_0822658c");
    void *addr4() __asm__("FUN_0822659c");
    void *addr4_2() __asm__("FUN_082265ae");
    int get272() const __asm__("FUN_08226658");
    void reset0() __asm__("FUN_08226800");

private:
    int m_0;
    int m_4;
    int m_pad0[66];
    int m_272;
};

class CTypeSet {
public:
    int get8() const __asm__("FUN_08226812");

private:
    int m_pad0[2];
    int m_8;
};

class CWayFlagList {
public:
    void reset8() __asm__("FUN_08226a70");
    void *addr4() __asm__("FUN_08226f44");
    int value() const __asm__("FUN_08226f56");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class SNavData_41 {
public:
    void *addr12() __asm__("FUN_082273b8");
    void *addr24() __asm__("FUN_082273ca");
    int get0() const __asm__("FUN_082273dc");
    int get12() const __asm__("FUN_082273ec");
    int get8() const __asm__("FUN_082273fc");
    int get36() const __asm__("FUN_08227470");
    int get40() const __asm__("FUN_08227480");
    int get44() const __asm__("FUN_08227490");

private:
    int m_0;
    int m_pad0;
    int m_8;
    int m_12;
    int m_pad1[2];
    int m_24;
    int m_pad2[2];
    int m_36;
    int m_40;
    int m_44;
};

class CJobQueue {
public:
    int get0() const __asm__("FUN_08227836");

private:
    int m_0;
};

class SNavData_42 {
public:
    void set0(int value) __asm__("FUN_082279e8");
    void set4(int value) __asm__("FUN_082279f8");
    int get0() const __asm__("FUN_08227a74");

private:
    int m_0;
    int m_4;
};

class SNavRecord_6 {
public:
    void reset0() __asm__("FUN_082282ac");
    int get0() const __asm__("FUN_082282be");

private:
    int m_0;
};

class SNavData_43 {
public:
    void *addr12() __asm__("FUN_08228370");
    void *addr24() __asm__("FUN_08228382");
    int get36() const __asm__("FUN_08228394");

private:
    int m_pad0[3];
    int m_12;
    int m_pad1[2];
    int m_24;
    int m_pad2[2];
    int m_36;
};

class SNavData_44 {
public:
    int value() const __asm__("FUN_08228cb8");
    int value_2() const __asm__("FUN_08228d78");
};

class CGrmVectorPacker {
public:
    int get0() const __asm__("FUN_0822947a");
    int get4() const __asm__("FUN_0822948a");
    int get0_2() const __asm__("FUN_082294e4");

private:
    int m_0;
    int m_4;
};

class CManeuverSigns {
public:
    void reset12() __asm__("FUN_08229728");

private:
    int m_pad0[3];
    int m_12;
};

class CSegmentClass {
public:
    void set0(int value) __asm__("FUN_08229752");

private:
    int m_0;
};

class CWhereAmIMostMsg {
public:
    int get40() const __asm__("FUN_08229d5c");

private:
    int m_pad0[10];
    int m_40;
};

class SNavData_45 {
public:
    int value() const __asm__("FUN_08229f18");
};

class CGrmRouteCalculateSingleAlternative {
public:
    int get20() const __asm__("FUN_08229fa0");

private:
    int m_pad0[5];
    int m_20;
};

class CWaySegments {
public:
    int value() const __asm__("FUN_0822a54c");
    int get980() const __asm__("FUN_0822a5c0");

private:
    int m_pad0[245];
    int m_980;
};

class SNavData_46 {
public:
    int get16() const __asm__("FUN_0822af2c");

private:
    int m_pad0[4];
    int m_16;
};

class CAvoidListQuery {
public:
    int get8() const __asm__("FUN_0822b6f8");

private:
    int m_pad0[2];
    int m_8;
};

class CRouteCorridorId {
public:
    CRouteCorridorId *self() __asm__("FUN_0822e11c");
};

class CHRISegmentIdRouteCorridorId3 {
public:
    int get0() const __asm__("FUN_0822ed8e");

private:
    int m_0;
};

class SNavData_47 {
public:
    void *addr4() __asm__("FUN_0822fc08");
    int get1068() const __asm__("FUN_0822fc1a");
    int get1072() const __asm__("FUN_0822fc2e");
    int get1076() const __asm__("FUN_0822fc42");
    int get1100() const __asm__("FUN_0822fc7e");
    int get1088() const __asm__("FUN_0822fc92");
    int get36() const __asm__("FUN_0822fd18");
    int reset1068() __asm__("FUN_0822fd48");

private:
    int m_pad0;
    int m_4;
    int m_pad1[7];
    int m_36;
    int m_pad2[257];
    int m_1068;
    int m_1072;
    int m_1076;
    int m_pad3[2];
    int m_1088;
    int m_pad4[2];
    int m_1100;
};

class CGtmTourFile {
public:
    void *addr4() __asm__("FUN_08230f20");

private:
    int m_pad0;
    int m_4;
};

class CGtmSoftDestination {
public:
    int get8() const __asm__("FUN_0823131c");
    int get52() const __asm__("FUN_08231554");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[10];
    int m_52;
};

class CGtmHeaderChunk {
public:
    int get48() const __asm__("FUN_08231974");

private:
    int m_pad0[12];
    int m_48;
};

class SNavData_48 {
public:
    void set4(int value) __asm__("FUN_0823246a");

private:
    int m_pad0;
    int m_4;
};

class CGtmTourReader {
public:
    void *addr4() __asm__("FUN_08232d40");

private:
    int m_pad0;
    int m_4;
};

class SNavData_49 {
public:
    int get1068() const __asm__("FUN_08233e68");

private:
    int m_pad0[267];
    int m_1068;
};

class CNdlPageHandle {
public:
    void reset0() __asm__("FUN_082341d0");
    int get0() const __asm__("FUN_082341e2");
    int get0_2() const __asm__("FUN_082341f2");

private:
    int m_0;
};

class CNdlManagerBase {
public:
    int get0() const __asm__("FUN_08234262");
    int get40() const __asm__("FUN_08234272");
    int get0_2() const __asm__("FUN_08234282");
    void noop() __asm__("FUN_08234292");

private:
    int m_0;
    int m_pad0[9];
    int m_40;
};

class SNavData_50 {
public:
    int get4() const __asm__("FUN_08235f24");
    void *addr40() __asm__("FUN_08235f60");

private:
    int m_pad0;
    int m_4;
    int m_pad1[8];
    int m_40;
};

class SNavRecord_7 {
public:
    void noop() __asm__("FUN_08236bf4");
};

class SNavData_51 {
public:
    int get4() const __asm__("FUN_08236e3c");

private:
    int m_pad0;
    int m_4;
};

class INdlJob {
public:
    int get12() const __asm__("FUN_082371d0");

private:
    int m_pad0[3];
    int m_12;
};

class CNdlLoadRequest {
public:
    int get44() const __asm__("FUN_08237290");

private:
    int m_pad0[11];
    int m_44;
};

class CNavDerived {
public:
    int get4() const __asm__("FUN_08237f74");

private:
    int m_pad0;
    int m_4;
};

class CScoutOption {
public:
    void set4(int value) __asm__("FUN_0823a8b0");

private:
    int m_pad0;
    int m_4;
};

class SNavData_52 {
public:
    int get112() const __asm__("FUN_082460a4");

private:
    int m_pad0[28];
    int m_112;
};

class CTwid {
public:
    int get8() const __asm__("FUN_082866f2");
    int get4() const __asm__("FUN_08286702");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class CLaneRoute {
public:
    int reset196() __asm__("FUN_08286852");

private:
    int m_pad0[49];
    int m_196;
};

class CSymbolKinds {
public:
    void reset0() __asm__("FUN_08289aac");

private:
    int m_0;
};

class CSignPost {
public:
    CSignPost *self() __asm__("FUN_08289e1c");
    CSignPost *self_2() __asm__("FUN_08289e2c");
};

class CTtiNameList {
public:
    int get16() const __asm__("FUN_0828a090");

private:
    int m_pad0[4];
    int m_16;
};

class CTtiNameListBase {
public:
    CTtiNameListBase *self() __asm__("FUN_0828a778");
};

class CManeuverSign {
public:
    int reset324() __asm__("FUN_0828b182");

private:
    int m_pad0[81];
    int m_324;
};

class CManeuverTexts {
public:
    int get252() const __asm__("FUN_0828b2c4");
    CManeuverTexts *self() __asm__("FUN_0828b2d8");

private:
    int m_pad0[63];
    int m_252;
};

class SNavData_53 {
public:
    void set1792(signed char value) __asm__("FUN_0828be68");

private:
    int m_pad0[448];
    signed char m_1792;
};

class SNavData_54 {
public:
    int get12() const __asm__("FUN_0828c400");
    int get16() const __asm__("FUN_0828c410");

private:
    int m_pad0[3];
    int m_12;
    int m_16;
};

class CRGManElement {
public:
    int get20() const __asm__("FUN_0828c420");
    void *addr20() __asm__("FUN_0828c430");
    void *addr24() __asm__("FUN_0828c442");

private:
    int m_pad0[5];
    int m_20;
    int m_24;
};

class SNavData_55 {
public:
    void noop() __asm__("FUN_0828c7d4");
};

class CSegmentReader {
public:
    void set0(int value) __asm__("FUN_0828cba2");

private:
    int m_0;
};

class CXacSegment {
public:
    int get260() const __asm__("FUN_0828e2f4");

private:
    int m_pad0[65];
    int m_260;
};

class CTurnPredicate {
public:
    void reset0() __asm__("FUN_0828f836");
    void noop() __asm__("FUN_0828f848");
    void reset0_2() __asm__("FUN_0828f856");

private:
    int m_0;
};

class SNavData_56 {
public:
    int get324() const __asm__("FUN_0828f8ac");

private:
    int m_pad0[81];
    int m_324;
};

class SNavData_57 {
public:
    int get16() const __asm__("FUN_0829438c");
    SNavData_57 *self() __asm__("FUN_082943cc");
    SNavData_57 *self_2() __asm__("FUN_082943dc");
    int get0() const __asm__("FUN_082943ec");

private:
    int m_0;
    int m_pad0[3];
    int m_16;
};

class CSideElement {
public:
    int reset444() __asm__("FUN_08294694");

private:
    int m_pad0[111];
    int m_444;
};

class CWayListBaseBase {
public:
    int get444() const __asm__("FUN_082946aa");
    int get676() const __asm__("FUN_082947be");
    int value() const __asm__("FUN_08294844");

private:
    int m_pad0[111];
    int m_444;
    int m_pad1[57];
    int m_676;
};

class SNavIntPair_8 {
public:
    int value() const __asm__("FUN_08295a54");
    void noop() __asm__("FUN_08295a76");
};

class SNavData_58 {
public:
    int reset81928() __asm__("FUN_08297328");
    int get82076() const __asm__("FUN_082973d4");

private:
    int m_pad0[20482];
    int m_81928;
    int m_pad1[36];
    int m_82076;
};

class SNavData_59 {
public:
    void reset16() __asm__("FUN_082990fe");

private:
    int m_pad0[4];
    int m_16;
};

class SNavData_60 {
public:
    int value() const __asm__("FUN_0829acf0");
    int value_2() const __asm__("FUN_0829ad00");
    void noop() __asm__("FUN_0829ad10");
};

class CRouteOption {
public:
    void noop() __asm__("FUN_0829b0ec");
    void noop_2() __asm__("FUN_0829b0fa");
};

class SNavData_61 {
public:
    SNavData_61 *self() __asm__("FUN_0829b24c");
};

class SNavData_62 {
public:
    SNavData_62 *self() __asm__("FUN_0829c3c0");
};

class SNavData_63 {
public:
    int get0() const __asm__("FUN_0829d4fc");
    int get4() const __asm__("FUN_0829d50c");
    int value() const __asm__("FUN_0829d51c");
    int get36() const __asm__("FUN_0829d558");
    int get60() const __asm__("FUN_0829d568");

private:
    int m_0;
    int m_4;
    int m_pad0[7];
    int m_36;
    int m_pad1[5];
    int m_60;
};

class SNavData_64 {
public:
    int value() const __asm__("FUN_082a214c");
};

class SNavData_65 {
public:
    SNavData_65 *self() __asm__("FUN_082a4190");
    SNavData_65 *self_2() __asm__("FUN_082a41a0");
    int get12() const __asm__("FUN_082a41b0");
    SNavData_65 *self_3() __asm__("FUN_082a41f8");
    void *addr48() __asm__("FUN_082a4208");
    void *addr632() __asm__("FUN_082a421a");
    void *addr6108() __asm__("FUN_082a422e");

private:
    int m_pad0[3];
    int m_12;
    int m_pad1[8];
    int m_48;
    int m_pad2[145];
    int m_632;
    int m_pad3[1368];
    int m_6108;
};

class SNavData_66 {
public:
    int get4() const __asm__("FUN_082a4470");
    void *addr8() __asm__("FUN_082a4480");
    void set0(int value) __asm__("FUN_082a4638");
    void noop() __asm__("FUN_082a4798");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CManeuverLanes {
public:
    void reset0() __asm__("FUN_082a4eb4");

private:
    int m_0;
};

class SNavData_67 {
public:
    int get14372() const __asm__("FUN_082a7148");

private:
    int m_pad0[3593];
    int m_14372;
};

class SNavData_68 {
public:
    int get108() const __asm__("FUN_082acc64");

private:
    int m_pad0[27];
    int m_108;
};

class SNavData_69 {
public:
    int get24() const __asm__("FUN_082ad0cc");

private:
    int m_pad0[6];
    int m_24;
};

class SNavData_70 {
public:
    void *addr20() __asm__("FUN_082ad9b8");

private:
    int m_pad0[5];
    int m_20;
};

class SNavData_71 {
public:
    void *addr21() __asm__("FUN_082ad9ca");
    void *addr21_2() __asm__("FUN_082ad9dc");
    int get16() const __asm__("FUN_082ad9ee");

private:
    int m_pad0[4];
    int m_16;
    char m_pad1[1];
    signed char m_21;
};

class SNavData_72 {
public:
    void *addr40() __asm__("FUN_082b521c");

private:
    int m_pad0[10];
    int m_40;
};

class CSpeechRequestObject {
public:
    int get68() const __asm__("FUN_082b6f6c");

private:
    int m_pad0[17];
    int m_68;
};

class CSymbolMessage {
public:
    void set512(int value) __asm__("FUN_082ba984");

private:
    int m_pad0[128];
    int m_512;
};

class SNavData_73 {
public:
    void noop() __asm__("FUN_082bb1c4");
};

class CSpeechState {
public:
    void noop() __asm__("FUN_082bb924");
};

class SNavData_74 {
public:
    void reset0() __asm__("FUN_082bb932");
    void set4(int value) __asm__("FUN_082bb968");

private:
    int m_0;
    int m_4;
};

class SNavData_75 {
public:
    int get4() const __asm__("FUN_082bbc3c");
    int get12() const __asm__("FUN_082bbc4c");

private:
    int m_pad0;
    int m_4;
    int m_pad1;
    int m_12;
};

class CRGRPELink {
public:
    int get0() const __asm__("FUN_082bbc5c");
    int get32() const __asm__("FUN_082bbc6c");

private:
    int m_0;
    int m_pad0[7];
    int m_32;
};

class SNavData_76 {
public:
    void *addr1036() __asm__("FUN_082bbe9c");
    int get1004() const __asm__("FUN_082bbf04");

private:
    int m_pad0[251];
    int m_1004;
    int m_pad1[7];
    int m_1036;
};

class IManeuverScreen {
public:
    void *addr12() __asm__("FUN_082bc7d4");

private:
    int m_pad0[3];
    int m_12;
};

class C082bc844 {
public:
    int get1764() const __asm__("FUN_082bc80c");
    int get8() const __asm__("FUN_082bc820");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[438];
    int m_1764;
};

class CManeuverScreen {
public:
    int value() const __asm__("FUN_082bc88c");
};

class SNavData_77 {
public:
    int get0() const __asm__("FUN_082bd108");

private:
    int m_0;
};

class SNavData_78 {
public:
    int get684() const __asm__("FUN_082bd450");

private:
    int m_pad0[171];
    int m_684;
};

class SNavData_79 {
public:
    void set8(int value) __asm__("FUN_082bd6c8");

private:
    int m_pad0[2];
    int m_8;
};

class CIManeuverScreen3 {
public:
    int value() const __asm__("FUN_082beed0");
};

class SNavData_80 {
public:
    void *addr88() __asm__("FUN_082bf682");
    SNavData_80 *self() __asm__("FUN_082bf694");

private:
    int m_pad0[22];
    int m_88;
};

class CRGRPEBase {
public:
    int get84() const __asm__("FUN_082c1bc8");
    int value() const __asm__("FUN_082c1ccc");

private:
    int m_pad0[21];
    int m_84;
};

class CGuidanceLock {
public:
    void set0(int value) __asm__("FUN_082c1e9e");
    void noop() __asm__("FUN_082c1eae");

private:
    int m_0;
};

class SNavData_81 {
public:
    void reset0() __asm__("FUN_082c20f0");
    int get0() const __asm__("FUN_082c2116");

private:
    int m_0;
};

class CNavPointObject2 {
public:
    int get260() const __asm__("FUN_082c250c");
    int reset260() __asm__("FUN_082c2520");

private:
    int m_pad0[65];
    int m_260;
};

class SNavData_82 {
public:
    int reset260() __asm__("FUN_082c2b8c");

private:
    int m_pad0[65];
    int m_260;
};

class CNavWay {
public:
    void set0(int value) __asm__("FUN_082c2ecc");

private:
    int m_0;
};

class SNavData_83 {
public:
    int get8() const __asm__("FUN_082c327c");

private:
    int m_pad0[2];
    int m_8;
};

class SNavData_84 {
public:
    int get4() const __asm__("FUN_082c4512");

private:
    int m_pad0;
    int m_4;
};

class CRGManeuverTable {
public:
    void noop() __asm__("FUN_082c469c");
    void noop_2() __asm__("FUN_082c46aa");
};

class CManeuverResult {
public:
    int get0() const __asm__("FUN_082c4804");

private:
    int m_0;
};

class SNavIntPair_14 {
public:
    int get6104() const __asm__("FUN_082c56a0");

private:
    int m_pad0[1526];
    int m_6104;
};

class CPassedWaysBaseBaseBase {
public:
    void set4() __asm__("FUN_082c8a9c");

private:
    int m_pad0;
    short m_4;
};

class SPassedWaysBase {
public:
    int get804() const __asm__("FUN_082c8bca");
    int value() const __asm__("FUN_082c8bde");

private:
    int m_pad0[201];
    int m_804;
};

class SNavData_85 {
public:
    void reset4() __asm__("FUN_082cbfc8");

private:
    int m_pad0;
    int m_4;
};

class SNavData_86 {
public:
    void set0(int value) __asm__("FUN_082cc3bc");
    void set4(int value) __asm__("FUN_082cc3cc");

private:
    int m_0;
    int m_4;
};

class CRoundaboutObject4 {
public:
    void *addr24() __asm__("FUN_082cc8c0");
    void reset0() __asm__("FUN_082cc8d2");

private:
    int m_0;
    int m_pad0[5];
    int m_24;
};

class SNavData_87 {
public:
    SNavData_87 *self() __asm__("FUN_082ccc94");
    SNavData_87 *self_2() __asm__("FUN_082ccca4");
};

class SNavRecord_9 {
public:
    int get12() const __asm__("FUN_082cdfd2");

private:
    int m_pad0[3];
    int m_12;
};

class CRoundaboutObject10 {
public:
    CRoundaboutObject10 *self() __asm__("FUN_082cfaf8");
};

class SNavData_88 {
public:
    void noop() __asm__("FUN_082d1530");
};

class SNavData_89 {
public:
    int get0() const __asm__("FUN_082d180c");
    int get796() const __asm__("FUN_082d181c");
    int get12() const __asm__("FUN_082d1844");

private:
    int m_0;
    int m_pad0[2];
    int m_12;
    int m_pad1[195];
    int m_796;
};

class SNavRecord_10 {
public:
    void noop() __asm__("FUN_082d19a8");
};

class CRoundaboutObject12 {
public:
    void noop() __asm__("FUN_082d1d4c");
};

class SNavData_90 {
public:
    void noop() __asm__("FUN_082d1f76");
};

class CRGOptionReader {
public:
    void noop() __asm__("FUN_082d20b0");
};

class SNavData_91 {
public:
    int get0() const __asm__("FUN_082d5008");

private:
    int m_0;
};

class CRGLaneStage1 {
public:
    int get24() const __asm__("FUN_082e6a72");
    int get28() const __asm__("FUN_082e6a82");

private:
    int m_pad0[6];
    int m_24;
    int m_28;
};

class SNavData_92 {
public:
    SNavData_92 *self() __asm__("FUN_082e72bc");
};

class CRoundaboutObject16 {
public:
    void *addr8() __asm__("FUN_082e72cc");
    void *addr12() __asm__("FUN_082e72de");
    int get452() const __asm__("FUN_082e7540");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
    int m_pad1[109];
    int m_452;
};

class SNavData_93 {
public:
    void set2880(int value) __asm__("FUN_082e83ec");
    void set2884(int value) __asm__("FUN_082e8400");
    void set2888(int value) __asm__("FUN_082e8414");

private:
    int m_pad0[720];
    int m_2880;
    int m_2884;
    int m_2888;
};

class CLaneRecord {
public:
    int reset2372() __asm__("FUN_082e86da");

private:
    int m_pad0[593];
    int m_2372;
};

class SNavRecord_11 {
public:
    void set0(int value) __asm__("FUN_082e9d80");
    void set4(signed char value) __asm__("FUN_082e9d90");

private:
    int m_0;
    signed char m_4;
};

class CRGJunctionArms8Data {
public:
    int get20() const __asm__("FUN_082ea7cc");

private:
    int m_pad0[5];
    int m_20;
};

class SNavData_94 {
public:
    int value() const __asm__("FUN_082ec714");
};

class SNavData_95 {
public:
    int value() const __asm__("FUN_082ecd50");
};

class CRGLaneSignData {
public:
    void reset0() __asm__("FUN_082ed144");
    void *addr212() __asm__("FUN_082ed156");
    void *addr220() __asm__("FUN_082ed16a");

private:
    int m_0;
    int m_pad0[52];
    int m_212;
    int m_pad1;
    int m_220;
};

class SNavData_96 {
public:
    int reset796() __asm__("FUN_082ed27c");
    int value() const __asm__("FUN_082ed2ec");

private:
    int m_pad0[199];
    int m_796;
};

class SNavData_97 {
public:
    int value() const __asm__("FUN_082ede62");
    int reset1216() __asm__("FUN_082ede72");
    int reset404() __asm__("FUN_082ede88");
    int get404() const __asm__("FUN_082edfdc");

private:
    int m_pad0[101];
    int m_404;
    int m_pad1[202];
    int m_1216;
};

class CNavObject_13 {
public:
    int get12() const __asm__("FUN_082ee846");
    void set4(int value) __asm__("FUN_082ee856");
    void set4_2(int value) __asm__("FUN_082ee866");

private:
    int m_pad0;
    int m_4;
    int m_pad1;
    int m_12;
};

class CRGLaneMarksDataBase {
public:
    int value() const __asm__("FUN_082ef842");
};

class SNavData_98 {
public:
    int value() const __asm__("FUN_082f1ce4");
    int value_2() const __asm__("FUN_082f1d18");
    int value_3() const __asm__("FUN_082f1d54");
    void set4(int value) __asm__("FUN_082f1f06");
    int get8() const __asm__("FUN_082f1fe0");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class CSecJob {
public:
    int get0() const __asm__("FUN_082f1ed4");
    void set0(int value) __asm__("FUN_082f1ee4");
    void *addr8() __asm__("FUN_082f1ef4");

private:
    int m_0;
    int m_pad0;
    int m_8;
};

class CRoundaboutObject31 {
public:
    void reset8() __asm__("FUN_082f2fbc");

private:
    int m_pad0[2];
    int m_8;
};

class SNavData_99 {
public:
    void noop() __asm__("FUN_082f367c");
    void set12(int value) __asm__("FUN_082f368a");
    int get36() const __asm__("FUN_082f369a");
    int get40() const __asm__("FUN_082f36aa");
    void *addr60() __asm__("FUN_082f36de");
    void *addr108() __asm__("FUN_082f3714");
    void *addr112() __asm__("FUN_082f3726");

private:
    int m_pad0[3];
    int m_12;
    int m_pad1[5];
    int m_36;
    int m_40;
    int m_pad2[4];
    int m_60;
    int m_pad3[11];
    int m_108;
    int m_112;
};

class SNavData_100 {
public:
    int get8() const __asm__("FUN_082f3f8c");

private:
    int m_pad0[2];
    int m_8;
};

class SNavData_101 {
public:
    void set32(int value) __asm__("FUN_082f6adc");

private:
    int m_pad0[8];
    int m_32;
};

class SNavData_102 {
public:
    int get32() const __asm__("FUN_082f7f6c");

private:
    int m_pad0[8];
    int m_32;
};

class SNavData_103 {
public:
    int get392() const __asm__("FUN_083007d0");

private:
    int m_pad0[98];
    int m_392;
};

class SNavData_104 {
public:
    int get0() const __asm__("FUN_083010c4");
    void set0(int value) __asm__("FUN_083010d4");
    int get8() const __asm__("FUN_083010e4");
    int get12() const __asm__("FUN_083010f4");
    int get16() const __asm__("FUN_08301104");
    int get20() const __asm__("FUN_08301114");
    int get24() const __asm__("FUN_08301124");
    int get28() const __asm__("FUN_08301146");

private:
    int m_0;
    int m_pad0;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CStreetInfoSourceBase {
public:
    void noop() __asm__("FUN_083047d4");
};

class CHBBinaryPtr {
public:
    void noop() __asm__("FUN_083221e0");
    int get0() const __asm__("FUN_083221ee");
    void set0(int value) __asm__("FUN_0832253c");

private:
    int m_0;
};

class CHBSqlResult {
public:
    void set0(int value) __asm__("FUN_08323508");
    void set0_2(int value) __asm__("FUN_08323518");

private:
    int m_0;
};

class CGSignPostElement {
public:
    int get4() const __asm__("FUN_08336a08");

private:
    int m_pad0;
    int m_4;
};

class CNavSignTextData {
public:
    int get4() const __asm__("FUN_08336a4c");

private:
    int m_pad0;
    int m_4;
};

class CGSignPostRoadInfo {
public:
    void *addr44() __asm__("FUN_08336bf4");
    void *addr48() __asm__("FUN_08336c06");
    int get4() const __asm__("FUN_08336c18");

private:
    int m_pad0;
    int m_4;
    int m_pad1[9];
    int m_44;
    int m_48;
};

class CNavTextInfo {
public:
    void noop() __asm__("FUN_08339242");
};

class SNavData_105 {
public:
    int get8() const __asm__("FUN_0833c83e");
    int get12() const __asm__("FUN_0833c84e");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
};

class CGManeuverElement {
public:
    void noop() __asm__("FUN_0833fa22");
};

class CGManeuverEntries {
public:
    int get0() const __asm__("FUN_0833fac0");

private:
    int m_0;
};

class R08119564S {
public:
    void noop() __asm__("FUN_0834043a");
};

class CNavSignpostBase {
public:
    CNavSignpostBase *self() __asm__("FUN_08340e30");
    int get0() const __asm__("FUN_08340e40");

private:
    int m_0;
};

class SNavData_106 {
public:
    SNavData_106 *self() __asm__("FUN_083417c8");
    SNavData_106 *self_2() __asm__("FUN_083417d8");
    int get0() const __asm__("FUN_083417e8");

private:
    int m_0;
};

class CNavVoiceList {
public:
    void noop() __asm__("FUN_0834557e");
};

class SNavData_107 {
public:
    void *addr28() __asm__("FUN_08569044");
    void *addr56() __asm__("FUN_08569056");
    void *addr84() __asm__("FUN_08569068");

private:
    int m_pad0[7];
    int m_28;
    int m_pad1[6];
    int m_56;
    int m_pad2[6];
    int m_84;
};

class CMapScrollDataListener {
public:
    void *addr112() __asm__("FUN_0856907a");

private:
    int m_pad0[28];
    int m_112;
};

class SNavData_108 {
public:
    void *addr240() __asm__("FUN_08569b9a");

private:
    int m_pad0[60];
    int m_240;
};

class SNavIntPair_22 {
public:
    void noop() __asm__("FUN_0856d68a");
};

class CPersistentNavState {
public:
    void set24(int value) __asm__("FUN_0856dd04");

private:
    int m_pad0[6];
    int m_24;
};

class SNavData_109 {
public:
    int get0() const __asm__("FUN_0856f770");
    int get24() const __asm__("FUN_0856f780");

private:
    int m_0;
    int m_pad0[5];
    int m_24;
};

class SNavData_110 {
public:
    void *addr120() __asm__("FUN_08585fd0");

private:
    int m_pad0[30];
    int m_120;
};

class CSPHNavRRDCtrl {
public:
    int value() const __asm__("FUN_08592884");
};

class SNavData_111 {
public:
    SNavData_111 *self() __asm__("FUN_085944cc");
};

class CNavPoiFilterOption {
public:
    void *addr4644() __asm__("FUN_0859755c");

private:
    int m_pad0[1161];
    int m_4644;
};

class SNavData_112 {
public:
    int get12() const __asm__("FUN_0859c3a0");
    int get16() const __asm__("FUN_0859c3b0");

private:
    int m_pad0[3];
    int m_12;
    int m_16;
};

class SNavData_113 {
public:
    int get52() const __asm__("FUN_085b0130");

private:
    int m_pad0[13];
    int m_52;
};

class SNavData_114 {
public:
    void *addr4() __asm__("FUN_08d31848");

private:
    int m_pad0;
    int m_4;
};

class CGMapRouteCard {
public:
    int get48() const __asm__("FUN_08d65da0");

private:
    int m_pad0[12];
    int m_48;
};

class CGMapRouteDescriptor {
public:
    int get4() const __asm__("FUN_08d660dc");
    int get28() const __asm__("FUN_08d660ec");

private:
    int m_pad0;
    int m_4;
    int m_pad1[5];
    int m_28;
};

class SNavData_115 {
public:
    int get36() const __asm__("FUN_08d66120");
    int get40() const __asm__("FUN_08d66130");

private:
    int m_pad0[9];
    int m_36;
    int m_40;
};

class CNavInterface_2 {
public:
    int value() const __asm__("FUN_08d7a234");
    int get24() const __asm__("FUN_08d7a2a4");
    int get28() const __asm__("FUN_08d7a2b4");

private:
    int m_pad0[6];
    int m_24;
    int m_28;
};

class CGNavDevEvent {
public:
    int get0() const __asm__("FUN_08d7b992");
    void set4(int value) __asm__("FUN_08d7b9a2");
    int get4() const __asm__("FUN_08d7b9b2");

private:
    int m_0;
    int m_4;
};

class CGNavDevUpdateNodeCommand {
public:
    void set420(int value) __asm__("FUN_08d8ddcc");

private:
    int m_pad0[105];
    int m_420;
};

class SNavData_116 {
public:
    void set0(int value) __asm__("FUN_08d91a94");
    void set4(int value) __asm__("FUN_08d91aa4");
    void set8(int value) __asm__("FUN_08d91ab4");
    void set12(int value) __asm__("FUN_08d91ac4");
    void set16(int value) __asm__("FUN_08d91ad4");
    void set20(int value) __asm__("FUN_08d91ae4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CNavInterface_3 {
public:
    int value() const __asm__("FUN_08d91b30");
};

class CNavInterface_4 {
public:
    void noop() __asm__("FUN_08d97468");
    int value() const __asm__("FUN_08d97478");
    void noop_2() __asm__("FUN_08d978ac");
    void noop_3() __asm__("FUN_08d9795c");
};

class CNavDtorObj_11 {
public:
    CNavDtorObj_11 *self() __asm__("FUN_08d9fc08");
};

class CGNavDevNotifications {
public:
    void set0(int value) __asm__("FUN_08da06fc");

private:
    int m_0;
};

class CGNavDevVicinityDescriptionGet {
public:
    void set216(int value) __asm__("FUN_08da250c");

private:
    int m_pad0[54];
    int m_216;
};

class CSGTMCNotificationAttributes {
public:
    void reset0() __asm__("FUN_08da4ffe");

private:
    int m_0;
};

class SNavData_117 {
public:
    int get8() const __asm__("FUN_08da8814");

private:
    int m_pad0[2];
    int m_8;
};

class CStreetDescription {
public:
    int get188() const __asm__("FUN_08da896c");

private:
    int m_pad0[47];
    int m_188;
};

class SNavData_118 {
public:
    void *addr4800() __asm__("FUN_08dabe5c");

private:
    int m_pad0[1200];
    int m_4800;
};

class CMapScrollFrameRateObjectData {
public:
    int get12() const __asm__("FUN_08dad354");
    int get8() const __asm__("FUN_08dad364");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
};

class CGNavDevStateBase {
public:
    void set0(int value) __asm__("FUN_08dad374");

private:
    int m_0;
};

class CNavCommandObject {
public:
    void set8(int value) __asm__("FUN_08dae714");

private:
    int m_pad0[2];
    int m_8;
};

class CSNavHmiTriggerBase {
public:
    void reset0() __asm__("FUN_08db702c");
    void noop() __asm__("FUN_08db703e");

private:
    int m_0;
};

class CGSNavHmiAttribute {
public:
    void reset0() __asm__("FUN_08db70e8");

private:
    int m_0;
};

class CGSNavHmiListReference {
public:
    void reset0() __asm__("FUN_08db70fa");
    void reset0_2() __asm__("FUN_08db710c");
    void reset0_3() __asm__("FUN_08db711e");

private:
    int m_0;
};

class CGSNavHmiSelectionReference {
public:
    void reset0() __asm__("FUN_08db7130");
    void reset0_2() __asm__("FUN_08db7142");

private:
    int m_0;
};

class CNavInitObj_24 {
public:
    void reset0() __asm__("FUN_08db89a0");

private:
    int m_0;
};

class SNavStringHolder7 {
public:
    void reset0() __asm__("FUN_08db89b2");

private:
    int m_0;
};

class SNavStringHolder8 {
public:
    void reset0() __asm__("FUN_08db8a4c");

private:
    int m_0;
};

class SNavStringHolder9 {
public:
    void reset0() __asm__("FUN_08db8a5e");

private:
    int m_0;
};

class CNavInitObj_29 {
public:
    void reset0() __asm__("FUN_08dbf088");

private:
    int m_0;
};

class CGSNavAppAccessData {
public:
    void reset0() __asm__("FUN_08dbf09a");

private:
    int m_0;
};

class CNavInitObj_30 {
public:
    void reset0() __asm__("FUN_08dc04e4");

private:
    int m_0;
};

class CGSNavFileData {
public:
    void reset0() __asm__("FUN_08dc04f6");

private:
    int m_0;
};

class CGSNavPhonemeLocation {
public:
    void set8(int value) __asm__("FUN_08dc6cf8");

private:
    int m_pad0[2];
    int m_8;
};

class CSGMapAppNotificationAttributes {
public:
    void reset0() __asm__("FUN_08dcc252");

private:
    int m_0;
};

class CSGNavRouteMemoryNotificationAttributes {
public:
    void reset0() __asm__("FUN_08dcd176");

private:
    int m_0;
};

class CSGSNavNotificationAttributes {
public:
    void reset0() __asm__("FUN_08dd08b6");

private:
    int m_0;
};

class CSGMostSubsystemNotificationAttributes {
public:
    void reset0() __asm__("FUN_08dd402e");

private:
    int m_0;
};

class SNavData_119 {
public:
    SNavData_119 *self() __asm__("FUN_08dd6948");
};

class CHBDeviceIDData {
public:
    void noop() __asm__("FUN_08dda882");
};

class CHBMOSTErrorData {
public:
    void noop() __asm__("FUN_08ddaad2");
};

class CHBMprcEvent {
public:
    void noop() __asm__("FUN_08de9104");
};

class CHBNetBlockInformationNotificationAttributes {
public:
    void reset0() __asm__("FUN_08dea882");

private:
    int m_0;
};

class M08dd7528_0 {
public:
    void noop() __asm__("FUN_08deb664");
};

class M08dd7528_1 {
public:
    void noop() __asm__("FUN_08deb74a");
};

class CHBMOSTDiagnosticsNotificationAttributes {
public:
    void reset0() __asm__("FUN_08decef6");

private:
    int m_0;
};

class CSGNetworkMasterDiagnosticsClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_08def126");

private:
    int m_0;
};

class SNavData_120 {
public:
    int get28() const __asm__("FUN_08df0450");

private:
    int m_pad0[7];
    int m_28;
};

class SNavData_121 {
public:
    int get32() const __asm__("FUN_08e325fc");

private:
    int m_pad0[8];
    int m_32;
};

class SNavData_122 {
public:
    int get40() const __asm__("FUN_08e33564");

private:
    int m_pad0[10];
    int m_40;
};

class SNavData_123 {
public:
    int get20() const __asm__("FUN_08e34ce8");

private:
    int m_pad0[5];
    int m_20;
};

class SNavData_124 {
public:
    int get20() const __asm__("FUN_08e37d7c");

private:
    int m_pad0[5];
    int m_20;
};

class SNavData_125 {
public:
    int get8() const __asm__("FUN_08e38a58");

private:
    int m_pad0[2];
    int m_8;
};

class CNavLocationDescriptor {
public:
    void *addr68() __asm__("FUN_08e3a2f4");

private:
    int m_pad0[17];
    int m_68;
};

class SNavData_126 {
public:
    int get20() const __asm__("FUN_08e3b7b8");

private:
    int m_pad0[5];
    int m_20;
};

class SNavData_127 {
public:
    int get4() const __asm__("FUN_08e3cf6c");
    void reset4() __asm__("FUN_08e3cf7c");

private:
    int m_pad0;
    int m_4;
};

class SNavData_128 {
public:
    int get8() const __asm__("FUN_08e3d26c");

private:
    int m_pad0[2];
    int m_8;
};

class SNavData_129 {
public:
    int get24() const __asm__("FUN_08e3dac4");

private:
    int m_pad0[6];
    int m_24;
};

class SNavData_130 {
public:
    int get12() const __asm__("FUN_08e3e0ac");

private:
    int m_pad0[3];
    int m_12;
};

class SNavData_131 {
public:
    int get8() const __asm__("FUN_08e3f3b0");

private:
    int m_pad0[2];
    int m_8;
};

class CSNavOnOffShutDownServiceNotificationAttributes {
public:
    void reset0() __asm__("FUN_08e4563e");

private:
    int m_0;
};

class CSNCTMCTunerNotificationAttributes {
public:
    void reset0() __asm__("FUN_08e4ac3a");

private:
    int m_0;
};

class CSNCSDTPNotificationAttributes {
public:
    void reset0() __asm__("FUN_08e4c2c6");

private:
    int m_0;
};

class CSNCPowerOnOffNotificationAttributes {
public:
    void reset0() __asm__("FUN_08e4dafa");

private:
    int m_0;
};

class CNavDtorBaseA24 {
public:
    int get36() const __asm__("FUN_08e5b098");

private:
    int m_pad0[9];
    int m_36;
};

class CLinearizer {
public:
    int get8() const __asm__("FUN_08e5b29c");

private:
    int m_pad0[2];
    int m_8;
};

class CGrammarFeatures {
public:
    int get0() const __asm__("FUN_08e5ccbc");

private:
    int m_0;
};

class CNavBase20 {
public:
    int get40() const __asm__("FUN_08e5d9a8");

private:
    int m_pad0[10];
    int m_40;
};

class SNavData_132 {
public:
    void *addr76() __asm__("FUN_08e5db54");

private:
    int m_pad0[19];
    int m_76;
};

class CUnifyStateGuard {
public:
    int get28() const __asm__("FUN_08e5dbe6");

private:
    int m_pad0[7];
    int m_28;
};

class CConstraintIterator {
public:
    int get28() const __asm__("FUN_08e5dc74");

private:
    int m_pad0[7];
    int m_28;
};

class CUnifyEngine {
public:
    int get4() const __asm__("FUN_08e5dd42");

private:
    int m_pad0;
    int m_4;
};

class CFeatureRefObject2 {
public:
    int get0() const __asm__("FUN_08e5dffc");

private:
    int m_0;
};

class CCurNodeRef {
public:
    void reset0() __asm__("FUN_08e711e2");
    void set0(int value) __asm__("FUN_08e711f4");
    int get0() const __asm__("FUN_08e7121c");

private:
    int m_0;
};

class CKeyNode {
public:
    void set12(int value) __asm__("FUN_08e73154");

private:
    int m_pad0[3];
    int m_12;
};

class SNavData_133 {
public:
    void set12(int value) __asm__("FUN_08e7d870");

private:
    int m_pad0[3];
    int m_12;
};

class SNavData_134 {
public:
    int get0() const __asm__("FUN_08e7e160");
    int get4() const __asm__("FUN_08e7e170");

private:
    int m_0;
    int m_4;
};

class SNavData_135 {
public:
    SNavData_135 *self() __asm__("FUN_08e7e660");
};

class CNavObject_11 {
public:
    int value() const __asm__("FUN_08e7e8b0");
};

class CNavInterface_5 {
public:
    int value() const __asm__("FUN_08e7f074");
    int value_2() const __asm__("FUN_08e7fa24");
};

class CNavObject_12 {
public:
    int value() const __asm__("FUN_08e801c0");
};

class SNavData_136 {
public:
    int get0() const __asm__("FUN_08e80890");

private:
    int m_0;
};

class TCdmDirectoryIteratorBaseBase {
public:
    void noop() __asm__("FUN_08e8eaa4");
    void noop_2() __asm__("FUN_08e8eab2");
};

class SNavData_137 {
public:
    void reset0() __asm__("FUN_08e9026c");
    void noop() __asm__("FUN_08e9027e");

private:
    int m_0;
};

class CCdmMultiDatabaseAccess {
public:
    void set32() __asm__("FUN_08e91690");

private:
    int m_pad0[8];
    int m_32;
};

class SNavData_138 {
public:
    int get0() const __asm__("FUN_08e93448");

private:
    int m_0;
};

class SNavData_139 {
public:
    int get10396() const __asm__("FUN_08e93f58");

private:
    int m_pad0[2599];
    int m_10396;
};

class SNavData_140 {
public:
    int value() const __asm__("FUN_08e94628");
};

class SNavData_141 {
public:
    void set0(int value) __asm__("FUN_08e94ac8");

private:
    int m_0;
};

class SNavData_142 {
public:
    int get8() const __asm__("FUN_08e981c8");
    void set8(int value) __asm__("FUN_08e981d8");
    int get28() const __asm__("FUN_08e981e8");
    void set28(int value) __asm__("FUN_08e981f8");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[4];
    int m_28;
};

class CCdmAttachJob {
public:
    void set28(int value) __asm__("FUN_08e9b388");

private:
    int m_pad0[7];
    int m_28;
};

class CMostBuffer {
public:
    int get4() const __asm__("FUN_08e9cbb0");
    void noop() __asm__("FUN_08e9cbd2");
    int get0() const __asm__("FUN_08e9cbe0");

private:
    int m_0;
    int m_4;
};

class CTextWriter {
public:
    int get4() const __asm__("FUN_08e9cc64");

private:
    int m_pad0;
    int m_4;
};

class SNavData_143 {
public:
    int get0() const __asm__("FUN_08e9cd44");

private:
    int m_0;
};

class CMessageWriter {
public:
    int get8() const __asm__("FUN_08e9cda4");

private:
    int m_pad0[2];
    int m_8;
};

class CNavTextList {
public:
    int get8() const __asm__("FUN_08e9e1c2");
    int get484() const __asm__("FUN_08e9e338");
    int value() const __asm__("FUN_08e9e440");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[118];
    int m_484;
};

class CLocationDescriptorList {
public:
    int get500() const __asm__("FUN_08e9e2e4");

private:
    int m_pad0[125];
    int m_500;
};

class SNavData_144 {
public:
    SNavData_144 *self() __asm__("FUN_08e9e9e0");
    SNavData_144 *self_2() __asm__("FUN_08e9ea28");
    SNavData_144 *self_3() __asm__("FUN_08e9ea70");
    SNavData_144 *self_4() __asm__("FUN_08e9eab8");
    SNavData_144 *self_5() __asm__("FUN_08e9eb00");
    SNavData_144 *self_6() __asm__("FUN_08e9eb48");
    SNavData_144 *self_7() __asm__("FUN_08e9eb90");
    SNavData_144 *self_8() __asm__("FUN_08e9ebd8");
    SNavData_144 *self_9() __asm__("FUN_08e9ec20");
    SNavData_144 *self_10() __asm__("FUN_08e9ec68");
    SNavData_144 *self_11() __asm__("FUN_08e9ecb0");
    SNavData_144 *self_12() __asm__("FUN_08e9ed30");
    SNavData_144 *self_13() __asm__("FUN_08e9edb0");
    SNavData_144 *self_14() __asm__("FUN_08e9edf8");
    SNavData_144 *self_15() __asm__("FUN_08e9ee78");
    SNavData_144 *self_16() __asm__("FUN_08e9ef38");
    SNavData_144 *self_17() __asm__("FUN_08e9ef48");
};

class SNavData_145 {
public:
    int value() const __asm__("FUN_08e9fd7c");
    int value_2() const __asm__("FUN_08e9ff50");
    int value_3() const __asm__("FUN_08ea011c");
    int value_4() const __asm__("FUN_08ea023c");
    int value_5() const __asm__("FUN_08ea0364");
    int value_6() const __asm__("FUN_08ea0420");
};

class CSisNotification {
public:
    int get0() const __asm__("FUN_08ea1d6a");

private:
    int m_0;
};

class SNavData_146 {
public:
    int get4() const __asm__("FUN_08ea1d7a");
    int get8() const __asm__("FUN_08ea1d8a");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class SNavData_147 {
public:
    int value() const __asm__("FUN_08ea2014");
};

class SNavData_148 {
public:
    int value() const __asm__("FUN_08eaaeac");
};

class SNavData_149 {
public:
    int value() const __asm__("FUN_08eac484");
    int value_2() const __asm__("FUN_08eac494");
    int value_3() const __asm__("FUN_08eac4a4");
    int value_4() const __asm__("FUN_08eac4b4");
    int value_5() const __asm__("FUN_08eac4c4");
};

class SNavData_150 {
public:
    void noop() __asm__("FUN_08eb1958");
};

class SNavData_151 {
public:
    int value() const __asm__("FUN_08eb3adc");
    int value_2() const __asm__("FUN_08eb3bc4");
    int value_3() const __asm__("FUN_08eb3c38");
    int value_4() const __asm__("FUN_08eb3c70");
};

class SNavData_152 {
public:
    int value() const __asm__("FUN_08ebbd6c");
};

class SNavData_153 {
public:
    SNavData_153 *self() __asm__("FUN_08ebe8b8");
};

class SNavData_154 {
public:
    int value() const __asm__("FUN_08ebec54");
};

class SNavData_155 {
public:
    int value() const __asm__("FUN_08ec0e3c");
    int value_2() const __asm__("FUN_08ec0e4c");
};

class SNavData_156 {
public:
    int value() const __asm__("FUN_08ec8544");
};

class SNavData_157 {
public:
    void noop() __asm__("FUN_08ec92f4");
    void noop_2() __asm__("FUN_08ec9302");
};

class SNavData_158 {
public:
    void noop() __asm__("FUN_08ecbf60");
};

class CWayVectors {
public:
    void set0(int value) __asm__("FUN_08ecc720");

private:
    int m_0;
};

class CScoutRouteCursor {
public:
    int value() const __asm__("FUN_08ecd548");
};

class SNavData_159 {
public:
    int value() const __asm__("FUN_08ed08bc");
    int value_2() const __asm__("FUN_08ed08cc");
    int value_3() const __asm__("FUN_08ed08dc");
    int value_4() const __asm__("FUN_08ed08ec");
    int value_5() const __asm__("FUN_08ed0934");
    int value_6() const __asm__("FUN_08ed0944");
    int value_7() const __asm__("FUN_08ed0954");
    int value_8() const __asm__("FUN_08ed099c");
    int value_9() const __asm__("FUN_08ed09e4");
    int value_10() const __asm__("FUN_08ed0a64");
    void noop() __asm__("FUN_08ed0b0c");
};

class SNavData_160 {
public:
    void noop() __asm__("FUN_08ed1e20");
};

class SNavData_161 {
public:
    int value() const __asm__("FUN_08ed5a44");
    int value_2() const __asm__("FUN_08ed5a54");
};

class SNavData_162 {
public:
    void noop() __asm__("FUN_08ed5ef4");
};

class CBlockMessage {
public:
    CBlockMessage *self() __asm__("FUN_08ed6644");
};

class SNavData_163 {
public:
    int get6228() const __asm__("FUN_08ee0cc4");
    int get6236() const __asm__("FUN_08ee0cd8");
    int get12() const __asm__("FUN_08ee0d2c");
    int get12_2() const __asm__("FUN_08ee0d3c");
    int get4() const __asm__("FUN_08ee0d4c");
    void noop() __asm__("FUN_08ee0df8");

private:
    int m_pad0;
    int m_4;
    int m_pad1;
    int m_12;
    int m_pad2[1553];
    int m_6228;
    int m_pad3;
    int m_6236;
};

class CPosMessages {
public:
    void noop() __asm__("FUN_08ee210c");
};

class SNavData_164 {
public:
    int value() const __asm__("FUN_08ee2260");
    int get0() const __asm__("FUN_08ee23e4");
    int get4() const __asm__("FUN_08ee23f4");
    int get8() const __asm__("FUN_08ee2404");
    int get12() const __asm__("FUN_08ee2414");
    int get16() const __asm__("FUN_08ee2424");
    int get20() const __asm__("FUN_08ee2434");
    int get24() const __asm__("FUN_08ee2444");
    int get28() const __asm__("FUN_08ee2454");
    int get13560() const __asm__("FUN_08ee24a8");
    int get0_2() const __asm__("FUN_08ee253c");
    int get0_3() const __asm__("FUN_08ee25ac");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_pad0[3382];
    int m_13560;
};

class CISPosHit {
public:
    int get0() const __asm__("FUN_08ee2348");
    int get4() const __asm__("FUN_08ee2358");

private:
    int m_0;
    int m_4;
};

class SNavData_165 {
public:
    int get56() const __asm__("FUN_08ee3a94");
    int get52() const __asm__("FUN_08ee3b28");

private:
    int m_pad0[13];
    int m_52;
    int m_56;
};

class CISPosMatchValue {
public:
    int get5792() const __asm__("FUN_08ee3bc8");

private:
    int m_pad0[1448];
    int m_5792;
};

class SNavData_166 {
public:
    void noop() __asm__("FUN_08ee615c");
};

class CISPosDemoRoute {
public:
    void noop() __asm__("FUN_08ee72d0");
};

class CISPosPath {
public:
    void *addr4() __asm__("FUN_08ee9e20");
    int get16() const __asm__("FUN_08ee9e32");

private:
    int m_pad0;
    int m_4;
    int m_pad1[2];
    int m_16;
};

class CNavObject_14 {
public:
    int value() const __asm__("FUN_08eea81c");
    int value_2() const __asm__("FUN_08eea82c");
    int value_3() const __asm__("FUN_08eea83c");
    int value_4() const __asm__("FUN_08eea84c");
    int value_5() const __asm__("FUN_08eea85c");
    int value_6() const __asm__("FUN_08eea86c");
    int value_7() const __asm__("FUN_08eea87c");
    int value_8() const __asm__("FUN_08eea88c");
    int value_9() const __asm__("FUN_08eea89c");
    int value_10() const __asm__("FUN_08eea8ac");
    int value_11() const __asm__("FUN_08eea8bc");
    int value_12() const __asm__("FUN_08eea8cc");
    int value_13() const __asm__("FUN_08eea8dc");
    int value_14() const __asm__("FUN_08eea8ec");
    int value_15() const __asm__("FUN_08eea8fc");
};

class SSensorMessage {
public:
    void set0(int value) __asm__("FUN_08eef3c8");

private:
    int m_0;
};

class SNavData_167 {
public:
    void set6236(int value) __asm__("FUN_08eef850");
    void set6240(int value) __asm__("FUN_08eef864");
    int set6244() __asm__("FUN_08eef878");
    void set6248(short value) __asm__("FUN_08eef88e");
    int reset6244() __asm__("FUN_08eef8a2");

private:
    int m_pad0[1559];
    int m_6236;
    int m_6240;
    int m_6244;
    short m_6248;
};

class CSensorSink {
public:
    int value() const __asm__("FUN_08ef0d78");
};

class SNavData_168 {
public:
    int value() const __asm__("FUN_08ef1e30");
};

class SNavData_169 {
public:
    int value() const __asm__("FUN_08ef6418");
};

class SNavData_170 {
public:
    int value() const __asm__("FUN_08ef6fe4");
};

class CLimStatus {
public:
    void set0(int value) __asm__("FUN_08efa050");
    int reset768() __asm__("FUN_08efa090");

private:
    int m_0;
    int m_pad0[191];
    int m_768;
};

class SNavData_171 {
public:
    int get0() const __asm__("FUN_08efa0a6");
    int get4() const __asm__("FUN_08efa0b6");
    void set0(int value) __asm__("FUN_08efa0c6");

private:
    int m_0;
    int m_4;
};

class CLim {
public:
    void set4(int value) __asm__("FUN_08efa0d6");

private:
    int m_pad0;
    int m_4;
};

class CLimLocationDescriptionTransform {
public:
    int get3200() const __asm__("FUN_08efbfec");

private:
    int m_pad0[800];
    int m_3200;
};

class CLwtSender {
public:
    int get5260() const __asm__("FUN_08efc71c");

private:
    int m_pad0[1315];
    int m_5260;
};

class SNavData_172 {
public:
    int value() const __asm__("FUN_08efc7cc");
};

class CLimMultiCriterionParser {
public:
    void noop() __asm__("FUN_08efcf10");
};

class SNavData_173 {
public:
    int get8() const __asm__("FUN_08efd168");
    int get12() const __asm__("FUN_08efd178");
    int get4() const __asm__("FUN_08efd188");
    int get4_2() const __asm__("FUN_08efd198");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

class CLimTryBestMatch {
public:
    int get3196() const __asm__("FUN_08effb94");

private:
    int m_pad0[799];
    int m_3196;
};

class SNavData_174 {
public:
    int get0() const __asm__("FUN_08f014f4");

private:
    int m_0;
};

class SNavData_175 {
public:
    int get3192() const __asm__("FUN_08f0330a");
    int get3188() const __asm__("FUN_08f0331e");
    SNavData_175 *self() __asm__("FUN_08f03332");
    int get120() const __asm__("FUN_08f03342");
    int get12() const __asm__("FUN_08f03372");

private:
    int m_pad0[3];
    int m_12;
    int m_pad1[26];
    int m_120;
    int m_pad2[766];
    int m_3188;
    int m_3192;
};

class CLimListGet {
public:
    int get16() const __asm__("FUN_08f03382");
    int get20() const __asm__("FUN_08f03392");
    int get40() const __asm__("FUN_08f033a2");

private:
    int m_pad0[4];
    int m_16;
    int m_20;
    int m_pad1[4];
    int m_40;
};

class CLimFunction {
public:
    void set5260(int value) __asm__("FUN_08f03ef0");
    int get24() const __asm__("FUN_08f03f04");

private:
    int m_pad0[6];
    int m_24;
    int m_pad1[1308];
    int m_5260;
};

class SLimJob {
public:
    void set3184(int value) __asm__("FUN_08f04f90");

private:
    int m_pad0[796];
    int m_3184;
};

class SNavData_176 {
public:
    int get1204() const __asm__("FUN_08f09c70");
    int get1184() const __asm__("FUN_08f09cc8");
    int get0() const __asm__("FUN_08f09cdc");

private:
    int m_0;
    int m_pad0[295];
    int m_1184;
    int m_pad1[4];
    int m_1204;
};

class CLimPoiCategories {
public:
    int get36() const __asm__("FUN_08f0a008");

private:
    int m_pad0[9];
    int m_36;
};

class SNavData_177 {
public:
    int get8() const __asm__("FUN_08f2dbd0");

private:
    int m_pad0[2];
    int m_8;
};

class CGraIZManDescGenerator {
public:
    int get0() const __asm__("FUN_08f2dbe0");
    int get12() const __asm__("FUN_08f2dc04");

private:
    int m_0;
    int m_pad0[2];
    int m_12;
};

class CGraIZRouteExpander {
public:
    int get0() const __asm__("FUN_08f329e0");
    int get8() const __asm__("FUN_08f329f0");

private:
    int m_0;
    int m_pad0;
    int m_8;
};

class SNavData_178 {
public:
    int get12() const __asm__("FUN_08f33252");

private:
    int m_pad0[3];
    int m_12;
};

class CNavAttribute {
public:
    int get0() const __asm__("FUN_08f3551c");

private:
    int m_0;
};

class SNavData_179 {
public:
    void set0(int value) __asm__("FUN_08f358e8");

private:
    int m_0;
};

class SotWayPoint {
public:
    int get4() const __asm__("FUN_08f359f8");
    int get8() const __asm__("FUN_08f35a08");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class SotWayPointMarker {
public:
    int get12() const __asm__("FUN_08f35afc");
    void set0(int value) __asm__("FUN_08f35b32");
    void set0_2(int value) __asm__("FUN_08f35b6a");

private:
    int m_0;
    int m_pad0[2];
    int m_12;
};

class SNavData_180 {
public:
    int get4() const __asm__("FUN_08f35b7a");
    int get4_2() const __asm__("FUN_08f35b8a");

private:
    int m_pad0;
    int m_4;
};

class CValueObject5 {
public:
    void noop() __asm__("FUN_08f35b9a");
    int get12() const __asm__("FUN_08f35d1e");
    int get8() const __asm__("FUN_08f35d4c");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
};

class SNavData_181 {
public:
    int get4() const __asm__("FUN_08f372c4");

private:
    int m_pad0;
    int m_4;
};

class SNavData_182 {
public:
    void noop() __asm__("FUN_08f38228");
    void *addr8() __asm__("FUN_08f3829a");
    void *addr28() __asm__("FUN_08f382ac");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[4];
    int m_28;
};

class SNavData_183 {
public:
    void reset16() __asm__("FUN_08f38e48");

private:
    int m_pad0[4];
    int m_16;
};

class SNavData_184 {
public:
    int get16() const __asm__("FUN_08f398ac");

private:
    int m_pad0[4];
    int m_16;
};

class SNavData_185 {
public:
    void set4(int value) __asm__("FUN_08f3a328");
    void set8(int value) __asm__("FUN_08f3a338");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class SNavData_186 {
public:
    int get8() const __asm__("FUN_08f3ab0c");
    int get4() const __asm__("FUN_08f3ab1c");
    int reset192() __asm__("FUN_08f3abea");
    void *addr12() __asm__("FUN_08f3ac00");
    void *addr16() __asm__("FUN_08f3ac26");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_pad1[43];
    int m_192;
};

class SotTimer {
public:
    void reset8() __asm__("FUN_08f3ab56");
    void set4(int value) __asm__("FUN_08f3abb0");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class CSotPositionQueueData2 {
public:
    int get4() const __asm__("FUN_08f3abc0");

private:
    int m_pad0;
    int m_4;
};

class CPositionReliability {
public:
    int get0() const __asm__("FUN_08f3b9ae");
    int get28() const __asm__("FUN_08f3b9e0");
    void noop() __asm__("FUN_08f3b9fe");

private:
    int m_0;
    int m_pad0[6];
    int m_28;
};

class SNavData_187 {
public:
    int get4() const __asm__("FUN_08f3c358");

private:
    int m_pad0;
    int m_4;
};

class SNavData_188 {
public:
    SNavData_188 *self() __asm__("FUN_08f3ca9c");
};

class SNavData_189 {
public:
    int get8() const __asm__("FUN_08f3d028");
    void set12(int value) __asm__("FUN_08f3d038");
    int get12() const __asm__("FUN_08f3d048");
    int get316() const __asm__("FUN_08f3d058");
    int get320() const __asm__("FUN_08f3d084");
    int get0() const __asm__("FUN_08f3d098");
    void reset24() __asm__("FUN_08f3d0a8");
    int get8_2() const __asm__("FUN_08f3d0ba");
    void *addr4() __asm__("FUN_08f3d0de");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_pad0[2];
    int m_24;
    int m_pad1[72];
    int m_316;
    int m_320;
};

class SNavRecord_31 {
public:
    void *addr16() __asm__("FUN_08f3d0f0");
    int get12() const __asm__("FUN_08f3d144");
    int get0() const __asm__("FUN_08f3d154");

private:
    int m_0;
    int m_pad0[2];
    int m_12;
    int m_16;
};

class SNavData_190 {
public:
    int value() const __asm__("FUN_08f3e544");
};

class SotAcdChunkHeader {
public:
    void set0(int value) __asm__("FUN_08f3e848");

private:
    int m_0;
};

class SNavData_191 {
public:
    void reset0() __asm__("FUN_08f3ea08");

private:
    int m_0;
};

class SNavData_192 {
public:
    int value() const __asm__("FUN_08f3f298");
};

class SNavData_193 {
public:
    int get8() const __asm__("FUN_08f400be");
    int get12() const __asm__("FUN_08f400ce");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
};

class SNavData_194 {
public:
    void set12(int value) __asm__("FUN_08f41118");
    int get8() const __asm__("FUN_08f411c4");
    int get0() const __asm__("FUN_08f411d4");
    int get4() const __asm__("FUN_08f411e4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SNavData_195 {
public:
    void *addr2412() __asm__("FUN_08f42890");

private:
    int m_pad0[603];
    int m_2412;
};

class SNavData_196 {
public:
    SNavData_196 *self() __asm__("FUN_08f43e84");
    void set0(int value) __asm__("FUN_08f44060");
    int get0() const __asm__("FUN_08f44070");
    int get4() const __asm__("FUN_08f440fe");

private:
    int m_0;
    int m_4;
};

class SotTimeReducer {
public:
    int get192() const __asm__("FUN_08f45918");

private:
    int m_pad0[48];
    int m_192;
};

class CNavModuleVersion {
public:
    int get4() const __asm__("FUN_08f4ad08");
    int get8() const __asm__("FUN_08f4ad18");
    void set4(int value) __asm__("FUN_08f4ad28");
    void set8(int value) __asm__("FUN_08f4ad38");
    void noop() __asm__("FUN_08f4ad48");
    void noop_2() __asm__("FUN_08f4ad56");
    void set4_2(int value) __asm__("FUN_08f4ad64");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class CSPHMapEngineeringNotificationAttributes {
public:
    void reset0() __asm__("FUN_09060d5a");

private:
    int m_0;
};

class CSPHTmcEngineeringNotificationAttributes {
public:
    void reset0() __asm__("FUN_0906db9a");

private:
    int m_0;
};

class CSPHTmcOnRouteNotificationAttributes {
public:
    void reset0() __asm__("FUN_0906f432");

private:
    int m_0;
};

class CMapPresCtrlHelperNotificationAttributes {
public:
    void reset0() __asm__("FUN_09070ba6");

private:
    int m_0;
};

class CGLayer {
public:
    int set360() __asm__("FUN_09264784");

private:
    int m_pad0[90];
    int m_360;
};

class CSGNetworkMasterDiagnosticsNotificationAttributes {
public:
    void reset0() __asm__("FUN_0937423e");

private:
    int m_0;
};

class SNavData_197 {
public:
    void set592(int value) __asm__("FUN_09374bac");

private:
    int m_pad0[148];
    int m_592;
};

class SNavData_198 {
public:
    void noop() __asm__("FUN_09374ea2");
};

class CNavObject_16 {
public:
    int get20() const __asm__("FUN_09375b3c");
    int value() const __asm__("FUN_09375b4c");

private:
    int m_pad0[5];
    int m_20;
};

class CSensorDataReader {
public:
    int get28() const __asm__("FUN_09375e8c");
    int get588() const __asm__("FUN_09375f20");
    int get56() const __asm__("FUN_09375f48");
    void noop() __asm__("FUN_09376118");

private:
    int m_pad0[7];
    int m_28;
    int m_pad1[6];
    int m_56;
    int m_pad2[132];
    int m_588;
};

class SNavData_199 {
public:
    SNavData_199 *self() __asm__("FUN_09377ca0");
};

class SNavData_200 {
public:
    int get4292() const __asm__("FUN_09378668");

private:
    int m_pad0[1073];
    int m_4292;
};

class SNavData_201 {
public:
    void *addr4() __asm__("FUN_0937a424");

private:
    int m_pad0;
    int m_4;
};

class SNavData_202 {
public:
    int get396() const __asm__("FUN_0937b610");
    void set12() __asm__("FUN_0937b63e");
    void noop() __asm__("FUN_0937b6d8");

private:
    int m_pad0[3];
    int m_12;
    int m_pad1[95];
    int m_396;
};

class CSensorInitialValues {
public:
    int value() const __asm__("FUN_0937b89c");
};

class SNavData_203 {
public:
    int value() const __asm__("FUN_0937c498");
};

class SNavData_204 {
public:
    void noop() __asm__("FUN_0937e7fa");
};

class CSensorGyroQuality {
public:
    int value() const __asm__("FUN_09381e80");
};

class CPoolBlock {
public:
    void set0(int value) __asm__("FUN_09389730");
    int get0() const __asm__("FUN_09389766");
    void set0_2(int value) __asm__("FUN_09389776");

private:
    int m_0;
};

class CLimDescriptions {
public:
    void reset12() __asm__("FUN_0938c01c");

private:
    int m_pad0[3];
    int m_12;
};

class SNavData_205 {
public:
    void set31372(int value) __asm__("FUN_0938cfa4");

private:
    int m_pad0[7843];
    int m_31372;
};

class SNavData_206 {
public:
    int get16() const __asm__("FUN_0938e8a4");
    int get16_2() const __asm__("FUN_0938e9f0");

private:
    int m_pad0[4];
    int m_16;
};

class CStreamData {
public:
    int get4() const __asm__("FUN_09391250");

private:
    int m_pad0;
    int m_4;
};

class SNavData_207 {
public:
    int get8() const __asm__("FUN_09391260");
    int get0() const __asm__("FUN_09391270");

private:
    int m_0;
    int m_pad0;
    int m_8;
};

class CSensorWaiting {
public:
    int value() const __asm__("FUN_09392614");
};

class SNavData_208 {
public:
    void noop() __asm__("FUN_09392b10");
};

class SNavData_209 {
public:
    int get0() const __asm__("FUN_09398288");

private:
    int m_0;
};

class SNavData_210 {
public:
    int get2780() const __asm__("FUN_0939e73c");

private:
    int m_pad0[695];
    int m_2780;
};
void CComponentMapBaseBase::noop()
{
}

void CEvTime::noop()
{
}

CScreenRect *CScreenRect::self()
{
    return this;
}

int SNavData::get0() const
{
    return m_0;
}

SNavData *SNavData::self()
{
    return this;
}

void CGMapWindowManagerNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CGMapWindowId::reset0()
{
    m_0 = 0;
}

void CGMapWindowId::set0(int value)
{
    m_0 = value;
}

int CSGMapWindow::get0() const
{
    return m_0;
}

int CSGMapWindow::get4() const
{
    return m_4;
}

int SNavData_2::get8() const
{
    return m_8;
}

void CTmcHandle::reset0()
{
    m_0 = 0;
}

void CTmcHandle::reset0_2()
{
    m_0 = 0;
}

void CTmcSharedMemoryFactory::noop()
{
}

void CTmcSharedMemoryFactory::noop_2()
{
}

void SNavData_3::set156(short value)
{
    m_156 = value;
}

void CTmcDataItem::reset0()
{
    m_0 = 0;
}

void CTmcCommand::noop()
{
}

int CTmcCommand::get0() const
{
    return m_0;
}

void CSGNavNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CRouteStyleList::noop()
{
}

int SNavData_4::get4736() const
{
    return m_4736;
}

int CGNavAppSOInterface::get4728() const
{
    return m_4728;
}

int CNavInterface::value() const
{
    return 0;
}

void CNavInterface::noop()
{
}

void *SNavData_5::addr4()
{
    return &m_4;
}

void *SNavData_5::addr4_2()
{
    return &m_4;
}

int CGNavAppRGInterface::get4732() const
{
    return m_4732;
}

int CGNavAppRGInterface::get4748() const
{
    return m_4748;
}

int CGNavAppRGInterface::get4756() const
{
    return m_4756;
}

void *CGNavAppPersistentRoute::addr4()
{
    return &m_4;
}

void *CGNavAppPersistentRoute::addr4_2()
{
    return &m_4;
}

int CGNavAppRIInterface::get4776() const
{
    return m_4776;
}

int CGNavAppRIInterface::get4752() const
{
    return m_4752;
}

int CGNavAppRIInterface::get4744() const
{
    return m_4744;
}

int CGNavPoiInputInterface::get4768() const
{
    return m_4768;
}

int CGNavAppOnOffInterface::get4772() const
{
    return m_4772;
}

void *CGNavAppETCInterface::addr4()
{
    return &m_4;
}

void SNavData_6::set4(int value)
{
    m_4 = value;
}

void CGNavRouteDataVector::noop()
{
}

int CNavObject_8::value() const
{
    return 10;
}

int CNavObject_8::value_2() const
{
    return 0;
}

int CNavWayCursor::get4() const
{
    return m_4;
}

int CNavRequest::get4() const
{
    return m_4;
}

int SNavData_7::get0() const
{
    return m_0;
}

int CNavRoadSegments::get0() const
{
    return m_0;
}

void CSGNavAppNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SNavData_8::noop()
{
}

void CSyncPriorityMap::noop()
{
}

int SNavData_9::get8() const
{
    return m_8;
}

void SNavMdbUpdateInfo::noop()
{
}

void CSNCNavStatusControlNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSNCNavSpeechOutputNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SManeuverTrigger::noop()
{
}

void SManeuverTrigger::noop_2()
{
}

void SDistanceTimeEx::noop()
{
}

void CManeuverDistance::noop()
{
}

void CSNCNavRouteGuidanceNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SNavTripDestination::noop()
{
}

void CSNCNavRouteNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SNavGpsAccuracy::noop()
{
}

void CPositionInfo::noop()
{
}

void CSNCNavPositioningNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSNCNavLocationInputNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSNCNavMapRouteDisplayNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSNCNavMapNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSNCNavTrailMgtNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SWPTrackpointGuidance::noop()
{
}

void CSNCWPNavigationAttribute2::noop()
{
}

void CSNCWPNavigationAttribute4::noop()
{
}

void CSNCWPNavigationAttribute5::noop()
{
}

void SWPDirection::noop()
{
}

void CSNCWPNavigationNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CHBNavMapRSPData::reset0()
{
    m_0 = 0;
}

void CHBNavMapRSPData::reset0_2()
{
    m_0 = 0;
}

void CHBNavPositioningRSPData::reset0()
{
    m_0 = 0;
}

void CHBNavPositioningRSPData::reset0_2()
{
    m_0 = 0;
}

void CHBNavRouteGuidanceRSPData::reset0()
{
    m_0 = 0;
}

void CHBNavRouteGuidanceRSPData::reset0_2()
{
    m_0 = 0;
}

void CHBNavDSMRSPData::reset0()
{
    m_0 = 0;
}

void CHBNavDSMRSPData::reset0_2()
{
    m_0 = 0;
}

void CHBWPRouteGuidanceRSPData::reset0()
{
    m_0 = 0;
}

void CHBWPRouteGuidanceRSPData::reset0_2()
{
    m_0 = 0;
}

void *SNavData_10::addr92()
{
    return &m_92;
}

void *SNavData_10::addr1664()
{
    return &m_1664;
}

int SNavData_10::value() const
{
    return 68;
}

int SNavData_11::get20() const
{
    return m_20;
}

int SNavData_11::get8() const
{
    return m_8;
}

int SNavData_11::get12() const
{
    return m_12;
}

int SNavData_11::get24() const
{
    return m_24;
}

int SNavData_11::get36() const
{
    return m_36;
}

int SNavData_11::get0() const
{
    return m_0;
}

int SNavData_11::get4() const
{
    return m_4;
}

int SNavData_11::get12_2() const
{
    return m_12;
}

int SNavData_11::get40() const
{
    return m_40;
}

int SNavData_11::get60() const
{
    return m_60;
}

int SNavData_11::get12_3() const
{
    return m_12;
}

int SNavData_11::get8_2() const
{
    return m_8;
}

int SNavData_11::get0_2() const
{
    return m_0;
}

int SNavData_11::get4_2() const
{
    return m_4;
}

int SNavData_11::get24_2() const
{
    return m_24;
}

void *SNavData_11::addr4()
{
    return &m_4;
}

void SNavData_11::set24(int value)
{
    m_24 = value;
}

void SNavData_11::set0(int value)
{
    m_0 = value;
}

void SNavData_11::noop()
{
}

int SNavData_11::get0_3() const
{
    return m_0;
}

CNonHriState *CNonHriState::self()
{
    return this;
}

int CNonHriState::get4() const
{
    return m_4;
}

int CNonHriState::get0() const
{
    return m_0;
}

int CNonHriState::get4_2() const
{
    return m_4;
}

void CDeviatedRoute::set28(int value)
{
    m_28 = value;
}

int CDeviatedRoute::get24() const
{
    return m_24;
}

int SNavData_12::get8() const
{
    return m_8;
}

int SNavData_12::value() const
{
    return 1;
}

void CRouteJobRef::set0(int value)
{
    m_0 = value;
}

int SNavData_13::get4() const
{
    return m_4;
}

int SNavData_13::get4_2() const
{
    return m_4;
}

int CGrmMostMsgRouteInfo::get4() const
{
    return m_4;
}

int CSectionOptionsGrmMostMsgRouteInfo::get8() const
{
    return m_8;
}

CSectionOptionsGrmMostMsgRouteInfo *CSectionOptionsGrmMostMsgRouteInfo::self()
{
    return this;
}

CSectionOptionsGrmMostMsgRouteInfo *CSectionOptionsGrmMostMsgRouteInfo::self_2()
{
    return this;
}

CSectionOptionsGrmMostMsgRouteInfo *CSectionOptionsGrmMostMsgRouteInfo::self_3()
{
    return this;
}

CSectionOptionsGrmMostMsgRouteInfo *CSectionOptionsGrmMostMsgRouteInfo::self_4()
{
    return this;
}

void CNetworkLong::set8(int value)
{
    m_8 = value;
}

int CGrmMostMsgReorderBase::get8() const
{
    return m_8;
}

int SNavData_14::get8() const
{
    return m_8;
}

int SNavData_14::get12() const
{
    return m_12;
}

int SNavData_14::get72() const
{
    return m_72;
}

void *SNavData_14::addr84()
{
    return &m_84;
}

int SNavData_14::get80() const
{
    return m_80;
}

void *SNavData_14::addr1108()
{
    return &m_1108;
}

void SNavData_14::set4128(int value)
{
    m_4128 = value;
}

int SNavData_14::value() const
{
    return 8;
}

int SNavData_15::get4() const
{
    return m_4;
}

int CSectionTypes::value() const
{
    return 1;
}

int CDestinationTypes::get0() const
{
    return m_0;
}

int CCalculateOptions::get4() const
{
    return m_4;
}

void SNavData_16::set244(int value)
{
    m_244 = value;
}

void SNavData_17::set16()
{
    m_16 = 1;
}

int SNavData_17::get16() const
{
    return m_16;
}

int SNavData_17::get20() const
{
    return m_20;
}

void *SNavData_17::addr44()
{
    return &m_44;
}

CNavBase1 *CNavBase1::self()
{
    return this;
}

CNavBase1 *CNavBase1::self_2()
{
    return this;
}

int CNavBase1::get244() const
{
    return m_244;
}

void CGrmRouteCalculateSingleBase::set320(int value)
{
    m_320 = value;
}

void *SNavData_18::addr272()
{
    return &m_272;
}

void CRouteWatcher::set0(int value)
{
    m_0 = value;
}

int SNavData_19::get28() const
{
    return m_28;
}

void SNavData_20::set28(int value)
{
    m_28 = value;
}

void SNavData_20::set32(int value)
{
    m_32 = value;
}

SNavData_21 *SNavData_21::self()
{
    return this;
}

void CGrmMostMsgVicinityDescriptionBase::set20(int value)
{
    m_20 = value;
}

int CNavDtorObj_3::get20() const
{
    return m_20;
}

int CNavDtorObj_3::get24() const
{
    return m_24;
}

void SNavData_22::set8(int value)
{
    m_8 = value;
}

void CNavDtorObj_2::set16(int value)
{
    m_16 = value;
}

void *CNode::addr12()
{
    return &m_12;
}

CNode *CNode::self()
{
    return this;
}

void *SNavData_23::addr88()
{
    return &m_88;
}

int SNavData_23::get1080() const
{
    return m_1080;
}

int SNavData_23::get1084() const
{
    return m_1084;
}

int SNavData_23::get1148() const
{
    return m_1148;
}

int SNavData_23::get20() const
{
    return m_20;
}

SNavData_23 *SNavData_23::self()
{
    return this;
}

SNavData_23 *SNavData_23::self_2()
{
    return this;
}

int SNavData_24::reset524()
{
    m_524 = 0;
    return 524;
}

int SNavData_25::value() const
{
    return 4;
}

void SNavData_25::noop()
{
}

SNavData_25 *SNavData_25::self()
{
    return this;
}

int CSearchFlags::value() const
{
    return 8;
}

void *CNodeArray::addr4()
{
    return &m_4;
}

int CNodeArray::value() const
{
    return 512;
}

int CSignPostTextData::value() const
{
    return 1;
}

void *CWayRequest::addr32()
{
    return &m_32;
}

int CNavCtorBase_2::get8() const
{
    return m_8;
}

int SNavData_26::get4() const
{
    return m_4;
}

int CWayQuery::get20() const
{
    return m_20;
}

int CAssignRouteToTripSegment::get24() const
{
    return m_24;
}

int SNavData_27::get16() const
{
    return m_16;
}

void SNavData_27::set40(int value)
{
    m_40 = value;
}

int SNavData_27::get44() const
{
    return m_44;
}

int CHRITripSegment::get324() const
{
    return m_324;
}

void CHRITripSegment::noop()
{
}

void CHRISegmentId::set24(int value)
{
    m_24 = value;
}

int CHRITemporaryNode::value() const
{
    return 0;
}

int CHRITrailSet::get1144() const
{
    return m_1144;
}

void *CHRINodeSpecial::addr68()
{
    return &m_68;
}

void SNavData_28::reset60()
{
    m_60 = 0;
}

void SNavData_29::set4100(int value)
{
    m_4100 = value;
}

void SNavData_30::set4108(int value)
{
    m_4108 = value;
}

void CHRISegmentIdObject7Data::noop()
{
}

int CHRISegmentIdObject7Data::set3108()
{
    m_3108 = 1;
    return 3108;
}

int CHRISegmentIdObject7Data::reset3108()
{
    m_3108 = 0;
    return 3108;
}

int SNavData_31::get4108() const
{
    return m_4108;
}

void *SNavData_32::addr56()
{
    return &m_56;
}

int SNavData_32::get6476() const
{
    return m_6476;
}

int SNavData_32::get904() const
{
    return m_904;
}

int SNavData_32::get4() const
{
    return m_4;
}

int CPoiOnRouteCalculator::set41312()
{
    m_41312 = 1;
    return 41312;
}

int CPoiOnRouteCalculator::reset41312()
{
    m_41312 = 0;
    return 41312;
}

int CNavDtorObj_6::set9980()
{
    m_9980 = 1;
    return 9980;
}

int SNavData_33::reset9980()
{
    m_9980 = 0;
    return 9980;
}

void SNavData_34::set220(int value)
{
    m_220 = value;
}

int SNavData_35::get228() const
{
    return m_228;
}

int SNavData_35::get232() const
{
    return m_232;
}

int SNavData_35::get236() const
{
    return m_236;
}

void SNavData_36::set20(int value)
{
    m_20 = value;
}

void SNavData_36::set24(int value)
{
    m_24 = value;
}

int SNavData_36::value() const
{
    return 1;
}

int SNavIntPair_6::get4() const
{
    return m_4;
}

void *CNavRouteListBaseBase::addr288()
{
    return &m_288;
}

int CManeuverText::get3240() const
{
    return m_3240;
}

int SNavData_37::get12() const
{
    return m_12;
}

int SNavData_37::get12_2() const
{
    return m_12;
}

int SNavData_37::get16() const
{
    return m_16;
}

int SNavData_37::get32() const
{
    return m_32;
}

int SNavData_37::get36() const
{
    return m_36;
}

int SNavData_37::get40() const
{
    return m_40;
}

int SNavData_37::get44() const
{
    return m_44;
}

int SNavData_37::get236() const
{
    return m_236;
}

void *SNavData_37::addr72()
{
    return &m_72;
}

int SNavData_38::get240() const
{
    return m_240;
}

void CPlainListHandlerBase::set20(int value)
{
    m_20 = value;
}

int SNavData_39::get52() const
{
    return m_52;
}

int SNavData_39::set14044()
{
    m_14044 = 1;
    return 14044;
}

void SNavData_40::set14080(int value)
{
    m_14080 = value;
}

int CNameResultData::value() const
{
    return 32;
}

void *CNameResultData::addr4()
{
    return &m_4;
}

void *CNameResultData::addr4_2()
{
    return &m_4;
}

int CNameResultData::get272() const
{
    return m_272;
}

void CNameResultData::reset0()
{
    m_0 = 0;
}

int CTypeSet::get8() const
{
    return m_8;
}

void CWayFlagList::reset8()
{
    m_8 = 0;
}

void *CWayFlagList::addr4()
{
    return &m_4;
}

int CWayFlagList::value() const
{
    return 48;
}

void *SNavData_41::addr12()
{
    return &m_12;
}

void *SNavData_41::addr24()
{
    return &m_24;
}

int SNavData_41::get0() const
{
    return m_0;
}

int SNavData_41::get12() const
{
    return m_12;
}

int SNavData_41::get8() const
{
    return m_8;
}

int SNavData_41::get36() const
{
    return m_36;
}

int SNavData_41::get40() const
{
    return m_40;
}

int SNavData_41::get44() const
{
    return m_44;
}

int CJobQueue::get0() const
{
    return m_0;
}

void SNavData_42::set0(int value)
{
    m_0 = value;
}

void SNavData_42::set4(int value)
{
    m_4 = value;
}

int SNavData_42::get0() const
{
    return m_0;
}

void SNavRecord_6::reset0()
{
    m_0 = 0;
}

int SNavRecord_6::get0() const
{
    return m_0;
}

void *SNavData_43::addr12()
{
    return &m_12;
}

void *SNavData_43::addr24()
{
    return &m_24;
}

int SNavData_43::get36() const
{
    return m_36;
}

int SNavData_44::value() const
{
    return 0;
}

int SNavData_44::value_2() const
{
    return 0;
}

int CGrmVectorPacker::get0() const
{
    return m_0;
}

int CGrmVectorPacker::get4() const
{
    return m_4;
}

int CGrmVectorPacker::get0_2() const
{
    return m_0;
}

void CManeuverSigns::reset12()
{
    m_12 = 0;
}

void CSegmentClass::set0(int value)
{
    m_0 = value;
}

int CWhereAmIMostMsg::get40() const
{
    return m_40;
}

int SNavData_45::value() const
{
    return 4;
}

int CGrmRouteCalculateSingleAlternative::get20() const
{
    return m_20;
}

int CWaySegments::value() const
{
    return 4;
}

int CWaySegments::get980() const
{
    return m_980;
}

int SNavData_46::get16() const
{
    return m_16;
}

int CAvoidListQuery::get8() const
{
    return m_8;
}

CRouteCorridorId *CRouteCorridorId::self()
{
    return this;
}

int CHRISegmentIdRouteCorridorId3::get0() const
{
    return m_0;
}

void *SNavData_47::addr4()
{
    return &m_4;
}

int SNavData_47::get1068() const
{
    return m_1068;
}

int SNavData_47::get1072() const
{
    return m_1072;
}

int SNavData_47::get1076() const
{
    return m_1076;
}

int SNavData_47::get1100() const
{
    return m_1100;
}

int SNavData_47::get1088() const
{
    return m_1088;
}

int SNavData_47::get36() const
{
    return m_36;
}

int SNavData_47::reset1068()
{
    m_1068 = 0;
    return 1068;
}

void *CGtmTourFile::addr4()
{
    return &m_4;
}

int CGtmSoftDestination::get8() const
{
    return m_8;
}

int CGtmSoftDestination::get52() const
{
    return m_52;
}

int CGtmHeaderChunk::get48() const
{
    return m_48;
}

void SNavData_48::set4(int value)
{
    m_4 = value;
}

void *CGtmTourReader::addr4()
{
    return &m_4;
}

int SNavData_49::get1068() const
{
    return m_1068;
}

void CNdlPageHandle::reset0()
{
    m_0 = 0;
}

int CNdlPageHandle::get0() const
{
    return m_0;
}

int CNdlPageHandle::get0_2() const
{
    return m_0;
}

int CNdlManagerBase::get0() const
{
    return m_0;
}

int CNdlManagerBase::get40() const
{
    return m_40;
}

int CNdlManagerBase::get0_2() const
{
    return m_0;
}

void CNdlManagerBase::noop()
{
}

int SNavData_50::get4() const
{
    return m_4;
}

void *SNavData_50::addr40()
{
    return &m_40;
}

void SNavRecord_7::noop()
{
}

int SNavData_51::get4() const
{
    return m_4;
}

int INdlJob::get12() const
{
    return m_12;
}

int CNdlLoadRequest::get44() const
{
    return m_44;
}

int CNavDerived::get4() const
{
    return m_4;
}

void CScoutOption::set4(int value)
{
    m_4 = value;
}

int SNavData_52::get112() const
{
    return m_112;
}

int CTwid::get8() const
{
    return m_8;
}

int CTwid::get4() const
{
    return m_4;
}

int CLaneRoute::reset196()
{
    m_196 = 0;
    return 196;
}

void CSymbolKinds::reset0()
{
    m_0 = 0;
}

CSignPost *CSignPost::self()
{
    return this;
}

CSignPost *CSignPost::self_2()
{
    return this;
}

int CTtiNameList::get16() const
{
    return m_16;
}

CTtiNameListBase *CTtiNameListBase::self()
{
    return this;
}

int CManeuverSign::reset324()
{
    m_324 = 0;
    return 324;
}

int CManeuverTexts::get252() const
{
    return m_252;
}

CManeuverTexts *CManeuverTexts::self()
{
    return this;
}

void SNavData_53::set1792(signed char value)
{
    m_1792 = value;
}

int SNavData_54::get12() const
{
    return m_12;
}

int SNavData_54::get16() const
{
    return m_16;
}

int CRGManElement::get20() const
{
    return m_20;
}

void *CRGManElement::addr20()
{
    return &m_20;
}

void *CRGManElement::addr24()
{
    return &m_24;
}

void SNavData_55::noop()
{
}

void CSegmentReader::set0(int value)
{
    m_0 = value;
}

int CXacSegment::get260() const
{
    return m_260;
}

void CTurnPredicate::reset0()
{
    m_0 = 0;
}

void CTurnPredicate::noop()
{
}

void CTurnPredicate::reset0_2()
{
    m_0 = 0;
}

int SNavData_56::get324() const
{
    return m_324;
}

int SNavData_57::get16() const
{
    return m_16;
}

SNavData_57 *SNavData_57::self()
{
    return this;
}

SNavData_57 *SNavData_57::self_2()
{
    return this;
}

int SNavData_57::get0() const
{
    return m_0;
}

int CSideElement::reset444()
{
    m_444 = 0;
    return 444;
}

int CWayListBaseBase::get444() const
{
    return m_444;
}

int CWayListBaseBase::get676() const
{
    return m_676;
}

int CWayListBaseBase::value() const
{
    return 10;
}

int SNavIntPair_8::value() const
{
    return 1;
}

void SNavIntPair_8::noop()
{
}

int SNavData_58::reset81928()
{
    m_81928 = 0;
    return 81928;
}

int SNavData_58::get82076() const
{
    return m_82076;
}

void SNavData_59::reset16()
{
    m_16 = 0;
}

int SNavData_60::value() const
{
    return 0;
}

int SNavData_60::value_2() const
{
    return 0;
}

void SNavData_60::noop()
{
}

void CRouteOption::noop()
{
}

void CRouteOption::noop_2()
{
}

SNavData_61 *SNavData_61::self()
{
    return this;
}

SNavData_62 *SNavData_62::self()
{
    return this;
}

int SNavData_63::get0() const
{
    return m_0;
}

int SNavData_63::get4() const
{
    return m_4;
}

int SNavData_63::value() const
{
    return 1;
}

int SNavData_63::get36() const
{
    return m_36;
}

int SNavData_63::get60() const
{
    return m_60;
}

int SNavData_64::value() const
{
    return 0;
}

SNavData_65 *SNavData_65::self()
{
    return this;
}

SNavData_65 *SNavData_65::self_2()
{
    return this;
}

int SNavData_65::get12() const
{
    return m_12;
}

SNavData_65 *SNavData_65::self_3()
{
    return this;
}

void *SNavData_65::addr48()
{
    return &m_48;
}

void *SNavData_65::addr632()
{
    return &m_632;
}

void *SNavData_65::addr6108()
{
    return &m_6108;
}

int SNavData_66::get4() const
{
    return m_4;
}

void *SNavData_66::addr8()
{
    return &m_8;
}

void SNavData_66::set0(int value)
{
    m_0 = value;
}

void SNavData_66::noop()
{
}

void CManeuverLanes::reset0()
{
    m_0 = 0;
}

int SNavData_67::get14372() const
{
    return m_14372;
}

int SNavData_68::get108() const
{
    return m_108;
}

int SNavData_69::get24() const
{
    return m_24;
}

void *SNavData_70::addr20()
{
    return &m_20;
}

void *SNavData_71::addr21()
{
    return &m_21;
}

void *SNavData_71::addr21_2()
{
    return &m_21;
}

int SNavData_71::get16() const
{
    return m_16;
}

void *SNavData_72::addr40()
{
    return &m_40;
}

int CSpeechRequestObject::get68() const
{
    return m_68;
}

void CSymbolMessage::set512(int value)
{
    m_512 = value;
}

void SNavData_73::noop()
{
}

void CSpeechState::noop()
{
}

void SNavData_74::reset0()
{
    m_0 = 0;
}

void SNavData_74::set4(int value)
{
    m_4 = value;
}

int SNavData_75::get4() const
{
    return m_4;
}

int SNavData_75::get12() const
{
    return m_12;
}

int CRGRPELink::get0() const
{
    return m_0;
}

int CRGRPELink::get32() const
{
    return m_32;
}

void *SNavData_76::addr1036()
{
    return &m_1036;
}

int SNavData_76::get1004() const
{
    return m_1004;
}

void *IManeuverScreen::addr12()
{
    return &m_12;
}

int C082bc844::get1764() const
{
    return m_1764;
}

int C082bc844::get8() const
{
    return m_8;
}

int CManeuverScreen::value() const
{
    return 8;
}

int SNavData_77::get0() const
{
    return m_0;
}

int SNavData_78::get684() const
{
    return m_684;
}

void SNavData_79::set8(int value)
{
    m_8 = value;
}

int CIManeuverScreen3::value() const
{
    return 8;
}

void *SNavData_80::addr88()
{
    return &m_88;
}

SNavData_80 *SNavData_80::self()
{
    return this;
}

int CRGRPEBase::get84() const
{
    return m_84;
}

int CRGRPEBase::value() const
{
    return 20;
}

void CGuidanceLock::set0(int value)
{
    m_0 = value;
}

void CGuidanceLock::noop()
{
}

void SNavData_81::reset0()
{
    m_0 = 0;
}

int SNavData_81::get0() const
{
    return m_0;
}

int CNavPointObject2::get260() const
{
    return m_260;
}

int CNavPointObject2::reset260()
{
    m_260 = 0;
    return 260;
}

int SNavData_82::reset260()
{
    m_260 = 0;
    return 260;
}

void CNavWay::set0(int value)
{
    m_0 = value;
}

int SNavData_83::get8() const
{
    return m_8;
}

int SNavData_84::get4() const
{
    return m_4;
}

void CRGManeuverTable::noop()
{
}

void CRGManeuverTable::noop_2()
{
}

int CManeuverResult::get0() const
{
    return m_0;
}

int SNavIntPair_14::get6104() const
{
    return m_6104;
}

void CPassedWaysBaseBaseBase::set4()
{
    m_4 = -1;
}

int SPassedWaysBase::get804() const
{
    return m_804;
}

int SPassedWaysBase::value() const
{
    return 200;
}

void SNavData_85::reset4()
{
    m_4 = 0;
}

void SNavData_86::set0(int value)
{
    m_0 = value;
}

void SNavData_86::set4(int value)
{
    m_4 = value;
}

void *CRoundaboutObject4::addr24()
{
    return &m_24;
}

void CRoundaboutObject4::reset0()
{
    m_0 = 0;
}

SNavData_87 *SNavData_87::self()
{
    return this;
}

SNavData_87 *SNavData_87::self_2()
{
    return this;
}

int SNavRecord_9::get12() const
{
    return m_12;
}

CRoundaboutObject10 *CRoundaboutObject10::self()
{
    return this;
}

void SNavData_88::noop()
{
}

int SNavData_89::get0() const
{
    return m_0;
}

int SNavData_89::get796() const
{
    return m_796;
}

int SNavData_89::get12() const
{
    return m_12;
}

void SNavRecord_10::noop()
{
}

void CRoundaboutObject12::noop()
{
}

void SNavData_90::noop()
{
}

void CRGOptionReader::noop()
{
}

int SNavData_91::get0() const
{
    return m_0;
}

int CRGLaneStage1::get24() const
{
    return m_24;
}

int CRGLaneStage1::get28() const
{
    return m_28;
}

SNavData_92 *SNavData_92::self()
{
    return this;
}

void *CRoundaboutObject16::addr8()
{
    return &m_8;
}

void *CRoundaboutObject16::addr12()
{
    return &m_12;
}

int CRoundaboutObject16::get452() const
{
    return m_452;
}

void SNavData_93::set2880(int value)
{
    m_2880 = value;
}

void SNavData_93::set2884(int value)
{
    m_2884 = value;
}

void SNavData_93::set2888(int value)
{
    m_2888 = value;
}

int CLaneRecord::reset2372()
{
    m_2372 = 0;
    return 2372;
}

void SNavRecord_11::set0(int value)
{
    m_0 = value;
}

void SNavRecord_11::set4(signed char value)
{
    m_4 = value;
}

int CRGJunctionArms8Data::get20() const
{
    return m_20;
}

int SNavData_94::value() const
{
    return 8;
}

int SNavData_95::value() const
{
    return 16;
}

void CRGLaneSignData::reset0()
{
    m_0 = 0;
}

void *CRGLaneSignData::addr212()
{
    return &m_212;
}

void *CRGLaneSignData::addr220()
{
    return &m_220;
}

int SNavData_96::reset796()
{
    m_796 = 0;
    return 796;
}

int SNavData_96::value() const
{
    return 6;
}

int SNavData_97::value() const
{
    return 100;
}

int SNavData_97::reset1216()
{
    m_1216 = 0;
    return 1216;
}

int SNavData_97::reset404()
{
    m_404 = 0;
    return 404;
}

int SNavData_97::get404() const
{
    return m_404;
}

int CNavObject_13::get12() const
{
    return m_12;
}

void CNavObject_13::set4(int value)
{
    m_4 = value;
}

void CNavObject_13::set4_2(int value)
{
    m_4 = value;
}

int CRGLaneMarksDataBase::value() const
{
    return 16;
}

int SNavData_98::value() const
{
    return 0;
}

int SNavData_98::value_2() const
{
    return -1;
}

int SNavData_98::value_3() const
{
    return 1;
}

void SNavData_98::set4(int value)
{
    m_4 = value;
}

int SNavData_98::get8() const
{
    return m_8;
}

int CSecJob::get0() const
{
    return m_0;
}

void CSecJob::set0(int value)
{
    m_0 = value;
}

void *CSecJob::addr8()
{
    return &m_8;
}

void CRoundaboutObject31::reset8()
{
    m_8 = 0;
}

void SNavData_99::noop()
{
}

void SNavData_99::set12(int value)
{
    m_12 = value;
}

int SNavData_99::get36() const
{
    return m_36;
}

int SNavData_99::get40() const
{
    return m_40;
}

void *SNavData_99::addr60()
{
    return &m_60;
}

void *SNavData_99::addr108()
{
    return &m_108;
}

void *SNavData_99::addr112()
{
    return &m_112;
}

int SNavData_100::get8() const
{
    return m_8;
}

void SNavData_101::set32(int value)
{
    m_32 = value;
}

int SNavData_102::get32() const
{
    return m_32;
}

int SNavData_103::get392() const
{
    return m_392;
}

int SNavData_104::get0() const
{
    return m_0;
}

void SNavData_104::set0(int value)
{
    m_0 = value;
}

int SNavData_104::get8() const
{
    return m_8;
}

int SNavData_104::get12() const
{
    return m_12;
}

int SNavData_104::get16() const
{
    return m_16;
}

int SNavData_104::get20() const
{
    return m_20;
}

int SNavData_104::get24() const
{
    return m_24;
}

int SNavData_104::get28() const
{
    return m_28;
}

void CStreetInfoSourceBase::noop()
{
}

void CHBBinaryPtr::noop()
{
}

int CHBBinaryPtr::get0() const
{
    return m_0;
}

void CHBBinaryPtr::set0(int value)
{
    m_0 = value;
}

void CHBSqlResult::set0(int value)
{
    m_0 = value;
}

void CHBSqlResult::set0_2(int value)
{
    m_0 = value;
}

int CGSignPostElement::get4() const
{
    return m_4;
}

int CNavSignTextData::get4() const
{
    return m_4;
}

void *CGSignPostRoadInfo::addr44()
{
    return &m_44;
}

void *CGSignPostRoadInfo::addr48()
{
    return &m_48;
}

int CGSignPostRoadInfo::get4() const
{
    return m_4;
}

void CNavTextInfo::noop()
{
}

int SNavData_105::get8() const
{
    return m_8;
}

int SNavData_105::get12() const
{
    return m_12;
}

void CGManeuverElement::noop()
{
}

int CGManeuverEntries::get0() const
{
    return m_0;
}

void R08119564S::noop()
{
}

CNavSignpostBase *CNavSignpostBase::self()
{
    return this;
}

int CNavSignpostBase::get0() const
{
    return m_0;
}

SNavData_106 *SNavData_106::self()
{
    return this;
}

SNavData_106 *SNavData_106::self_2()
{
    return this;
}

int SNavData_106::get0() const
{
    return m_0;
}

void CNavVoiceList::noop()
{
}

void *SNavData_107::addr28()
{
    return &m_28;
}

void *SNavData_107::addr56()
{
    return &m_56;
}

void *SNavData_107::addr84()
{
    return &m_84;
}

void *CMapScrollDataListener::addr112()
{
    return &m_112;
}

void *SNavData_108::addr240()
{
    return &m_240;
}

void SNavIntPair_22::noop()
{
}

void CPersistentNavState::set24(int value)
{
    m_24 = value;
}

int SNavData_109::get0() const
{
    return m_0;
}

int SNavData_109::get24() const
{
    return m_24;
}

void *SNavData_110::addr120()
{
    return &m_120;
}

int CSPHNavRRDCtrl::value() const
{
    return 1;
}

SNavData_111 *SNavData_111::self()
{
    return this;
}

void *CNavPoiFilterOption::addr4644()
{
    return &m_4644;
}

int SNavData_112::get12() const
{
    return m_12;
}

int SNavData_112::get16() const
{
    return m_16;
}

int SNavData_113::get52() const
{
    return m_52;
}

void *SNavData_114::addr4()
{
    return &m_4;
}

int CGMapRouteCard::get48() const
{
    return m_48;
}

int CGMapRouteDescriptor::get4() const
{
    return m_4;
}

int CGMapRouteDescriptor::get28() const
{
    return m_28;
}

int SNavData_115::get36() const
{
    return m_36;
}

int SNavData_115::get40() const
{
    return m_40;
}

int CNavInterface_2::value() const
{
    return 100;
}

int CNavInterface_2::get24() const
{
    return m_24;
}

int CNavInterface_2::get28() const
{
    return m_28;
}

int CGNavDevEvent::get0() const
{
    return m_0;
}

void CGNavDevEvent::set4(int value)
{
    m_4 = value;
}

int CGNavDevEvent::get4() const
{
    return m_4;
}

void CGNavDevUpdateNodeCommand::set420(int value)
{
    m_420 = value;
}

void SNavData_116::set0(int value)
{
    m_0 = value;
}

void SNavData_116::set4(int value)
{
    m_4 = value;
}

void SNavData_116::set8(int value)
{
    m_8 = value;
}

void SNavData_116::set12(int value)
{
    m_12 = value;
}

void SNavData_116::set16(int value)
{
    m_16 = value;
}

void SNavData_116::set20(int value)
{
    m_20 = value;
}

int CNavInterface_3::value() const
{
    return 100;
}

void CNavInterface_4::noop()
{
}

int CNavInterface_4::value() const
{
    return 100;
}

void CNavInterface_4::noop_2()
{
}

void CNavInterface_4::noop_3()
{
}

CNavDtorObj_11 *CNavDtorObj_11::self()
{
    return this;
}

void CGNavDevNotifications::set0(int value)
{
    m_0 = value;
}

void CGNavDevVicinityDescriptionGet::set216(int value)
{
    m_216 = value;
}

void CSGTMCNotificationAttributes::reset0()
{
    m_0 = 0;
}

int SNavData_117::get8() const
{
    return m_8;
}

int CStreetDescription::get188() const
{
    return m_188;
}

void *SNavData_118::addr4800()
{
    return &m_4800;
}

int CMapScrollFrameRateObjectData::get12() const
{
    return m_12;
}

int CMapScrollFrameRateObjectData::get8() const
{
    return m_8;
}

void CGNavDevStateBase::set0(int value)
{
    m_0 = value;
}

void CNavCommandObject::set8(int value)
{
    m_8 = value;
}

void CSNavHmiTriggerBase::reset0()
{
    m_0 = 0;
}

void CSNavHmiTriggerBase::noop()
{
}

void CGSNavHmiAttribute::reset0()
{
    m_0 = 0;
}

void CGSNavHmiListReference::reset0()
{
    m_0 = 0;
}

void CGSNavHmiListReference::reset0_2()
{
    m_0 = 0;
}

void CGSNavHmiListReference::reset0_3()
{
    m_0 = 0;
}

void CGSNavHmiSelectionReference::reset0()
{
    m_0 = 0;
}

void CGSNavHmiSelectionReference::reset0_2()
{
    m_0 = 0;
}

void CNavInitObj_24::reset0()
{
    m_0 = 0;
}

void SNavStringHolder7::reset0()
{
    m_0 = 0;
}

void SNavStringHolder8::reset0()
{
    m_0 = 0;
}

void SNavStringHolder9::reset0()
{
    m_0 = 0;
}

void CNavInitObj_29::reset0()
{
    m_0 = 0;
}

void CGSNavAppAccessData::reset0()
{
    m_0 = 0;
}

void CNavInitObj_30::reset0()
{
    m_0 = 0;
}

void CGSNavFileData::reset0()
{
    m_0 = 0;
}

void CGSNavPhonemeLocation::set8(int value)
{
    m_8 = value;
}

void CSGMapAppNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGNavRouteMemoryNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGSNavNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGMostSubsystemNotificationAttributes::reset0()
{
    m_0 = 0;
}

SNavData_119 *SNavData_119::self()
{
    return this;
}

void CHBDeviceIDData::noop()
{
}

void CHBMOSTErrorData::noop()
{
}

void CHBMprcEvent::noop()
{
}

void CHBNetBlockInformationNotificationAttributes::reset0()
{
    m_0 = 0;
}

void M08dd7528_0::noop()
{
}

void M08dd7528_1::noop()
{
}

void CHBMOSTDiagnosticsNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGNetworkMasterDiagnosticsClientNotificationAttributes::reset0()
{
    m_0 = 0;
}

int SNavData_120::get28() const
{
    return m_28;
}

int SNavData_121::get32() const
{
    return m_32;
}

int SNavData_122::get40() const
{
    return m_40;
}

int SNavData_123::get20() const
{
    return m_20;
}

int SNavData_124::get20() const
{
    return m_20;
}

int SNavData_125::get8() const
{
    return m_8;
}

void *CNavLocationDescriptor::addr68()
{
    return &m_68;
}

int SNavData_126::get20() const
{
    return m_20;
}

int SNavData_127::get4() const
{
    return m_4;
}

void SNavData_127::reset4()
{
    m_4 = 0;
}

int SNavData_128::get8() const
{
    return m_8;
}

int SNavData_129::get24() const
{
    return m_24;
}

int SNavData_130::get12() const
{
    return m_12;
}

int SNavData_131::get8() const
{
    return m_8;
}

void CSNavOnOffShutDownServiceNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSNCTMCTunerNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSNCSDTPNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSNCPowerOnOffNotificationAttributes::reset0()
{
    m_0 = 0;
}

int CNavDtorBaseA24::get36() const
{
    return m_36;
}

int CLinearizer::get8() const
{
    return m_8;
}

int CGrammarFeatures::get0() const
{
    return m_0;
}

int CNavBase20::get40() const
{
    return m_40;
}

void *SNavData_132::addr76()
{
    return &m_76;
}

int CUnifyStateGuard::get28() const
{
    return m_28;
}

int CConstraintIterator::get28() const
{
    return m_28;
}

int CUnifyEngine::get4() const
{
    return m_4;
}

int CFeatureRefObject2::get0() const
{
    return m_0;
}

void CCurNodeRef::reset0()
{
    m_0 = 0;
}

void CCurNodeRef::set0(int value)
{
    m_0 = value;
}

int CCurNodeRef::get0() const
{
    return m_0;
}

void CKeyNode::set12(int value)
{
    m_12 = value;
}

void SNavData_133::set12(int value)
{
    m_12 = value;
}

int SNavData_134::get0() const
{
    return m_0;
}

int SNavData_134::get4() const
{
    return m_4;
}

SNavData_135 *SNavData_135::self()
{
    return this;
}

int CNavObject_11::value() const
{
    return 4;
}

int CNavInterface_5::value() const
{
    return 2;
}

int CNavInterface_5::value_2() const
{
    return 1;
}

int CNavObject_12::value() const
{
    return 1;
}

int SNavData_136::get0() const
{
    return m_0;
}

void TCdmDirectoryIteratorBaseBase::noop()
{
}

void TCdmDirectoryIteratorBaseBase::noop_2()
{
}

void SNavData_137::reset0()
{
    m_0 = 0;
}

void SNavData_137::noop()
{
}

void CCdmMultiDatabaseAccess::set32()
{
    m_32 = 1;
}

int SNavData_138::get0() const
{
    return m_0;
}

int SNavData_139::get10396() const
{
    return m_10396;
}

int SNavData_140::value() const
{
    return 1;
}

void SNavData_141::set0(int value)
{
    m_0 = value;
}

int SNavData_142::get8() const
{
    return m_8;
}

void SNavData_142::set8(int value)
{
    m_8 = value;
}

int SNavData_142::get28() const
{
    return m_28;
}

void SNavData_142::set28(int value)
{
    m_28 = value;
}

void CCdmAttachJob::set28(int value)
{
    m_28 = value;
}

int CMostBuffer::get4() const
{
    return m_4;
}

void CMostBuffer::noop()
{
}

int CMostBuffer::get0() const
{
    return m_0;
}

int CTextWriter::get4() const
{
    return m_4;
}

int SNavData_143::get0() const
{
    return m_0;
}

int CMessageWriter::get8() const
{
    return m_8;
}

int CNavTextList::get8() const
{
    return m_8;
}

int CNavTextList::get484() const
{
    return m_484;
}

int CNavTextList::value() const
{
    return 40;
}

int CLocationDescriptorList::get500() const
{
    return m_500;
}

SNavData_144 *SNavData_144::self()
{
    return this;
}

SNavData_144 *SNavData_144::self_2()
{
    return this;
}

SNavData_144 *SNavData_144::self_3()
{
    return this;
}

SNavData_144 *SNavData_144::self_4()
{
    return this;
}

SNavData_144 *SNavData_144::self_5()
{
    return this;
}

SNavData_144 *SNavData_144::self_6()
{
    return this;
}

SNavData_144 *SNavData_144::self_7()
{
    return this;
}

SNavData_144 *SNavData_144::self_8()
{
    return this;
}

SNavData_144 *SNavData_144::self_9()
{
    return this;
}

SNavData_144 *SNavData_144::self_10()
{
    return this;
}

SNavData_144 *SNavData_144::self_11()
{
    return this;
}

SNavData_144 *SNavData_144::self_12()
{
    return this;
}

SNavData_144 *SNavData_144::self_13()
{
    return this;
}

SNavData_144 *SNavData_144::self_14()
{
    return this;
}

SNavData_144 *SNavData_144::self_15()
{
    return this;
}

SNavData_144 *SNavData_144::self_16()
{
    return this;
}

SNavData_144 *SNavData_144::self_17()
{
    return this;
}

int SNavData_145::value() const
{
    return 6;
}

int SNavData_145::value_2() const
{
    return 18;
}

int SNavData_145::value_3() const
{
    return 21;
}

int SNavData_145::value_4() const
{
    return 16;
}

int SNavData_145::value_5() const
{
    return 21;
}

int SNavData_145::value_6() const
{
    return 1;
}

int CSisNotification::get0() const
{
    return m_0;
}

int SNavData_146::get4() const
{
    return m_4;
}

int SNavData_146::get8() const
{
    return m_8;
}

int SNavData_147::value() const
{
    return 1;
}

int SNavData_148::value() const
{
    return 4718592;
}

int SNavData_149::value() const
{
    return 1;
}

int SNavData_149::value_2() const
{
    return 0;
}

int SNavData_149::value_3() const
{
    return 2;
}

int SNavData_149::value_4() const
{
    return 4;
}

int SNavData_149::value_5() const
{
    return 16;
}

void SNavData_150::noop()
{
}

int SNavData_151::value() const
{
    return 0;
}

int SNavData_151::value_2() const
{
    return 0;
}

int SNavData_151::value_3() const
{
    return 0;
}

int SNavData_151::value_4() const
{
    return 0;
}

int SNavData_152::value() const
{
    return -1;
}

SNavData_153 *SNavData_153::self()
{
    return this;
}

int SNavData_154::value() const
{
    return 5;
}

int SNavData_155::value() const
{
    return 0;
}

int SNavData_155::value_2() const
{
    return 0;
}

int SNavData_156::value() const
{
    return 5;
}

void SNavData_157::noop()
{
}

void SNavData_157::noop_2()
{
}

void SNavData_158::noop()
{
}

void CWayVectors::set0(int value)
{
    m_0 = value;
}

int CScoutRouteCursor::value() const
{
    return 0;
}

int SNavData_159::value() const
{
    return 0;
}

int SNavData_159::value_2() const
{
    return -123;
}

int SNavData_159::value_3() const
{
    return -123;
}

int SNavData_159::value_4() const
{
    return -123;
}

int SNavData_159::value_5() const
{
    return -123;
}

int SNavData_159::value_6() const
{
    return 0;
}

int SNavData_159::value_7() const
{
    return 0;
}

int SNavData_159::value_8() const
{
    return -123;
}

int SNavData_159::value_9() const
{
    return -123;
}

int SNavData_159::value_10() const
{
    return 0;
}

void SNavData_159::noop()
{
}

void SNavData_160::noop()
{
}

int SNavData_161::value() const
{
    return 48;
}

int SNavData_161::value_2() const
{
    return 1727784;
}

void SNavData_162::noop()
{
}

CBlockMessage *CBlockMessage::self()
{
    return this;
}

int SNavData_163::get6228() const
{
    return m_6228;
}

int SNavData_163::get6236() const
{
    return m_6236;
}

int SNavData_163::get12() const
{
    return m_12;
}

int SNavData_163::get12_2() const
{
    return m_12;
}

int SNavData_163::get4() const
{
    return m_4;
}

void SNavData_163::noop()
{
}

void CPosMessages::noop()
{
}

int SNavData_164::value() const
{
    return 0;
}

int SNavData_164::get0() const
{
    return m_0;
}

int SNavData_164::get4() const
{
    return m_4;
}

int SNavData_164::get8() const
{
    return m_8;
}

int SNavData_164::get12() const
{
    return m_12;
}

int SNavData_164::get16() const
{
    return m_16;
}

int SNavData_164::get20() const
{
    return m_20;
}

int SNavData_164::get24() const
{
    return m_24;
}

int SNavData_164::get28() const
{
    return m_28;
}

int SNavData_164::get13560() const
{
    return m_13560;
}

int SNavData_164::get0_2() const
{
    return m_0;
}

int SNavData_164::get0_3() const
{
    return m_0;
}

int CISPosHit::get0() const
{
    return m_0;
}

int CISPosHit::get4() const
{
    return m_4;
}

int SNavData_165::get56() const
{
    return m_56;
}

int SNavData_165::get52() const
{
    return m_52;
}

int CISPosMatchValue::get5792() const
{
    return m_5792;
}

void SNavData_166::noop()
{
}

void CISPosDemoRoute::noop()
{
}

void *CISPosPath::addr4()
{
    return &m_4;
}

int CISPosPath::get16() const
{
    return m_16;
}

int CNavObject_14::value() const
{
    return 11;
}

int CNavObject_14::value_2() const
{
    return 7;
}

int CNavObject_14::value_3() const
{
    return 0;
}

int CNavObject_14::value_4() const
{
    return 0;
}

int CNavObject_14::value_5() const
{
    return 0;
}

int CNavObject_14::value_6() const
{
    return 0;
}

int CNavObject_14::value_7() const
{
    return 0;
}

int CNavObject_14::value_8() const
{
    return 0;
}

int CNavObject_14::value_9() const
{
    return 0;
}

int CNavObject_14::value_10() const
{
    return 0;
}

int CNavObject_14::value_11() const
{
    return 0;
}

int CNavObject_14::value_12() const
{
    return 0;
}

int CNavObject_14::value_13() const
{
    return 0;
}

int CNavObject_14::value_14() const
{
    return 0;
}

int CNavObject_14::value_15() const
{
    return 0;
}

void SSensorMessage::set0(int value)
{
    m_0 = value;
}

void SNavData_167::set6236(int value)
{
    m_6236 = value;
}

void SNavData_167::set6240(int value)
{
    m_6240 = value;
}

int SNavData_167::set6244()
{
    m_6244 = 1;
    return 6244;
}

void SNavData_167::set6248(short value)
{
    m_6248 = value;
}

int SNavData_167::reset6244()
{
    m_6244 = 0;
    return 6244;
}

int CSensorSink::value() const
{
    return 434668;
}

int SNavData_168::value() const
{
    return 0;
}

int SNavData_169::value() const
{
    return 4;
}

int SNavData_170::value() const
{
    return 0;
}

void CLimStatus::set0(int value)
{
    m_0 = value;
}

int CLimStatus::reset768()
{
    m_768 = 0;
    return 768;
}

int SNavData_171::get0() const
{
    return m_0;
}

int SNavData_171::get4() const
{
    return m_4;
}

void SNavData_171::set0(int value)
{
    m_0 = value;
}

void CLim::set4(int value)
{
    m_4 = value;
}

int CLimLocationDescriptionTransform::get3200() const
{
    return m_3200;
}

int CLwtSender::get5260() const
{
    return m_5260;
}

int SNavData_172::value() const
{
    return 0;
}

void CLimMultiCriterionParser::noop()
{
}

int SNavData_173::get8() const
{
    return m_8;
}

int SNavData_173::get12() const
{
    return m_12;
}

int SNavData_173::get4() const
{
    return m_4;
}

int SNavData_173::get4_2() const
{
    return m_4;
}

int CLimTryBestMatch::get3196() const
{
    return m_3196;
}

int SNavData_174::get0() const
{
    return m_0;
}

int SNavData_175::get3192() const
{
    return m_3192;
}

int SNavData_175::get3188() const
{
    return m_3188;
}

SNavData_175 *SNavData_175::self()
{
    return this;
}

int SNavData_175::get120() const
{
    return m_120;
}

int SNavData_175::get12() const
{
    return m_12;
}

int CLimListGet::get16() const
{
    return m_16;
}

int CLimListGet::get20() const
{
    return m_20;
}

int CLimListGet::get40() const
{
    return m_40;
}

void CLimFunction::set5260(int value)
{
    m_5260 = value;
}

int CLimFunction::get24() const
{
    return m_24;
}

void SLimJob::set3184(int value)
{
    m_3184 = value;
}

int SNavData_176::get1204() const
{
    return m_1204;
}

int SNavData_176::get1184() const
{
    return m_1184;
}

int SNavData_176::get0() const
{
    return m_0;
}

int CLimPoiCategories::get36() const
{
    return m_36;
}

int SNavData_177::get8() const
{
    return m_8;
}

int CGraIZManDescGenerator::get0() const
{
    return m_0;
}

int CGraIZManDescGenerator::get12() const
{
    return m_12;
}

int CGraIZRouteExpander::get0() const
{
    return m_0;
}

int CGraIZRouteExpander::get8() const
{
    return m_8;
}

int SNavData_178::get12() const
{
    return m_12;
}

int CNavAttribute::get0() const
{
    return m_0;
}

void SNavData_179::set0(int value)
{
    m_0 = value;
}

int SotWayPoint::get4() const
{
    return m_4;
}

int SotWayPoint::get8() const
{
    return m_8;
}

int SotWayPointMarker::get12() const
{
    return m_12;
}

void SotWayPointMarker::set0(int value)
{
    m_0 = value;
}

void SotWayPointMarker::set0_2(int value)
{
    m_0 = value;
}

int SNavData_180::get4() const
{
    return m_4;
}

int SNavData_180::get4_2() const
{
    return m_4;
}

void CValueObject5::noop()
{
}

int CValueObject5::get12() const
{
    return m_12;
}

int CValueObject5::get8() const
{
    return m_8;
}

int SNavData_181::get4() const
{
    return m_4;
}

void SNavData_182::noop()
{
}

void *SNavData_182::addr8()
{
    return &m_8;
}

void *SNavData_182::addr28()
{
    return &m_28;
}

void SNavData_183::reset16()
{
    m_16 = 0;
}

int SNavData_184::get16() const
{
    return m_16;
}

void SNavData_185::set4(int value)
{
    m_4 = value;
}

void SNavData_185::set8(int value)
{
    m_8 = value;
}

int SNavData_186::get8() const
{
    return m_8;
}

int SNavData_186::get4() const
{
    return m_4;
}

int SNavData_186::reset192()
{
    m_192 = 0;
    return 192;
}

void *SNavData_186::addr12()
{
    return &m_12;
}

void *SNavData_186::addr16()
{
    return &m_16;
}

void SotTimer::reset8()
{
    m_8 = 0;
}

void SotTimer::set4(int value)
{
    m_4 = value;
}

int CSotPositionQueueData2::get4() const
{
    return m_4;
}

int CPositionReliability::get0() const
{
    return m_0;
}

int CPositionReliability::get28() const
{
    return m_28;
}

void CPositionReliability::noop()
{
}

int SNavData_187::get4() const
{
    return m_4;
}

SNavData_188 *SNavData_188::self()
{
    return this;
}

int SNavData_189::get8() const
{
    return m_8;
}

void SNavData_189::set12(int value)
{
    m_12 = value;
}

int SNavData_189::get12() const
{
    return m_12;
}

int SNavData_189::get316() const
{
    return m_316;
}

int SNavData_189::get320() const
{
    return m_320;
}

int SNavData_189::get0() const
{
    return m_0;
}

void SNavData_189::reset24()
{
    m_24 = 0;
}

int SNavData_189::get8_2() const
{
    return m_8;
}

void *SNavData_189::addr4()
{
    return &m_4;
}

void *SNavRecord_31::addr16()
{
    return &m_16;
}

int SNavRecord_31::get12() const
{
    return m_12;
}

int SNavRecord_31::get0() const
{
    return m_0;
}

int SNavData_190::value() const
{
    return 827936;
}

void SotAcdChunkHeader::set0(int value)
{
    m_0 = value;
}

void SNavData_191::reset0()
{
    m_0 = 0;
}

int SNavData_192::value() const
{
    return 0;
}

int SNavData_193::get8() const
{
    return m_8;
}

int SNavData_193::get12() const
{
    return m_12;
}

void SNavData_194::set12(int value)
{
    m_12 = value;
}

int SNavData_194::get8() const
{
    return m_8;
}

int SNavData_194::get0() const
{
    return m_0;
}

int SNavData_194::get4() const
{
    return m_4;
}

void *SNavData_195::addr2412()
{
    return &m_2412;
}

SNavData_196 *SNavData_196::self()
{
    return this;
}

void SNavData_196::set0(int value)
{
    m_0 = value;
}

int SNavData_196::get0() const
{
    return m_0;
}

int SNavData_196::get4() const
{
    return m_4;
}

int SotTimeReducer::get192() const
{
    return m_192;
}

int CNavModuleVersion::get4() const
{
    return m_4;
}

int CNavModuleVersion::get8() const
{
    return m_8;
}

void CNavModuleVersion::set4(int value)
{
    m_4 = value;
}

void CNavModuleVersion::set8(int value)
{
    m_8 = value;
}

void CNavModuleVersion::noop()
{
}

void CNavModuleVersion::noop_2()
{
}

void CNavModuleVersion::set4_2(int value)
{
    m_4 = value;
}

void CSPHMapEngineeringNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHTmcEngineeringNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHTmcOnRouteNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CMapPresCtrlHelperNotificationAttributes::reset0()
{
    m_0 = 0;
}

int CGLayer::set360()
{
    m_360 = 1;
    return 360;
}

void CSGNetworkMasterDiagnosticsNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SNavData_197::set592(int value)
{
    m_592 = value;
}

void SNavData_198::noop()
{
}

int CNavObject_16::get20() const
{
    return m_20;
}

int CNavObject_16::value() const
{
    return 20;
}

int CSensorDataReader::get28() const
{
    return m_28;
}

int CSensorDataReader::get588() const
{
    return m_588;
}

int CSensorDataReader::get56() const
{
    return m_56;
}

void CSensorDataReader::noop()
{
}

SNavData_199 *SNavData_199::self()
{
    return this;
}

int SNavData_200::get4292() const
{
    return m_4292;
}

void *SNavData_201::addr4()
{
    return &m_4;
}

int SNavData_202::get396() const
{
    return m_396;
}

void SNavData_202::set12()
{
    m_12 = 1;
}

void SNavData_202::noop()
{
}

int CSensorInitialValues::value() const
{
    return 6;
}

int SNavData_203::value() const
{
    return 0;
}

void SNavData_204::noop()
{
}

int CSensorGyroQuality::value() const
{
    return 0;
}

void CPoolBlock::set0(int value)
{
    m_0 = value;
}

int CPoolBlock::get0() const
{
    return m_0;
}

void CPoolBlock::set0_2(int value)
{
    m_0 = value;
}

void CLimDescriptions::reset12()
{
    m_12 = 0;
}

void SNavData_205::set31372(int value)
{
    m_31372 = value;
}

int SNavData_206::get16() const
{
    return m_16;
}

int SNavData_206::get16_2() const
{
    return m_16;
}

int CStreamData::get4() const
{
    return m_4;
}

int SNavData_207::get8() const
{
    return m_8;
}

int SNavData_207::get0() const
{
    return m_0;
}

int CSensorWaiting::value() const
{
    return 0;
}

void SNavData_208::noop()
{
}

int SNavData_209::get0() const
{
    return m_0;
}

int SNavData_210::get2780() const
{
    return m_2780;
}
