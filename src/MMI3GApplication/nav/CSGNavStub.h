#ifndef CSGNAVSTUB_H
#define CSGNAVSTUB_H

#pragma interface

#include "CHBStub.h"
#include "CSGNavAppData.h"

class CHBStubBase {
public:
    CHBStubBase(const char *interface, int major);
    virtual ~CHBStubBase();

protected:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    void sendAttribute(int client, CHBStubMessage *msg) __asm__("FUN_0806ed8c");

    char m_4[12];
    CHBStubClientList m_clients;
    char m_52[56];
};

class CSGNavMessage : public CHBStubMessage {
public:
    CSGNavAppData &data() { return m_data; }

private:
    CSGNavAppData m_data;
};

class CSGNavStub : public CHBStubBase {
public:
    CSGNavStub();
    virtual ~CSGNavStub();
    void setConfiguration(const CNavConfiguration &value) __asm__("FUN_0810459c");
    void setLocationElements9(const CNavLocationElements &value) __asm__("FUN_081045fc");
    void setZoomInfo(const CNavZoomInfo &value) __asm__("FUN_0810469c");
    void setTimeInfo(const CNavTimeInfo &value) __asm__("FUN_081046fc");
    void setTextInfo(const CNavTextInfo &value) __asm__("FUN_0810475c");
    void setCountry(const CNavCountry &value) __asm__("FUN_081047bc");
    void setMapState(const CNavMapState &value) __asm__("FUN_0810487c");
    void setLocationElements8(const CNavLocationElements &value) __asm__("FUN_0810493c");
    void setLocationElements7(const CNavLocationElements &value) __asm__("FUN_0810499c");
    void setLocationElements6(const CNavLocationElements &value) __asm__("FUN_081049fc");
    void setLocationElements5(const CNavLocationElements &value) __asm__("FUN_08104a5c");
    void setLocationElements4(const CNavLocationElements &value) __asm__("FUN_08104abc");
    void setRequestLocation(const CNavRequestLocation &value) __asm__("FUN_08104b1c");
    void setLocationElements3(const CNavLocationElements &value) __asm__("FUN_08104b7c");
    void setLocationElements2(const CNavLocationElements &value) __asm__("FUN_08104bdc");
    void setPoiInfo(const CNavPoiInfo &value) __asm__("FUN_08104dd4");
    void set636(const CHBString &value) __asm__("FUN_08104ea0");
    void setAdditionalData(const CNavAdditionalData &value) __asm__("FUN_08104f78");
    void setMessageInfo(const CNavMessageInfo &value) __asm__("FUN_08105094");
    void setManeuverList2(const CNavManeuverList &value) __asm__("FUN_08105154");
    void setManeuverList(const CNavManeuverList &value) __asm__("FUN_081051b4");
    void setSpellerInfo(const CNavSpellerInfo &value) __asm__("FUN_081052d4");
    void setArrivalInfo(const CNavArrivalInfo &value) __asm__("FUN_08105334");
    void setDistanceInfo(const CNavDistanceInfo &value) __asm__("FUN_08105394");
    void setVoiceList(const CNavVoiceList &value) __asm__("FUN_081053f4");
    void set316(const CHBString &value) __asm__("FUN_081054cc");
    void setRouteInfo(const CNavRouteInfo &value) __asm__("FUN_081055a4");
    void setRoute(const CNavRoute &value) __asm__("FUN_0810577c");
    void setLocationInput(const CNavLocationInput &value) __asm__("FUN_08105a34");
    void setMediumStatus(const ENavMediumStatus &value) __asm__("FUN_0810465c");
    void set1092(long value) __asm__("FUN_08104c3c");
    void set708(long value) __asm__("FUN_08104ca8");
    void set704(long value) __asm__("FUN_08104ce4");
    void set700(long value) __asm__("FUN_08104d20");
    void set696(long value) __asm__("FUN_08104d5c");
    void set692(long value) __asm__("FUN_08104d98");
    void set652(unsigned value) __asm__("FUN_08104e34");
    void set632(int value) __asm__("FUN_08104f00");
    void set628(int value) __asm__("FUN_08104f3c");
    void set600(long value) __asm__("FUN_08104fd8");
    void setTrailStatus(const ENavTrailStatus &value) __asm__("FUN_08105014");
    void setTrailMode(const ENavTrailMode &value) __asm__("FUN_08105054");
    void set324(int value) __asm__("FUN_08105454");
    void set320(bool value) __asm__("FUN_08105490");
    void set312(unsigned value) __asm__("FUN_0810552c");
    void set308(int value) __asm__("FUN_08105568");
    void set268(long value) __asm__("FUN_08105624");
    void setSortOrder(const ENavSortOrder &value) __asm__("FUN_08105660");
    void set260(bool value) __asm__("FUN_081056a0");
    void setSpellerStatus(const ENavSpellerStatus &value) __asm__("FUN_081056dc");
    void setPositionStatus(const ENavPositionStatus &value) __asm__("FUN_08105800");
    void set28(unsigned value) __asm__("FUN_08105864");
    void setStreamStatus(const ENavStreamStatus &value) __asm__("FUN_081058a0");
    void setStatus(const ENavStatus &value) __asm__("FUN_08105904");
    void set12(unsigned value) __asm__("FUN_08105944");
    void set8(unsigned value) __asm__("FUN_08105980");
    void set4(unsigned value) __asm__("FUN_081059bc");
    void set0(unsigned value) __asm__("FUN_081059f8");
    void set272(long value) __asm__("FUN_08105604");
    void setLocation2(const CNavLocation &value) __asm__("FUN_0810481c");
    void setPosition(const CNavPosition &value) __asm__("FUN_081048dc");
    void setByteStream3(const CHBByteStream &value) __asm__("FUN_081050f4");
    void setByteStream2(const CHBByteStream &value) __asm__("FUN_08105214");
    void setByteStream(const CHBByteStream &value) __asm__("FUN_08105274");
    void setLocation(const CNavLocation &value) __asm__("FUN_0810571c");
    void sendAttributes(unsigned id) __asm__("FUN_08102f14");

private:
    CSGNavMessage *createMessage(const CHBStubClient &client) __asm__("FUN_080ff1cc");
    const unsigned &attribute0() const { return m_0; }
    const unsigned &attribute4() const { return m_4; }
    const unsigned &attribute8() const { return m_8; }
    const unsigned &attribute12() const { return m_12; }
    const ENavStatus &status() const { return m_status; }
    const ENavGuidanceStatus &guidanceStatus() const { return m_guidanceStatus; }
    const ENavStreamStatus &streamStatus() const { return m_streamStatus; }
    const unsigned &attribute28() const { return m_28; }
    const ENavDemoMode &demoMode() const { return m_demoMode; }
    const ENavPositionStatus &positionStatus() const { return m_positionStatus; }
    const ENavRouteStatus &routeStatus() const { return m_routeStatus; }
    const CNavRoute &route() const { return m_route; }
    const CNavLocation &location() const { return m_location; }
    const CNavLocationInput &locationInput() const { return m_locationInput; }
    const ENavSpellerStatus &spellerStatus() const { return m_spellerStatus; }
    const bool &attribute260() const { return m_260; }
    const ENavSortOrder &sortOrder() const { return m_sortOrder; }
    const long &attribute268() const { return m_268; }
    const long &attribute272() const { return m_272; }
    const CNavRouteInfo &routeInfo() const { return m_routeInfo; }
    const int &attribute308() const { return m_308; }
    const unsigned &attribute312() const { return m_312; }
    const CHBString &attribute316() const { return m_316; }
    const bool &attribute320() const { return m_320; }
    const int &attribute324() const { return m_324; }
    const CNavVoiceList &voiceList() const { return m_voiceList; }
    const CNavDistanceInfo &distanceInfo() const { return m_distanceInfo; }
    const CNavArrivalInfo &arrivalInfo() const { return m_arrivalInfo; }
    const CNavSpellerInfo &spellerInfo() const { return m_spellerInfo; }
    const CHBByteStream &byteStream() const { return m_byteStream; }
    const CHBByteStream &byteStream2() const { return m_byteStream2; }
    const CNavManeuverList &maneuverList() const { return m_maneuverList; }
    const CNavManeuverList &maneuverList2() const { return m_maneuverList2; }
    const CHBByteStream &byteStream3() const { return m_byteStream3; }
    const CNavMessageInfo &messageInfo() const { return m_messageInfo; }
    const ENavTrailMode &trailMode() const { return m_trailMode; }
    const ENavTrailStatus &trailStatus() const { return m_trailStatus; }
    const long &attribute600() const { return m_600; }
    const CNavAdditionalData &additionalData() const { return m_additionalData; }
    const int &attribute628() const { return m_628; }
    const int &attribute632() const { return m_632; }
    const CHBString &attribute636() const { return m_636; }
    const CNavRouteOption &routeOption() const { return m_routeOption; }
    const unsigned &attribute652() const { return m_652; }
    const CNavPoiInfo &poiInfo() const { return m_poiInfo; }
    const long &attribute692() const { return m_692; }
    const long &attribute696() const { return m_696; }
    const long &attribute700() const { return m_700; }
    const long &attribute704() const { return m_704; }
    const long &attribute708() const { return m_708; }
    const CNavLocationElements &locationElements() const { return m_locationElements; }
    const long &attribute1092() const { return m_1092; }
    const CNavLocationElements &locationElements2() const { return m_locationElements2; }
    const CNavLocationElements &locationElements3() const { return m_locationElements3; }
    const CNavRequestLocation &requestLocation() const { return m_requestLocation; }
    const CNavLocationElements &locationElements4() const { return m_locationElements4; }
    const CNavLocationElements &locationElements5() const { return m_locationElements5; }
    const CNavLocationElements &locationElements6() const { return m_locationElements6; }
    const CNavLocationElements &locationElements7() const { return m_locationElements7; }
    const CNavLocationElements &locationElements8() const { return m_locationElements8; }
    const CNavPosition &position() const { return m_position; }
    const CNavMapState &mapState() const { return m_mapState; }
    const CNavLocation &location2() const { return m_location2; }
    const CNavCountry &country() const { return m_country; }
    const CNavTextInfo &textInfo() const { return m_textInfo; }
    const CNavTimeInfo &timeInfo() const { return m_timeInfo; }
    const CNavZoomInfo &zoomInfo() const { return m_zoomInfo; }
    const ENavMediumStatus &mediumStatus() const { return m_mediumStatus; }
    const CNavLocationElements &locationElements9() const { return m_locationElements9; }
    const CNavConfiguration &configuration() const { return m_configuration; }

    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    ENavStatus m_status;
    ENavGuidanceStatus m_guidanceStatus;
    ENavStreamStatus m_streamStatus;
    unsigned m_28;
    ENavDemoMode m_demoMode;
    ENavPositionStatus m_positionStatus;
    ENavRouteStatus m_routeStatus;
    CNavRoute m_route;
    CNavLocation m_location;
    CNavLocationInput m_locationInput;
    ENavSpellerStatus m_spellerStatus;
    bool m_260;
    ENavSortOrder m_sortOrder;
    long m_268;
    long m_272;
    CNavRouteInfo m_routeInfo;
    int m_308;
    unsigned m_312;
    CHBString m_316;
    bool m_320;
    int m_324;
    CNavVoiceList m_voiceList;
    CNavDistanceInfo m_distanceInfo;
    CNavArrivalInfo m_arrivalInfo;
    CNavSpellerInfo m_spellerInfo;
    CHBByteStream m_byteStream;
    CHBByteStream m_byteStream2;
    CNavManeuverList m_maneuverList;
    CNavManeuverList m_maneuverList2;
    CHBByteStream m_byteStream3;
    CNavMessageInfo m_messageInfo;
    ENavTrailMode m_trailMode;
    ENavTrailStatus m_trailStatus;
    long m_600;
    CNavAdditionalData m_additionalData;
    int m_628;
    int m_632;
    CHBString m_636;
    CNavRouteOption m_routeOption;
    unsigned m_652;
    CNavPoiInfo m_poiInfo;
    long m_692;
    long m_696;
    long m_700;
    long m_704;
    long m_708;
    CNavLocationElements m_locationElements;
    long m_1092;
    CNavLocationElements m_locationElements2;
    CNavLocationElements m_locationElements3;
    CNavRequestLocation m_requestLocation;
    CNavLocationElements m_locationElements4;
    CNavLocationElements m_locationElements5;
    CNavLocationElements m_locationElements6;
    CNavLocationElements m_locationElements7;
    CNavLocationElements m_locationElements8;
    CNavPosition m_position;
    CNavMapState m_mapState;
    CNavLocation m_location2;
    CNavCountry m_country;
    CNavTextInfo m_textInfo;
    CNavTimeInfo m_timeInfo;
    CNavZoomInfo m_zoomInfo;
    ENavMediumStatus m_mediumStatus;
    CNavLocationElements m_locationElements9;
    CNavConfiguration m_configuration;
    int m_0_state;
    int m_4_state;
    int m_8_state;
    int m_12_state;
    int m_statusState;
    int m_guidanceStatusState;
    int m_streamStatusState;
    int m_28_state;
    int m_demoModeState;
    int m_positionStatusState;
    int m_routeStatusState;
    int m_routeState;
    int m_locationState;
    int m_locationInputState;
    int m_spellerStatusState;
    int m_260_state;
    int m_sortOrderState;
    int m_268_state;
    int m_272_state;
    int m_routeInfoState;
    int m_308_state;
    int m_312_state;
    int m_316_state;
    int m_320_state;
    int m_324_state;
    int m_voiceListState;
    int m_distanceInfoState;
    int m_arrivalInfoState;
    int m_spellerInfoState;
    int m_byteStreamState;
    int m_byteStream2State;
    int m_maneuverListState;
    int m_maneuverList2State;
    int m_byteStream3State;
    int m_messageInfoState;
    int m_trailModeState;
    int m_trailStatusState;
    int m_600_state;
    int m_additionalDataState;
    int m_628_state;
    int m_632_state;
    int m_636_state;
    int m_routeOptionState;
    int m_652_state;
    int m_poiInfoState;
    int m_692_state;
    int m_696_state;
    int m_700_state;
    int m_704_state;
    int m_708_state;
    int m_locationElementsState;
    int m_1092_state;
    int m_locationElements2State;
    int m_locationElements3State;
    int m_requestLocationState;
    int m_locationElements4State;
    int m_locationElements5State;
    int m_locationElements6State;
    int m_locationElements7State;
    int m_locationElements8State;
    int m_positionState;
    int m_mapStateState;
    int m_location2State;
    int m_countryState;
    int m_textInfoState;
    int m_timeInfoState;
    int m_zoomInfoState;
    int m_mediumStatusState;
    int m_locationElements9State;
    int m_configurationState;
};

#endif
