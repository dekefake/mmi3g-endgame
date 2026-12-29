/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSGNavRouteMemoryRequestC1Ev=0x0817edc8 _ZN9CNavRouteC1Ev=0x0833eed4 _ZN13CHBByteStreamC1Ev=0x0807dd08 _ZN20CGNavRouteDataVectorC1Ev=0x08156f44 _ZN10CHBIntListC1Ev=0x08073e7c _ZN27CSNCNavLocationInputRequestC1Ev=0x081d9fc0 _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN21CNavSelectionCriteriaC1Ev=0x08e3a9fc _ZN13CHBStringListC1Ev=0x080642b0 _ZN31CSGTelephonyDevicePhoneResponseC1Ev=0x084d9b58 _ZN15CTelNameVersionC1Ev=0x08f7c064 _ZN17CTelPhoneFeaturesC1Ev=0x08f7c134 _ZN17CTelDeviceAddressC1Ev=0x084a7360 _ZN19CTelNetworkOperatorC1Ev=0x08f7bf24 _ZN12CTelCallListC1Ev=0x08f7c480 _ZN16CTelOperatorListC1Ev=0x084a7bf0 _ZN21CSPHNavigationRequestC1Ev=0x08717c7c _ZN14CNaviContainerC1Ev=0x085cfef0 _ZN14CNavStateBytesC1Ev=0x0870920c _ZN19CNavPoiPositionListC1Ev=0x08574c50 _ZN17CAddressbookEntryC1Ev=0x085bf2b0 _ZN20CNavRouteDescriptionC1Ev=0x08569e24 _ZN20CNavRouteOptionFlagsC1Ev=0x085cee00 _ZN22CSPHSWDownloadResponseC1Ev=0x0872f8bc _ZN19CSwdlDeviceTypeListC1Ev=0x08623868 _ZN21CSwdlDeviceStatusListC1Ev=0x08657eac _ZN20CSwdlDeviceSelectionC1Ev=0x0872f788 */
#include "CHBString.h"

struct CNavRoute {
    CNavRoute();
    int m_0[36];
};

struct CHBByteStream {
    CHBByteStream();
    int m_0[6];
};

struct CHBIntList {
    CHBIntList();
    int m_0[4];
};

struct CGNavRouteDataVector {
    CGNavRouteDataVector();
    int m_0[1];
};

struct CHBMessageAddress {
    CHBMessageAddress();
    int m_0[4];
};

struct CNavSelectionCriteria {
    CNavSelectionCriteria();
    int m_0[14];
};

struct CHBStringList {
    CHBStringList();
    int m_0[4];
};

struct CTelDeviceAddress {
    CTelDeviceAddress();
    int m_0[4];
};

struct CTelNetworkOperator {
    CTelNetworkOperator();
    int m_0[6];
};

struct CTelNameVersion {
    CTelNameVersion();
    int m_0[3];
};

struct CTelCallList {
    CTelCallList();
    int m_0[41];
};

struct CTelPhoneFeatures {
    CTelPhoneFeatures();
    int m_0[20];
};

struct CTelOperatorList {
    CTelOperatorList();
    int m_0[10];
};

struct CNaviContainer {
    CNaviContainer();
    int m_0[26];
};

struct CNavRouteDescription {
    CNavRouteDescription();
    int m_0[36];
};

struct CNavStateBytes {
    CNavStateBytes();
    int m_0[4];
};

struct CNavRouteOptionFlags {
    CNavRouteOptionFlags();
    int m_0[2];
};

struct CNavPoiPositionList {
    CNavPoiPositionList();
    int m_0[23];
};

struct CAddressbookEntry {
    CAddressbookEntry();
    int m_0[86];
};

struct CSwdlDeviceStatusList {
    CSwdlDeviceStatusList();
    int m_0[17];
};

struct CSwdlDeviceSelection {
    CSwdlDeviceSelection();
    int m_0[15];
};

struct CSwdlDeviceTypeList {
    CSwdlDeviceTypeList();
    int m_0[5];
};

class CSGNavRouteMemoryRequest {
public:
    CSGNavRouteMemoryRequest();

private:
    CNavRoute m_route;
    CHBString m_text;
    int m_148[4];
    CHBByteStream m_byteStream;
    CHBIntList m_intList;
    CGNavRouteDataVector m_routeDataVector;
};

class CSNCNavLocationInputRequest {
public:
    CSNCNavLocationInputRequest();

private:
    CHBMessageAddress m_messageAddress;
    CNavSelectionCriteria m_selectionCriteria1;
    CNavSelectionCriteria m_selectionCriteria2;
    int m_128[7];
    CNavSelectionCriteria m_selectionCriteria3;
    CNavSelectionCriteria m_selectionCriteria4;
    CHBString m_text1;
    CHBString m_text2;
    CHBString m_text3;
    CHBString m_text4;
    CHBStringList m_stringList;
    CHBString m_text5;
    CHBString m_text6;
    CHBString m_text7;
};

class CSGTelephonyDevicePhoneResponse {
public:
    CSGTelephonyDevicePhoneResponse();

private:
    int m_0;
    CTelDeviceAddress m_deviceAddress;
    CTelNetworkOperator m_networkOperator;
    CTelNameVersion m_nameVersion1;
    CTelCallList m_callList;
    CTelPhoneFeatures m_phoneFeatures;
    CTelOperatorList m_operatorList;
    CTelNameVersion m_nameVersion2;
    int m_352[4];
    CHBStringList m_stringList;
    int m_384[5];
    CHBString m_text1;
    int m_408[2];
    CHBString m_text2;
    int m_420[2];
    CHBString m_text3;
    int m_432[2];
    CHBString m_text4;
    CHBString m_text5;
};

class CSPHNavigationRequest {
public:
    CSPHNavigationRequest();

private:
    int m_0[6];
    CNaviContainer m_naviContainer1;
    CHBString m_text1;
    int m_132[2];
    CNavRouteDescription m_routeDescription;
    CNavStateBytes m_stateBytes;
    CNaviContainer m_naviContainer2;
    CHBString m_text2;
    CHBString m_text3;
    int m_412[2];
    CHBString m_text4;
    int m_424[7];
    CNavRouteOptionFlags m_routeOptionFlags;
    CNaviContainer m_naviContainer3;
    CNaviContainer m_naviContainer4;
    int m_668[2];
    CNaviContainer m_naviContainer5;
    int m_780;
    CHBStringList m_stringList1;
    CHBString m_text5;
    CHBString m_text6;
    int m_808[4];
    CHBString m_text7;
    int m_828[3];
    CHBString m_text8;
    int m_844;
    CHBString m_text9;
    int m_852[2];
    CHBString m_text10;
    int m_864;
    CHBString m_text11;
    int m_872[2];
    CNavPoiPositionList m_poiPositionList;
    CAddressbookEntry m_addressbookEntry;
    CHBString m_text12;
    int m_1320;
    CHBStringList m_stringList2;
    int m_1340;
    CHBString m_text13;
    int m_1348[3];
    CHBString m_text14;
    CHBString m_text15;
    int m_1368[2];
    CHBString m_text16;
};

class CSPHSWDownloadResponse {
public:
    CSPHSWDownloadResponse();

private:
    CSwdlDeviceStatusList m_deviceStatusList;
    CSwdlDeviceSelection m_deviceSelection;
    CSwdlDeviceTypeList m_deviceTypeList;
    CHBStringList m_stringList;
    int m_164[2];
    CHBString m_text1;
    CHBString m_text2;
    int m_180[2];
    CHBString m_text3;
};

CSGNavRouteMemoryRequest::CSGNavRouteMemoryRequest()
{
}

CSNCNavLocationInputRequest::CSNCNavLocationInputRequest()
{
}

CSGTelephonyDevicePhoneResponse::CSGTelephonyDevicePhoneResponse()
{
}

CSPHNavigationRequest::CSPHNavigationRequest()
{
}

CSPHSWDownloadResponse::CSPHSWDownloadResponse()
{
}
