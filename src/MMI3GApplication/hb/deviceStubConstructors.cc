/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGTmcDevCtrlStubC1Ev=0x0810d814 _ZTV17CSGTmcDevCtrlStub=0x093e8cc8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CTmcMessageStateListC1Ev=0x080d5024 _ZN13CTmcEventListC1Ev=0x080e3b00 _ZN17CSPSwdlConfigStubC1Ev=0x086beac4 _ZTV17CSPSwdlConfigStub=0x095c687c _ZN19CSwdlDomainVersionsC1Ev=0x08607c94 _ZN18CSPHNavigationStubC1Ev=0x0870c8e0 _ZTV18CSPHNavigationStub=0x095d78a4 _ZN16CNavLaneInfoListC1Ev=0x08574af8 _ZN18CRouteListElementsC1Ev=0x08570018 _ZN16CNavManeuverPoisC1Ev=0x08574630 _ZN23CNavManeuverElementListC1Ev=0x0856ffe0 _ZN14CNaviContainerC1Ev=0x085cfef0 _ZN15CNavVersionInfoC1Ev=0x08709140 _ZN11CHBByteListC1Ev=0x08085636 _ZN13CHBStringListC1Ev=0x080642b0 _ZN20CCalculatedCostsListC1Ev=0x0856a2c4 _ZN16CRouteCostChangeC1Ev=0x08573ff4 _ZN26CHmiTrailMemoryUtilizationC1Ev=0x085cc370 _ZN9CTurnListC1Ev=0x08574124 _ZN18CNavSegmentKeyListC1Ev=0x0856a288 _ZN13CNavTitleListC1Ev=0x0814d510 _ZN20CNavRouteDescriptionC1Ev=0x08569e24 _ZN20CNavRouteOptionFlagsC1Ev=0x085cee00 _ZN14CHBIntegerListC1Ev=0x08099b5c _ZN17CHmiTraceInfoListC1Ev=0x08591b28 _ZN17CHmiRouteInfoListC1Ev=0x08590718 _ZN21CSPHSwdlSelectionStubC1Ev=0x087299b0 _ZTV21CSPHSwdlSelectionStub=0x095d9424 _ZN20CSwdlVersionInfoListC1Ev=0x0860a714 _ZN14CSwdlSelectionC1Ev=0x08728158 _ZN16CSGBluetoothStubC1Ev=0x08fb08d0 _ZTV16CSGBluetoothStub=0x09951cf4 _ZN13CBTLinkPolicyC1Ev=0x08fafdc4 _ZN16CBTDeviceAddressC1Ev=0x08f6e750 _ZN16CBTClassOfDeviceC1Ev=0x08f6ed60 _ZN13CBTProfileIdsC1Ev=0x08fafe5c _ZN16CBTDeviceRecordsC1Ev=0x08f832f8 _ZN16CBTPasskeyStatusC1Ev=0x08faff34 _ZN28CSPHAMFMTunerEngineeringStubC1Ev=0x0912da4c _ZTV28CSPHAMFMTunerEngineeringStub=0x099d2330 _ZN15CAmFmStationIdsC1Ev=0x0907505e _ZN15CAmFmBandStatusC1Ev=0x09074078 _ZN13CAmFmTestDataC1Ev=0x09074184 _ZN18CAmFmAntennaStatusC1Ev=0x09074384 _ZN18CAmFmStationStatusC1Ev=0x090744b4 _ZN20CAmFmReceptionStatusC1Ev=0x09074668 _ZN18CAmFmQualityStatusC1Ev=0x090748a4 _ZN14CAmFmRdsStatusC1Ev=0x09074b68 _ZN18CAmFmLinkingStatusC1Ev=0x09074cae _ZN17CAmFmTuningStatusC1Ev=0x09074ed8 _ZN17CAmFmRegionStatusC1Ev=0x09074d8c _ZN17CSPHBluetoothStubC1Ev=0x09134590 _ZTV17CSPHBluetoothStub=0x099d293c _ZN19CBTDiscoveredDeviceC1Ev=0x090755b8 _ZN17CBTPairingRequestC1Ev=0x09132eb8 _ZN25CBTIncomingServiceRequestC1Ev=0x09132ff4 _ZN18CBTServiceInfoListC1Ev=0x087f59cc _ZN19CBTPairedDeviceListC1Ev=0x087f5a18 _ZN19CBTConnectionStatusC1Ev=0x09132f74 _ZN16CBTServiceStatusC1Ev=0x09133074 */
#include "CHBString.h"

extern const char s_tmcDevCtrl[] __asm__("s_093e8d14");
extern const char s_swdlConfig[] __asm__("s_095c68d8");
extern const char s_navigation[] __asm__("s_095d7bdc");
extern const char s_swdlSelection[] __asm__("s_095d9560");
extern const char s_bluetoothDevice[] __asm__("s_09951df8");
extern const char s_tunerEngineering[] __asm__("s_099d23e0");
extern const char s_bluetooth[] __asm__("s_099d2a20");

class CHBStubBase {
public:
    CHBStubBase(const char *interface, int major);
    virtual ~CHBStubBase();

protected:
    int m_4[26];
};

struct CTmcMessageStateList {
    CTmcMessageStateList();
    int m_0[8];
};

struct CTmcEventList {
    CTmcEventList();
    int m_0[5];
};

struct CSwdlDomainVersions {
    CSwdlDomainVersions();
    int m_0[9];
};

struct CNavTitleList {
    CNavTitleList();
    int m_0[6];
};

struct CNavRouteDescription {
    CNavRouteDescription();
    int m_0[35];
};

struct CNavRouteOptionFlags {
    CNavRouteOptionFlags();
    int m_0[2];
};

struct CNavLaneInfoList {
    CNavLaneInfoList();
    int m_0[18];
};

struct CRouteListElements {
    CRouteListElements();
    int m_0[8];
};

struct CNavManeuverPois {
    CNavManeuverPois();
    int m_0[34];
};

struct CNavManeuverElementList {
    CNavManeuverElementList();
    int m_0[11];
};

struct CNaviContainer {
    CNaviContainer();
    int m_0[28];
};

struct CHBIntegerList {
    CHBIntegerList();
    int m_0[4];
};

struct CNavVersionInfo {
    CNavVersionInfo();
    int m_0[1];
};

struct CHBByteList {
    CHBByteList();
    int m_0[5];
};

struct CCalculatedCostsList {
    CCalculatedCostsList();
    int m_0[21];
};

struct CRouteCostChange {
    CRouteCostChange();
    int m_0[41];
};

struct CHmiTrailMemoryUtilization {
    CHmiTrailMemoryUtilization();
    int m_0[5];
};

struct CHmiTraceInfoList {
    CHmiTraceInfoList();
    int m_0[5];
};

struct CHmiRouteInfoList {
    CHmiRouteInfoList();
    int m_0[12];
};

struct CHBStringList {
    CHBStringList();
    int m_0[4];
};

struct CTurnList {
    CTurnList();
    int m_0[18];
};

struct CNavSegmentKeyList {
    CNavSegmentKeyList();
    int m_0[7];
};

struct CSwdlVersionInfoList {
    CSwdlVersionInfoList();
    int m_0[5];
};

struct CSwdlSelection {
    CSwdlSelection();
    int m_0[9];
};

struct CBTDeviceAddress {
    CBTDeviceAddress();
    int m_0[6];
};

struct CBTClassOfDevice {
    CBTClassOfDevice();
    int m_0[3];
};

struct CBTLinkPolicy {
    CBTLinkPolicy();
    int m_0[4];
};

struct CBTProfileIds {
    CBTProfileIds();
    int m_0[3];
};

struct CBTDeviceRecords {
    CBTDeviceRecords();
    int m_0[10];
};

struct CBTPasskeyStatus {
    CBTPasskeyStatus();
    int m_0[7];
};

struct CAmFmBandStatus {
    CAmFmBandStatus();
    int m_0[3];
};

struct CAmFmTestData {
    CAmFmTestData();
    int m_0[11];
};

struct CAmFmAntennaStatus {
    CAmFmAntennaStatus();
    int m_0[3];
};

struct CAmFmStationStatus {
    CAmFmStationStatus();
    int m_0[7];
};

struct CAmFmReceptionStatus {
    CAmFmReceptionStatus();
    int m_0[10];
};

struct CAmFmQualityStatus {
    CAmFmQualityStatus();
    int m_0[5];
};

struct CAmFmRdsStatus {
    CAmFmRdsStatus();
    int m_0[6];
};

struct CAmFmStationIds {
    CAmFmStationIds();
    int m_0[5];
};

struct CAmFmLinkingStatus {
    CAmFmLinkingStatus();
    int m_0[7];
};

struct CAmFmTuningStatus {
    CAmFmTuningStatus();
    int m_0[10];
};

struct CAmFmRegionStatus {
    CAmFmRegionStatus();
    int m_0[5];
};

struct CBTDiscoveredDevice {
    CBTDiscoveredDevice();
    int m_0[7];
};

struct CBTServiceInfoList {
    CBTServiceInfoList();
    int m_0[8];
};

struct CBTPairedDeviceList {
    CBTPairedDeviceList();
    int m_0[9];
};

struct CBTPairingRequest {
    CBTPairingRequest();
    int m_0[4];
};

struct CBTConnectionStatus {
    CBTConnectionStatus();
    int m_0[3];
};

struct CBTIncomingServiceRequest {
    CBTIncomingServiceRequest();
    int m_0[5];
};

struct CBTServiceStatus {
    CBTServiceStatus();
    int m_0[3];
};

class CSGTmcDevCtrlStub : public CHBStubBase {
public:
    CSGTmcDevCtrlStub();
    virtual ~CSGTmcDevCtrlStub();

private:
    int m_108;
    CTmcMessageStateList m_messageStateList;
    CHBString m_text;
    int m_148;
    CTmcEventList m_eventList;
    int m_requests[6];
};

class CSPSwdlConfigStub : public CHBStubBase {
public:
    CSPSwdlConfigStub();
    virtual ~CSPSwdlConfigStub();

private:
    CSwdlDomainVersions m_domainVersions1;
    CHBString m_text;
    CSwdlDomainVersions m_domainVersions2;
    int m_requests[3];
};

class CSPHNavigationStub : public CHBStubBase {
public:
    CSPHNavigationStub();
    virtual ~CSPHNavigationStub();

private:
    int m_108[7];
    CNavTitleList m_titleList1;
    CNavTitleList m_titleList2;
    int m_184[3];
    CNavRouteDescription m_routeDescription1;
    CNavRouteOptionFlags m_routeOptionFlags1;
    CHBString m_text1;
    int m_348[2];
    CNavLaneInfoList m_laneInfoList;
    CHBString m_text2;
    CNavRouteOptionFlags m_routeOptionFlags2;
    CRouteListElements m_routeListElements1;
    CRouteListElements m_routeListElements2;
    CNavManeuverPois m_maneuverPois;
    CNavManeuverElementList m_maneuverElementList;
    CNaviContainer m_naviContainer;
    CHBIntegerList m_integerList;
    int m_812;
    CNavVersionInfo m_versionInfo;
    CHBByteList m_byteList;
    CRouteListElements m_routeListElements3;
    CNavRouteDescription m_routeDescription2;
    int m_1012;
    CNavRouteDescription m_routeDescription3;
    int m_1156;
    CCalculatedCostsList m_calculatedCostsList;
    CRouteCostChange m_routeCostChange;
    CHBString m_text3;
    CHmiTrailMemoryUtilization m_trailMemoryUtilization;
    CHmiTraceInfoList m_traceInfoList;
    CHmiRouteInfoList m_routeInfoList;
    CHBStringList m_stringList1;
    CHBStringList m_stringList2;
    CHBString m_text4;
    int m_1536;
    CTurnList m_turnList;
    CHBString m_text5;
    CNavSegmentKeyList m_segmentKeyList;
    int m_requests[59];
};

class CSPHSwdlSelectionStub : public CHBStubBase {
public:
    CSPHSwdlSelectionStub();
    virtual ~CSPHSwdlSelectionStub();

private:
    CSwdlVersionInfoList m_versionInfoList;
    CHBIntegerList m_integerList1;
    CHBIntegerList m_integerList2;
    int m_160[6];
    CSwdlSelection m_selection1;
    CHBString m_text;
    CSwdlSelection m_selection2;
    int m_260;
    int m_requests[13];
};

class CSGBluetoothStub : public CHBStubBase {
public:
    CSGBluetoothStub();
    virtual ~CSGBluetoothStub();

private:
    int m_108;
    CBTDeviceAddress m_deviceAddress;
    CHBString m_text;
    CBTClassOfDevice m_classOfDevice;
    CBTLinkPolicy m_linkPolicy1;
    CBTLinkPolicy m_linkPolicy2;
    int m_184;
    CBTProfileIds m_profileIds;
    CBTDeviceRecords m_deviceRecords;
    CBTPasskeyStatus m_passkeyStatus;
    int m_requests[13];
};

class CSPHAMFMTunerEngineeringStub : public CHBStubBase {
public:
    CSPHAMFMTunerEngineeringStub();
    virtual ~CSPHAMFMTunerEngineeringStub();

private:
    int m_108;
    CAmFmBandStatus m_bandStatus;
    CAmFmTestData m_testData;
    CAmFmAntennaStatus m_antennaStatus;
    CAmFmStationStatus m_stationStatus;
    CAmFmReceptionStatus m_receptionStatus;
    CAmFmQualityStatus m_qualityStatus;
    CAmFmRdsStatus m_rdsStatus;
    CHBString m_text1;
    int m_296[3];
    CAmFmStationIds m_stationIds;
    CAmFmLinkingStatus m_linkingStatus;
    CHBString m_text2;
    CAmFmTuningStatus m_tuningStatus;
    CAmFmRegionStatus m_regionStatus;
    int m_requests[23];
};

class CSPHBluetoothStub : public CHBStubBase {
public:
    CSPHBluetoothStub();
    virtual ~CSPHBluetoothStub();

private:
    int m_108[2];
    CBTDiscoveredDevice m_discoveredDevice;
    CBTServiceInfoList m_serviceInfoList;
    CBTPairedDeviceList m_pairedDeviceList;
    CBTPairingRequest m_pairingRequest;
    CBTConnectionStatus m_connectionStatus;
    CHBString m_text;
    int m_244;
    CBTIncomingServiceRequest m_incomingServiceRequest;
    CBTServiceStatus m_serviceStatus;
    int m_requests[13];
};

CSGTmcDevCtrlStub::CSGTmcDevCtrlStub()
    : CHBStubBase(s_tmcDevCtrl, 11)
{
    m_requests[0] = 0;
    m_requests[1] = 0;
    m_requests[2] = 0;
    m_requests[3] = 0;
    m_requests[4] = 0;
    m_requests[5] = 0;
}

CSPSwdlConfigStub::CSPSwdlConfigStub()
    : CHBStubBase(s_swdlConfig, 9)
{
    m_requests[0] = 0;
    m_requests[1] = 0;
    m_requests[2] = 0;
}

CSPHNavigationStub::CSPHNavigationStub()
    : CHBStubBase(s_navigation, 192)
{
    m_requests[0] = 0;
    m_requests[1] = 0;
    m_requests[2] = 0;
    m_requests[3] = 0;
    m_requests[4] = 0;
    m_requests[5] = 0;
    m_requests[6] = 0;
    m_requests[7] = 0;
    m_requests[8] = 0;
    m_requests[9] = 0;
    m_requests[10] = 0;
    m_requests[11] = 0;
    m_requests[12] = 0;
    m_requests[13] = 0;
    m_requests[14] = 0;
    m_requests[15] = 0;
    m_requests[16] = 0;
    m_requests[17] = 0;
    m_requests[18] = 0;
    m_requests[19] = 0;
    m_requests[20] = 0;
    m_requests[21] = 0;
    m_requests[22] = 0;
    m_requests[23] = 0;
    m_requests[24] = 0;
    m_requests[25] = 0;
    m_requests[26] = 0;
    m_requests[27] = 0;
    m_requests[28] = 0;
    m_requests[29] = 0;
    m_requests[30] = 0;
    m_requests[31] = 0;
    m_requests[32] = 0;
    m_requests[33] = 0;
    m_requests[34] = 0;
    m_requests[35] = 0;
    m_requests[36] = 0;
    m_requests[37] = 0;
    m_requests[38] = 0;
    m_requests[39] = 0;
    m_requests[40] = 0;
    m_requests[41] = 0;
    m_requests[42] = 0;
    m_requests[43] = 0;
    m_requests[44] = 0;
    m_requests[45] = 0;
    m_requests[46] = 0;
    m_requests[47] = 0;
    m_requests[48] = 0;
    m_requests[49] = 0;
    m_requests[50] = 0;
    m_requests[51] = 0;
    m_requests[52] = 0;
    m_requests[53] = 0;
    m_requests[54] = 0;
    m_requests[55] = 0;
    m_requests[56] = 0;
    m_requests[57] = 0;
    m_requests[58] = 0;
}

CSPHSwdlSelectionStub::CSPHSwdlSelectionStub()
    : CHBStubBase(s_swdlSelection, 64)
{
    m_requests[0] = 0;
    m_requests[1] = 0;
    m_requests[2] = 0;
    m_requests[3] = 0;
    m_requests[4] = 0;
    m_requests[5] = 0;
    m_requests[6] = 0;
    m_requests[7] = 0;
    m_requests[8] = 0;
    m_requests[9] = 0;
    m_requests[10] = 0;
    m_requests[11] = 0;
    m_requests[12] = 0;
}

CSGBluetoothStub::CSGBluetoothStub()
    : CHBStubBase(s_bluetoothDevice, 57)
{
    m_requests[0] = 0;
    m_requests[1] = 0;
    m_requests[2] = 0;
    m_requests[3] = 0;
    m_requests[4] = 0;
    m_requests[5] = 0;
    m_requests[6] = 0;
    m_requests[7] = 0;
    m_requests[8] = 0;
    m_requests[9] = 0;
    m_requests[10] = 0;
    m_requests[11] = 0;
    m_requests[12] = 0;
}

CSPHAMFMTunerEngineeringStub::CSPHAMFMTunerEngineeringStub()
    : CHBStubBase(s_tunerEngineering, 36)
{
    m_requests[0] = 0;
    m_requests[1] = 0;
    m_requests[2] = 0;
    m_requests[3] = 0;
    m_requests[4] = 0;
    m_requests[5] = 0;
    m_requests[22] = 0;
    m_requests[6] = 0;
    m_requests[7] = 0;
    m_requests[8] = 0;
    m_requests[9] = 0;
    m_requests[10] = 0;
    m_requests[11] = 0;
    m_requests[12] = 0;
    m_requests[13] = 0;
    m_requests[14] = 0;
    m_requests[15] = 0;
    m_requests[16] = 0;
    m_requests[17] = 0;
    m_requests[18] = 0;
    m_requests[19] = 0;
    m_requests[20] = 0;
    m_requests[21] = 0;
}

CSPHBluetoothStub::CSPHBluetoothStub()
    : CHBStubBase(s_bluetooth, 43)
{
    m_requests[0] = 0;
    m_requests[1] = 0;
    m_requests[2] = 0;
    m_requests[3] = 0;
    m_requests[4] = 0;
    m_requests[5] = 0;
    m_requests[6] = 0;
    m_requests[7] = 0;
    m_requests[8] = 0;
    m_requests[9] = 0;
    m_requests[10] = 0;
    m_requests[11] = 0;
    m_requests[12] = 0;
}
