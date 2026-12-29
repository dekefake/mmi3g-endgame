#ifndef CHBSTUBPAYLOADTYPES_H
#define CHBSTUBPAYLOADTYPES_H

#pragma interface

struct CProxyHandle {
    int m_0[3];
};

struct CHBRange {
    int m_0;
    int m_4;
};

struct CHBDmsResult {
    CHBDmsResult &operator=(const CHBDmsResult &other)
    {
        m_code = other.m_code;
        return *this;
    }

    int m_code;
};

struct AddressbookValueC {
    AddressbookValueC &operator=(const AddressbookValueC &other) __asm__("FUN_091252d4");
    int m_0[10];
};

struct AddressbookValueE {
    AddressbookValueE &operator=(const AddressbookValueE &other) __asm__("FUN_0912402c");
    int m_0;
};

struct CAddressbookEntry {
    CAddressbookEntry &operator=(const CAddressbookEntry &other) __asm__("FUN_085be3e0");
    int m_0[84];
};

struct CAMFMTunerSwitches {
    CAMFMTunerSwitches &operator=(const CAMFMTunerSwitches &other) __asm__("FUN_08f6c92a");
    char m_0[11];
};

struct CarClimateStubValueH {
    CarClimateStubValueH &operator=(const CarClimateStubValueH &other) __asm__("FUN_09144654");
    int m_0[5];
};

struct CBTConnectionHistory {
    CBTConnectionHistory &operator=(const CBTConnectionHistory &other) __asm__("FUN_0848a168");
    int m_0[9];
};

struct CBTDevice {
    CBTDevice &operator=(const CBTDevice &other) __asm__("FUN_08f6e78c");
    int m_0[5];
};

struct CBTProfileIdList {
    CBTProfileIdList &operator=(const CBTProfileIdList &other) __asm__("FUN_0848977c");
    int m_0[4];
};

struct CBTSDPRecordList {
    CBTSDPRecordList &operator=(const CBTSDPRecordList &other) __asm__("FUN_08489fe8");
    int m_0[5];
};

struct CCallstackEntries {
    CCallstackEntries &operator=(const CCallstackEntries &other) __asm__("FUN_084cd880");
    int m_0[4];
};

struct CErrorMemoryFilter {
    CErrorMemoryFilter &operator=(const CErrorMemoryFilter &other) __asm__("FUN_08c7abb0");
    int m_0;
};

struct CFieldI {
    CFieldI &operator=(const CFieldI &other) __asm__("FUN_087371fc");
    int m_0[22];
};

struct CFieldK {
    CFieldK &operator=(const CFieldK &other) __asm__("FUN_087331cc");
    int m_0[6];
};

struct CFieldL {
    CFieldL &operator=(const CFieldL &other) __asm__("FUN_08733318");
    int m_0[5];
};

struct CFieldM {
    CFieldM &operator=(const CFieldM &other) __asm__("FUN_08733468");
    int m_0[7];
};

struct CFieldN {
    CFieldN &operator=(const CFieldN &other) __asm__("FUN_087335b0");
    int m_0[6];
};

struct CFieldQ {
    CFieldQ &operator=(const CFieldQ &other) __asm__("FUN_08709244");
    int m_0[4];
};

struct CFieldS {
    CFieldS &operator=(const CFieldS &other) __asm__("FUN_0870cffc");
    int m_0[30];
};

struct CFunctionList {
    CFunctionList &operator=(const CFunctionList &other) __asm__("FUN_0808ab5c");
    int m_0[4];
};

struct CGMap2DArea {
    CGMap2DArea &operator=(const CGMap2DArea &other) __asm__("FUN_08d28ce4");
    int m_0[18];
};

struct CGMapCamera {
    CGMapCamera &operator=(const CGMapCamera &other) __asm__("FUN_08d30b2a");
    int m_0[8];
};

struct CGMapObjectSelection {
    CGMapObjectSelection &operator=(const CGMapObjectSelection &other) __asm__("FUN_08d32858");
    int m_0[32];
};

struct CGMapSelectedObject {
    CGMapSelectedObject &operator=(const CGMapSelectedObject &other) __asm__("FUN_081668fc");
    int m_0[45];
};

struct CGNavAppAttributeX {
    CGNavAppAttributeX &operator=(const CGNavAppAttributeX &other) __asm__("FUN_0816ffc8");
    int m_0[38];
};

struct CGNavMetaDataVector {
    CGNavMetaDataVector &operator=(const CGNavMetaDataVector &other) __asm__("FUN_0817d718");
    int m_0[11];
};

struct CGPRSContextList {
    CGPRSContextList &operator=(const CGPRSContextList &other) __asm__("FUN_084cb3a4");
    int m_0[9];
};

struct CHBByteBuffer {
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_0807d6b4");
    int m_0[6];
};

struct CHBByteList {
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");
    int m_0[4];
};

struct CHBMOSTErrorList {
    CHBMOSTErrorList &operator=(const CHBMOSTErrorList &other) __asm__("FUN_08deb7e4");
    int m_0[6];
};

struct CHBPairList {
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");
    int m_0[4];
};

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    int m_0;
};

struct CHDTunerTestMode {
    CHDTunerTestMode &operator=(const CHDTunerTestMode &other) __asm__("FUN_08f6c41e");
    int m_0;
};

struct CIdList {
    CIdList &operator=(const CIdList &other) __asm__("FUN_084c602c");
    int m_0[7];
};

struct CInterfaceVersion {
    CInterfaceVersion &operator=(const CInterfaceVersion &other) __asm__("FUN_0806d09c");
    short m_0[3];
};

struct CMmeExploreResponse2Value1 {
    CMmeExploreResponse2Value1 &operator=(const CMmeExploreResponse2Value1 &other) __asm__("FUN_083f16e8");
    int m_0[14];
};

struct CMmePlaybackResponse5Value0 {
    CMmePlaybackResponse5Value0 &operator=(const CMmePlaybackResponse5Value0 &other) __asm__("FUN_08461880");
    int m_0[12];
};

struct CMmePlaybackResponse6 {
    CMmePlaybackResponse6 &operator=(const CMmePlaybackResponse6 &other) __asm__("FUN_084607c8");
    int m_0[5];
};

struct CNameVersion {
    CNameVersion &operator=(const CNameVersion &other) __asm__("FUN_08f7c098");
    int m_0[2];
};

struct CNavDataBuffer {
    CNavDataBuffer &operator=(const CNavDataBuffer &other) __asm__("FUN_08df096c");
    int m_0[9];
};

struct CNavDestinationList {
    CNavDestinationList &operator=(const CNavDestinationList &other) __asm__("FUN_0816fe3c");
    int m_0[29];
};

struct CNavLocation {
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");
    int m_0[8];
};

struct CNavLocationDescriptor {
    CNavLocationDescriptor &operator=(const CNavLocationDescriptor &other) __asm__("FUN_085655c4");
    int m_0[26];
};

struct CNavLocationDetails {
    CNavLocationDetails &operator=(const CNavLocationDetails &other) __asm__("FUN_08344ee0");
    int m_0[25];
};

struct CNavLocationElements {
    CNavLocationElements &operator=(const CNavLocationElements &other) __asm__("FUN_08100aec");
    int m_0[95];
};

struct CNavMemoryInfo {
    CNavMemoryInfo &operator=(const CNavMemoryInfo &other) __asm__("FUN_08335b40");
    int m_0[17];
};

struct CNavRoadSegmentId {
    CNavRoadSegmentId &operator=(const CNavRoadSegmentId &other) __asm__("FUN_081b03bc");
    int m_0[5];
};

struct CNavRoute {
    CNavRoute &operator=(const CNavRoute &other) __asm__("FUN_0833f170");
    int m_0[34];
};

struct CNavRouteGuidanceValue {
    CNavRouteGuidanceValue &operator=(const CNavRouteGuidanceValue &other) __asm__("FUN_081cfc76");
    short m_0[4];
};

struct CNavRouteOptionList {
    CNavRouteOptionList &operator=(const CNavRouteOptionList &other) __asm__("FUN_0856acd0");
    int m_0[35];
};

struct CNavSegmentId {
    CNavSegmentId &operator=(const CNavSegmentId &other) __asm__("FUN_08339850");
    int m_0[4];
};

struct CNavSelectionCriteria {
    CNavSelectionCriteria &operator=(const CNavSelectionCriteria &other) __asm__("FUN_08e3abb0");
    int m_0[14];
};

struct CNavValueList {
    CNavValueList &operator=(const CNavValueList &other) __asm__("FUN_08101974");
    int m_0[20];
};

struct CNavVersionInfo {
    CNavVersionInfo &operator=(const CNavVersionInfo &other) __asm__("FUN_083393b4");
    int m_0[7];
};

struct CNavWaypointList {
    CNavWaypointList &operator=(const CNavWaypointList &other) __asm__("FUN_081df8bc");
    int m_0[277];
};

struct CPhonebookEntries {
    CPhonebookEntries &operator=(const CPhonebookEntries &other) __asm__("FUN_084cd840");
    int m_0[4];
};

struct CPoiValueList {
    CPoiValueList &operator=(const CPoiValueList &other) __asm__("FUN_08578aac");
    int m_0[20];
};

struct CProfileSizeList {
    CProfileSizeList &operator=(const CProfileSizeList &other) __asm__("FUN_091d137c");
    int m_0[5];
};

struct CRingtoneProperties {
    CRingtoneProperties &operator=(const CRingtoneProperties &other) __asm__("FUN_084d3f74");
    int m_0[8];
};

struct CRouteDistanceEx {
    CRouteDistanceEx &operator=(const CRouteDistanceEx &other) __asm__("FUN_081cfd0e");
    int m_0[4];
};

struct CRouteEstimateData {
    CRouteEstimateData &operator=(const CRouteEstimateData &other) __asm__("FUN_081d2b58");
    int m_0[6];
};

struct CSGMapWindow {
    CSGMapWindow &operator=(const CSGMapWindow &other) __asm__("FUN_080d1930");
    int m_0[8];
};

struct CSmsItemList {
    CSmsItemList &operator=(const CSmsItemList &other) __asm__("FUN_0895ddfc");
    int m_0[8];
};

struct CSoundLevel {
    CSoundLevel &operator=(const CSoundLevel &other) __asm__("FUN_08392cda");
    int m_0;
};

struct CSoundVolumeLimit {
    CSoundVolumeLimit &operator=(const CSoundVolumeLimit &other) __asm__("FUN_091aa286");
    int m_0;
};

struct CSPHPersistenceData {
    CSPHPersistenceData &operator=(const CSPHPersistenceData &other) __asm__("FUN_08444368");
    int m_0[4];
};

struct CStorageCounts {
    CStorageCounts &operator=(const CStorageCounts &other) __asm__("FUN_084cda38");
    int m_0[4];
};

struct CStorageIds {
    CStorageIds &operator=(const CStorageIds &other) __asm__("FUN_084cd800");
    int m_0[4];
};

struct CStorageProperties {
    CStorageProperties &operator=(const CStorageProperties &other) __asm__("FUN_084cd95c");
    int m_0[4];
};

struct CStringList {
    CStringList &operator=(const CStringList &other) __asm__("FUN_0832d5f8");
    int m_0[4];
};

struct CTmcEventDetailList {
    CTmcEventDetailList &operator=(const CTmcEventDetailList &other) __asm__("FUN_0810da94");
    int m_0[8];
};

struct CTmcEventDetails {
    CTmcEventDetails &operator=(const CTmcEventDetails &other) __asm__("FUN_085aeff8");
    int m_0[46];
};

struct CTmcEventDetailsList {
    CTmcEventDetailsList &operator=(const CTmcEventDetailsList &other) __asm__("FUN_0906b168");
    int m_0[49];
};

struct CTmcEventRange {
    CTmcEventRange &operator=(const CTmcEventRange &other) __asm__("FUN_080ed91c");
    int m_0[9];
};

struct CTmcMessageDetails {
    CTmcMessageDetails &operator=(const CTmcMessageDetails &other) __asm__("FUN_080ec240");
    int m_0[49];
};

struct CTmcMessageList {
    CTmcMessageList &operator=(const CTmcMessageList &other) __asm__("FUN_0810e09c");
    int m_0[41];
};

struct CUnsignedIntList {
    CUnsignedIntList &operator=(const CUnsignedIntList &other) __asm__("FUN_080d6bd4");
    int m_0[4];
};

struct CUsbDeviceList {
    CUsbDeviceList &operator=(const CUsbDeviceList &other) __asm__("FUN_085f9dcc");
    int m_0[4];
};

struct CValue3 {
    CValue3 &operator=(const CValue3 &other) __asm__("FUN_084d1268");
    int m_0[4];
};

struct CValue4 {
    CValue4 &operator=(const CValue4 &other) __asm__("FUN_084d12f4");
    int m_0[4];
};

struct CVersionInfoData {
    CVersionInfoData &operator=(const CVersionInfoData &other) __asm__("FUN_08fb9a14");
    int m_0[6];
};

struct CWgsPosition {
    CWgsPosition &operator=(const CWgsPosition &other) __asm__("FUN_081d5bee");
    int m_0[4];
};

struct IconRenderingInformation {
    IconRenderingInformation &operator=(const IconRenderingInformation &other) __asm__("FUN_0905e11a");
    int m_0[5];
};

struct MapViewerValueK {
    MapViewerValueK &operator=(const MapViewerValueK &other) __asm__("FUN_09063320");
    int m_0[37];
};

struct ProfileManagerValueA {
    ProfileManagerValueA &operator=(const ProfileManagerValueA &other) __asm__("FUN_0883e8a4");
    int m_0;
};

struct SAIdList {
    SAIdList &operator=(const SAIdList &other) __asm__("FUN_0887d848");
    int m_0[5];
};

struct SData7 {
    SData7 &operator=(const SData7 &other) __asm__("FUN_081d8a98");
    int m_0[8];
};

struct SHddAccessLog {
    SHddAccessLog &operator=(const SHddAccessLog &other) __asm__("FUN_085399c0");
    int m_0[7];
};

struct SHddErrorLog {
    SHddErrorLog &operator=(const SHddErrorLog &other) __asm__("FUN_08539934");
    int m_0[6];
};

struct SHddIdentity {
    SHddIdentity &operator=(const SHddIdentity &other) __asm__("FUN_0852c6b8");
    int m_0[13];
};

struct SHddPartitions {
    SHddPartitions &operator=(const SHddPartitions &other) __asm__("FUN_08539884");
    int m_0[3];
};

struct SHddSmartData {
    SHddSmartData &operator=(const SHddSmartData &other) __asm__("FUN_0852c808");
    int m_0[17];
};

struct SMSSettings {
    SMSSettings &operator=(const SMSSettings &other) __asm__("FUN_091a5f58");
    int m_0[9];
};

struct SMSValueD {
    SMSValueD &operator=(const SMSValueD &other) __asm__("FUN_091a5de0");
    int m_0[9];
};

struct SpellerContext {
    SpellerContext &operator=(const SpellerContext &other) __asm__("FUN_09124e08");
    int m_0[12];
};

struct TelephonyDeviceSMSValueA {
    TelephonyDeviceSMSValueA &operator=(const TelephonyDeviceSMSValueA &other) __asm__("FUN_084d11dc");
    int m_0[4];
};

#endif
