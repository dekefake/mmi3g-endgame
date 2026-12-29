/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN21CSPHNavigationSAEventnwEj=0x0807e738 _ZN21CSPHNavigationSAEventC1Eisiiii=0x08700b78 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7f440");
extern const char sourceFile[] __asm__("s_099b22c8");
extern const char dmLastDestinationsGetResponse[] __asm__("s_099b6d8c");
extern const char dmRecentRoutesGetResponse[] __asm__("s_099b6dd4");
extern const char dmResponse[] __asm__("s_099b6e18");
extern const char liGetStateResponse[] __asm__("s_099b6e4c");
extern const char liResponse[] __asm__("s_099b6e88");
extern const char lispUpdateSpellerResponse[] __asm__("s_099b6ebc");
extern const char liCurrentStateResponse[] __asm__("s_099b6f00");
extern const char liValueListResponse[] __asm__("s_099b6f38");
extern const char poiGetDetailsResponse[] __asm__("s_099b6f70");
extern const char poiValueListResponse[] __asm__("s_099b6fb0");
extern const char sdsFileFromDBIDGetResponse[] __asm__("s_099b6fe8");
extern const char sdsFileInfoResponse[] __asm__("s_099b702c");
extern const char sdsFileStatusResponse[] __asm__("s_099b7068");
extern const char sdsSetPoiModeResponse[] __asm__("s_099b70a8");
extern const char sdsSetDestinationResponse[] __asm__("s_099b70e8");
extern const char sdsSetPoiAttributeResponse[] __asm__("s_099b712c");
extern const char soSatellitesResponse[] __asm__("s_099b7170");
extern const char liGetLocationDescriptionTransformResponse[] __asm__("s_099b71a8");
extern const char rmMakeRoutePersistentResponse[] __asm__("s_099b71fc");
extern const char liTryBestMatchResponse[] __asm__("s_099b7244");
extern const char etcGetCountryAbbreviationResponse[] __asm__("s_099b7284");
extern const char sdsPoiShortcutSetResponse[] __asm__("s_099b72d0");
extern const char trStartTraceRecordingResponse[] __asm__("s_099b7314");
extern const char trStopTraceRecordingResponse[] __asm__("s_099b735c");
extern const char trStoreTraceResponse[] __asm__("s_099b73a0");
extern const char trRenameTraceResponse[] __asm__("s_099b73dc");
extern const char trDeleteTraceResponse[] __asm__("s_099b741c");
extern const char trDeleteAllTracesResponse[] __asm__("s_099b745c");
extern const char trRestartGuidanceAfterRebootResponse[] __asm__("s_099b74a0");
extern const char rmRouteAddResponse[] __asm__("s_099b74ec");
extern const char rmRouteDeleteResponse[] __asm__("s_099b7528");
extern const char rmRouteDeleteAllResponse[] __asm__("s_099b7568");
extern const char rmRouteGetResponse[] __asm__("s_099b75a8");
extern const char rmRouteRenameResponse[] __asm__("s_099b75e4");
extern const char sdsNaviDestinationDataTypeGetResponse[] __asm__("s_099b7624");
extern const char rgSetRouteGuidanceModeResponse[] __asm__("s_099b7674");
extern const char updateCreateExportFileResponse[] __asm__("s_099b76bc");
extern const char updateImportFileResponse[] __asm__("s_099b76fc");
extern const char languageSpellableCharactersResponse[] __asm__("s_099b7738");
extern const char rgNotPossibleResponse[] __asm__("s_099b7784");
extern const char sdsScriptFileGetResponse[] __asm__("s_099b77bc");
extern const char sdsDestinationGetResponse[] __asm__("s_099b77fc");
extern const char afaModeUpdate[] __asm__("s_099b7840");
extern const char afaSpeakingUpdate[] __asm__("s_099b7874");
extern const char diskDatabaseAccessUpdate[] __asm__("s_099b78ac");
extern const char etcDemoModeStateUpdate[] __asm__("s_099b78e8");
extern const char etcLanguageLoadProgressUpdate[] __asm__("s_099b7924");
extern const char etcLanguageLoadStatusUpdate[] __asm__("s_099b7968");
extern const char etcMetricSystemUpdate[] __asm__("s_099b79a8");
extern const char dmLastDestinationsListUpdate[] __asm__("s_099b79e4");
extern const char dmRecentRoutesListUpdate[] __asm__("s_099b7a24");
extern const char lispIsSpellerActiveUpdate[] __asm__("s_099b7a60");
extern const char rgActiveUpdate[] __asm__("s_099b7aa0");
extern const char rgAirDistanceToNextDestinationUpdate[] __asm__("s_099b7ad4");
extern const char rgCurrentRouteUpdate[] __asm__("s_099b7b1c");
extern const char rgCurrentRouteOptionsUpdate[] __asm__("s_099b7b54");
extern const char rgCurrentStreetUpdate[] __asm__("s_099b7b94");
extern const char rgDirectionToNextDestinationUpdate[] __asm__("s_099b7bd0");
extern const char rgDistanceToNextDestinationUpdate[] __asm__("s_099b7c18");
extern const char rgLaneRecommendationUpdate[] __asm__("s_099b7c60");
extern const char rgStoppedUpdate[] __asm__("s_099b7ca0");
extern const char rgTimeToNextDestinationUpdate[] __asm__("s_099b7cd4");
extern const char rgTurnToStreetUpdate[] __asm__("s_099b7d18");
extern const char rgUnfulfilledRouteOptionsUpdate[] __asm__("s_099b7d50");
extern const char rgDestinationInfoUpdate[] __asm__("s_099b7d94");
extern const char rgStreetListUpdate[] __asm__("s_099b7dd0");
extern const char rgPoiInfoUpdate[] __asm__("s_099b7e08");
extern const char rgNextManeuverUpdate[] __asm__("s_099b7e3c");
extern const char rgBlockActiveUpdate[] __asm__("s_099b7e74");
extern const char soPosPositionUpdate[] __asm__("s_099b7eac");
extern const char soPosPositionDescriptionUpdate[] __asm__("s_099b7ee4");
extern const char sdsCallStatusUpdate[] __asm__("s_099b7f28");
extern const char rrdActiveUpdate[] __asm__("s_099b7f60");
extern const char rrdCalculationInfoUpdate[] __asm__("s_099b7f94");
extern const char soHeightUpdate[] __asm__("s_099b7fd0");
extern const char etcVersionInfoUpdate[] __asm__("s_099b8004");
extern const char rgiStringUpdate[] __asm__("s_099b803c");
extern const char afaRequestAudioUpdate[] __asm__("s_099b8070");
extern const char rgDetailedStreetListUpdate[] __asm__("s_099b80ac");
extern const char rmPersistentRouteUpdate[] __asm__("s_099b80ec");
extern const char rgTimeAfaToDestinationUpdate[] __asm__("s_099b8128");
extern const char etcSensorDataReplayRouteUpdate[] __asm__("s_099b8168");
extern const char etcSensorDataReplayGuidanceUpdate[] __asm__("s_099b81ac");
extern const char rgCalculatedRoutesUpdate[] __asm__("s_099b81f4");
extern const char rgRouteCostChangeInformationUpdate[] __asm__("s_099b8230");
extern const char soPosPositionCountryAbbreviationUpdate[] __asm__("s_099b8278");
extern const char trMemoryUtilizationUpdate[] __asm__("s_099b82c4");
extern const char trOperatingModeUpdate[] __asm__("s_099b8304");
extern const char trTraceListUpdate[] __asm__("s_099b8340");
extern const char rmRouteListUpdate[] __asm__("s_099b8378");
extern const char rgRouteCalculationStateUpdate[] __asm__("s_099b83b0");
extern const char liIsStreetNameFirstAvailableUpdate[] __asm__("s_099b83f4");
extern const char navstateOfOperationUpdate[] __asm__("s_099b843c");
extern const char navMediaUpdate[] __asm__("s_099b847c");
extern const char availableLanguagesUpdate[] __asm__("s_099b84b0");
extern const char languageUpdate[] __asm__("s_099b84ec");
extern const char liIsStreetNameInCityAvailableUpdate[] __asm__("s_099b8520");
extern const char rgTurnListUpdate[] __asm__("s_099b8568");
extern const char distanceToNextManeuverUpdate[] __asm__("s_099b859c");
extern const char etcConfigBaseUpdate[] __asm__("s_099b85dc");
extern const char currentSegmentIdListUpdate[] __asm__("s_099b8614");
extern const char unknownEvent[] __asm__("s_099b8654");

struct RgCurrentRoute {
    int m_0[35];
};

struct RgCurrentRouteOptions {
    int m_0[2];
};

struct SoPosPosition {
    int m_0[5];
};

struct SoPosPositionDescription {
    int m_0[26];
};

struct EtcVersionInfo {
    int m_0[1];
};

struct RgRouteCostChangeInformation {
    int m_0[41];
};

struct TrMemoryUtilization {
    int m_0[4];
};

struct DistanceToNextManeuver {
    int m_0[4];
};

struct LiGetStateResult {
    int m_0[4];
};

struct LiValueListResult {
    int m_0[20];
};

struct LiTryBestMatchValue2 {
    int m_0[30];
};

struct DmLastDestinationsItem;

struct DmLastDestinationsList {
    int count() const { return m_0; }
    const DmLastDestinationsItem &at(int index) const __asm__("FUN_081311ac");

    int m_0;
    char m_4[20];
};

struct RgLaneRecommendationItem;

struct RgLaneRecommendationList {
    int count() const { return m_0; }
    const RgLaneRecommendationItem &at(int index) const __asm__("FUN_085cd4ac");

    int m_0;
    char m_4[60];
};

struct RgDestinationInfoItem;

struct RgDestinationInfoList {
    int count() const { return m_0; }
    const RgDestinationInfoItem &at(int index) const __asm__("FUN_090dfa54");

    int m_0;
    char m_4[28];
};

struct RgPoiInfoItem;

struct RgPoiInfoList {
    int count() const { return m_0; }
    const RgPoiInfoItem &at(int index) const __asm__("FUN_090df844");

    int m_0;
    char m_4[132];
};

struct RgNextManeuverItem;

struct RgNextManeuverList {
    int count() const { return m_0; }
    const RgNextManeuverItem &at(int index) const __asm__("FUN_085cd428");

    int m_0;
    char m_4[16];
};

struct RrdCalculationInfoList {
    int count() const { return m_0; }
    const int &at(int index) const __asm__("FUN_080a0610");

    int m_0;
    char m_4[12];
};

struct RgiStringList {
    int count() const { return m_0; }
    const unsigned char &at(int index) const __asm__("FUN_08085ec0");

    int m_0;
    char m_4[12];
};

struct RgCalculatedRoutesItem;

struct RgCalculatedRoutesList {
    int count() const { return m_0; }
    const RgCalculatedRoutesItem &at(int index) const __asm__("FUN_08563d6c");

    int m_0;
    char m_4[80];
};

struct TrTraceItem;

struct TrTraceList {
    int count() const { return m_0; }
    const TrTraceItem &at(int index) const __asm__("FUN_090dfa8c");

    int m_0;
    char m_4[16];
};

struct RmRouteItem;

struct RmRouteList {
    int count() const { return m_0; }
    const RmRouteItem &at(int index) const __asm__("FUN_090dfac4");

    int m_0;
    char m_4[32];
};

struct NavMediaList {
    int count() const { return m_0; }
    const CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_0;
    char m_4[12];
};

struct RgTurnItem;

struct RgTurnList {
    int count() const { return m_0; }
    const RgTurnItem &at(int index) const __asm__("FUN_08574d0c");

    int m_0;
    char m_4[52];
};

struct CurrentSegmentIdItem;

struct CurrentSegmentIdList {
    int count() const { return m_0; }
    const CurrentSegmentIdItem &at(int index) const __asm__("FUN_08563da4");

    int m_0;
    char m_4[24];
};

struct CSPHNavigationSAEvent {
    CSPHNavigationSAEvent(int service, short id, int a, int b, int counter, int session);
    void *operator new(unsigned size) throw();
    virtual void destroyInPlace();
    virtual void destroy();
    static bool isWritten() { return lockStatus(&saLock) == -1; }
    void setType(int kind, short type)
    {
        m_kind = kind;
        m_type = type;
    }
    void putInt64(long long value) __asm__("FUN_09052abc");
    template <class T> bool writeInt64(const T &value)
    {
        putInt64(value);
        return isWritten();
    }
    void put(const SoPosPositionDescription &value) __asm__("FUN_090dfe88");
    void put(const RgCurrentRoute &value) __asm__("FUN_090e01b4");
    void put(const LiGetStateResult &value) __asm__("FUN_090df9bc");
    void putString(const CHBString &value) __asm__("FUN_08700aa8");
    bool writeString(const CHBString &value)
    {
        putString(value);
        return isWritten();
    }
    void putInt32(int value) __asm__("FUN_08700a80");
    template <class T> bool writeInt32(const T &value)
    {
        putInt32(value);
        return isWritten();
    }
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> bool writeBool(const T &value)
    {
        putBool(value);
        return isWritten();
    }
    void put(const LiValueListResult &value) __asm__("FUN_090dfdd0");
    void putInt16(short value) __asm__("FUN_08703dcc");
    bool writeInt16(short value)
    {
        putInt16(value);
        return isWritten();
    }
    void put(const LiTryBestMatchValue2 &value) __asm__("FUN_090dffc0");
    void put(const DmLastDestinationsItem &value) __asm__("FUN_090dcab0");
    void putAlternate(const DmLastDestinationsItem &value) __asm__("FUN_090dc8f8");
    bool writeAlternate(const DmLastDestinationsItem &value)
    {
        putAlternate(value);
        return isWritten();
    }
    void put(const RgCurrentRouteOptions &value) __asm__("FUN_090dcc54");
    void put(const RgLaneRecommendationItem &value) __asm__("FUN_090dcd58");
    void put(const RgDestinationInfoItem &value) __asm__("FUN_090dd4dc");
    void put(const RgPoiInfoItem &value) __asm__("FUN_090e0074");
    void put(const RgNextManeuverItem &value) __asm__("FUN_090dcb58");
    void put(const SoPosPosition &value) __asm__("FUN_090dccc0");
    void put(const EtcVersionInfo &value) __asm__("FUN_090dd468");
    void put(const RgCalculatedRoutesItem &value) __asm__("FUN_090dfafc");
    void put(const RgRouteCostChangeInformation &value) __asm__("FUN_090dfc54");
    void put(const TrMemoryUtilization &value) __asm__("FUN_090dd5a4");
    void put(const TrTraceItem &value) __asm__("FUN_090dd674");
    void put(const RmRouteItem &value) __asm__("FUN_090dfd2c");
    void put(const RgTurnItem &value) __asm__("FUN_090df87c");
    void put(const DistanceToNextManeuver &value) __asm__("FUN_090dd79c");
    void put(const CurrentSegmentIdItem &value) __asm__("FUN_090dc9a0");
    template <class T> bool write(const T &value)
    {
        put(value);
        return isWritten();
    }

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

enum EventResult { EVENT_FAILED, EVENT_WRITTEN, EVENT_UNKNOWN };

struct CSPHNavigationSAAttributes {
    char m_0[100];
    int m_afaMode;
    int m_afaSpeaking;
    int m_diskDatabaseAccess;
    int m_etcDemoModeState;
    unsigned m_etcLanguageLoadProgress;
    int m_etcLanguageLoadStatus;
    int m_etcMetricSystem;
    DmLastDestinationsList m_dmLastDestinationsList;
    DmLastDestinationsList m_dmRecentRoutesList;
    int m_lispIsSpellerActive;
    int m_rgActive;
    unsigned m_rgAirDistanceToNextDestination;
    RgCurrentRoute m_rgCurrentRoute;
    RgCurrentRouteOptions m_rgCurrentRouteOptions;
    CHBString m_rgCurrentStreet;
    unsigned char m_rgDirectionToNextDestination;
    unsigned m_rgDistanceToNextDestination;
    RgLaneRecommendationList m_rgLaneRecommendation;
    int m_rgStopped;
    unsigned m_rgTimeToNextDestination;
    CHBString m_rgTurnToStreet;
    RgCurrentRouteOptions m_rgUnfulfilledRouteOptions;
    RgDestinationInfoList m_rgDestinationInfo;
    RgDestinationInfoList m_rgStreetList;
    RgPoiInfoList m_rgPoiInfo;
    RgNextManeuverList m_rgNextManeuver;
    int m_rgBlockActive;
    SoPosPosition m_soPosPosition;
    SoPosPositionDescription m_soPosPositionDescription;
    int m_sdsCallStatus;
    int m_rrdActive;
    RrdCalculationInfoList m_rrdCalculationInfo;
    int m_soHeight;
    EtcVersionInfo m_etcVersionInfo;
    RgiStringList m_rgiString;
    int m_afaRequestAudio;
    RgDestinationInfoList m_rgDetailedStreetList;
    RgCurrentRoute m_rmPersistentRoute;
    unsigned m_rgTimeAfaToDestination;
    RgCurrentRoute m_etcSensorDataReplayRoute;
    int m_etcSensorDataReplayGuidance;
    RgCalculatedRoutesList m_rgCalculatedRoutes;
    RgRouteCostChangeInformation m_rgRouteCostChangeInformation;
    CHBString m_soPosPositionCountryAbbreviation;
    TrMemoryUtilization m_trMemoryUtilization;
    int m_trOperatingMode;
    TrTraceList m_trTraceList;
    RmRouteList m_rmRouteList;
    int m_rgRouteCalculationState;
    int m_liIsStreetNameFirstAvailable;
    int m_navstateOfOperation;
    NavMediaList m_navMedia;
    NavMediaList m_availableLanguages;
    CHBString m_language;
    int m_liIsStreetNameInCityAvailable;
    RgTurnList m_rgTurnList;
    DistanceToNextManeuver m_distanceToNextManeuver;
    CHBString m_etcConfigBase;
    CurrentSegmentIdList m_currentSegmentIdList;
    int m_rgActiveValid;
    int m_rgStoppedValid;
    int m_rgTurnToStreetValid;
    int m_rgCurrentStreetValid;
    int m_dmRecentRoutesListValid;
    int m_rgCurrentRouteValid;
    int m_rgDirectionToNextDestinationValid;
    int m_rgAirDistanceToNextDestinationValid;
    int m_rgLaneRecommendationValid;
    int m_rgUnfulfilledRouteOptionsValid;
    int m_rgTimeToNextDestinationValid;
    int m_rgDistanceToNextDestinationValid;
    int m_lispIsSpellerActiveValid;
    int m_soPosPositionDescriptionValid;
    int m_etcDemoModeStateValid;
    int m_diskDatabaseAccessValid;
    int m_afaSpeakingValid;
    int m_afaModeValid;
    int m_etcMetricSystemValid;
    int m_etcLanguageLoadStatusValid;
    int m_etcLanguageLoadProgressValid;
    int m_rgCurrentRouteOptionsValid;
    int m_dmLastDestinationsListValid;
    int m_soPosPositionValid;
    int m_rgNextManeuverValid;
    int m_sdsCallStatusValid;
    int m_rrdActiveValid;
    int m_rrdCalculationInfoValid;
    int m_soHeightValid;
    int m_rgBlockActiveValid;
    int m_etcVersionInfoValid;
    int m_rgDestinationInfoValid;
    int m_rgStreetListValid;
    int m_rgPoiInfoValid;
    int m_rgiStringValid;
    int m_afaRequestAudioValid;
    int m_rgDetailedStreetListValid;
    int m_rmPersistentRouteValid;
    int m_rgTimeAfaToDestinationValid;
    int m_etcSensorDataReplayRouteValid;
    int m_etcSensorDataReplayGuidanceValid;
    int m_rgCalculatedRoutesValid;
    int m_rgRouteCostChangeInformationValid;
    int m_soPosPositionCountryAbbreviationValid;
    int m_trMemoryUtilizationValid;
    int m_trOperatingModeValid;
    int m_trTraceListValid;
    int m_rmRouteListValid;
    int m_rgRouteCalculationStateValid;
    int m_liIsStreetNameFirstAvailableValid;
    int m_navstateOfOperationValid;
    int m_navMediaValid;
    int m_availableLanguagesValid;
    int m_languageValid;
    int m_liIsStreetNameInCityAvailableValid;
    int m_rgTurnListValid;
    int m_distanceToNextManeuverValid;
    int m_etcConfigBaseValid;
    int m_currentSegmentIdListValid;
    char m_1872[260];
    unsigned m_dmLastDestinationsGetResult;
    SoPosPositionDescription m_dmLastDestinationsGetValue2;
    RgCurrentRoute m_dmRecentRoutesGetValue1;
    unsigned m_dmValue1;
    LiGetStateResult m_liGetStateResult;
    unsigned m_liResult;
    CHBString m_lispUpdateSpellerResult;
    int m_lispUpdateSpellerValue2;
    int m_lispUpdateSpellerValue3;
    int m_lispUpdateSpellerValue4;
    CHBString m_lispUpdateSpellerValue5;
    int m_lispUpdateSpellerValue6;
    int m_lispUpdateSpellerValue7;
    int m_lispUpdateSpellerValue8;
    int m_lispUpdateSpellerValue9;
    int m_liCurrentStateResult;
    SoPosPositionDescription m_liCurrentStateValue2;
    int m_liCurrentStateValue3;
    int m_liCurrentStateValue4;
    int m_liCurrentStateValue5;
    RrdCalculationInfoList m_liCurrentStateValue6;
    LiValueListResult m_liValueListResult;
    unsigned m_liValueListValue2;
    SoPosPositionDescription m_poiGetDetailsResult;
    CHBString m_sdsFileFromDBIDGetResult;
    int m_sdsFileFromDBIDGetValue2;
    NavMediaList m_sdsFileInfoResult;
    NavMediaList m_sdsFileInfoValue2;
    int m_sdsFileInfoValue3;
    int m_sdsFileStatusValue1;
    int m_sdsFileStatusValue2;
    int m_sdsFileStatusValue3;
    int m_sdsSetDestinationValue1;
    int m_sdsSetPoiAttributeResult;
    unsigned m_soSatellitesResult;
    unsigned m_soSatellitesValue2;
    SoPosPositionDescription m_liGetLocationDescriptionTransformResult;
    unsigned m_rmMakeRoutePersistentResult;
    unsigned char m_liTryBestMatchResult;
    LiTryBestMatchValue2 m_liTryBestMatchValue2;
    CHBString m_etcGetCountryAbbreviationResult;
    int m_sdsPoiShortcutSetResult;
    int m_trStartTraceRecordingResult;
    unsigned m_trStartTraceRecordingValue2;
    int m_trStartTraceRecordingValue3;
    int m_trStopTraceRecordingResult;
    int m_trStoreTraceResult;
    unsigned m_trStoreTraceValue2;
    int m_trRenameTraceResult;
    int m_trDeleteTraceResult;
    int m_trDeleteAllTracesResult;
    int m_trRestartGuidanceAfterRebootResult;
    int m_rmRouteAddResult;
    unsigned m_rmRouteAddValue2;
    int m_rmRouteDeleteResult;
    int m_rmRouteDeleteAllResult;
    int m_rmRouteGetResult;
    int m_rmRouteRenameResult;
    int m_sdsNaviDestinationDataTypeGetResult;
    int m_updateCreateExportFileResult;
    int m_updateCreateExportFileValue2;
    CHBString m_languageSpellableCharactersResult;
    int m_sdsDestinationGetValue1;
    CHBString m_sdsDestinationGetValue2;
    CHBString m_sdsDestinationGetValue3;
};

class CSPHNavigationSA {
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
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual int session(unsigned id);
    void onEvent(unsigned id) __asm__("FUN_090e02ac");

private:
    const CSPHNavigationSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHNavigationSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHNavigationSAAttributes *m_attributes;
};

static inline CSPHNavigationSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHNavigationSAEvent *event = new CSPHNavigationSAEvent(11, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(6390, sourceFile);
    return event;
}

void CSPHNavigationSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(6381, sourceFile);
    CSPHNavigationSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    EventResult result = EVENT_WRITTEN;
    if (id == 0x80000004) {
        trace.info(dmLastDestinationsGetResponse, name(), 2001);
        event->setType(4, 2001);
        if (!(event->writeInt64(attributes()->m_dmLastDestinationsGetResult) &&
              event->write(attributes()->m_dmLastDestinationsGetValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000000) {
        trace.info(dmRecentRoutesGetResponse, name(), 2002);
        event->setType(4, 2002);
        if (!(event->writeInt64(attributes()->m_dmLastDestinationsGetResult) &&
              event->write(attributes()->m_dmRecentRoutesGetValue1)))
            result = EVENT_FAILED;
    } else if (id == 0x80000003) {
        trace.info(dmResponse, name(), 2003);
        event->setType(4, 2003);
        if (!(event->writeInt64(attributes()->m_dmLastDestinationsGetResult) &&
              event->writeInt64(attributes()->m_dmValue1)))
            result = EVENT_FAILED;
    } else if (id == 0x80000002) {
        trace.info(liGetStateResponse, name(), 2004);
        event->setType(4, 2004);
        if (!event->write(attributes()->m_liGetStateResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000001) {
        trace.info(liResponse, name(), 2005);
        event->setType(4, 2005);
        if (!event->writeInt64(attributes()->m_liResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000005) {
        trace.info(lispUpdateSpellerResponse, name(), 2006);
        event->setType(4, 2006);
        if (!(event->writeString(attributes()->m_lispUpdateSpellerResult) &&
              event->writeInt32(attributes()->m_lispUpdateSpellerValue2) &&
              event->writeBool(attributes()->m_lispUpdateSpellerValue3) &&
              event->writeBool(attributes()->m_lispUpdateSpellerValue4) &&
              event->writeString(attributes()->m_lispUpdateSpellerValue5) &&
              event->writeInt32(attributes()->m_lispUpdateSpellerValue6) &&
              event->writeInt32(attributes()->m_lispUpdateSpellerValue7) &&
              event->writeBool(attributes()->m_lispUpdateSpellerValue8) &&
              event->writeBool(attributes()->m_lispUpdateSpellerValue9) &&
              event->writeInt64(attributes()->m_liResult)))
            result = EVENT_FAILED;
    } else if (id == 0x80000006) {
        trace.info(liCurrentStateResponse, name(), 2007);
        event->setType(4, 2007);
        if (!(event->writeBool(attributes()->m_liCurrentStateResult) &&
              event->write(attributes()->m_liCurrentStateValue2) &&
              event->writeBool(attributes()->m_liCurrentStateValue3) &&
              event->writeBool(attributes()->m_liCurrentStateValue4) &&
              event->writeBool(attributes()->m_liCurrentStateValue5))) {
            result = EVENT_FAILED;
        } else {
            const RrdCalculationInfoList &list = attributes()->m_liCurrentStateValue6;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeInt32(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && !event->writeInt64(attributes()->m_liResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000007) {
        trace.info(liValueListResponse, name(), 2008);
        event->setType(4, 2008);
        if (!(event->write(attributes()->m_liValueListResult) && event->writeInt64(attributes()->m_liValueListValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000008) {
        trace.info(poiGetDetailsResponse, name(), 2009);
        event->setType(4, 2009);
        if (!event->write(attributes()->m_poiGetDetailsResult))
            result = EVENT_FAILED;
    } else if (id == 0x8000000c) {
        trace.info(poiValueListResponse, name(), 2010);
        event->setType(4, 2010);
        if (!(event->write(attributes()->m_liValueListResult) && event->writeInt64(attributes()->m_liValueListValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000009) {
        trace.info(sdsFileFromDBIDGetResponse, name(), 2011);
        event->setType(4, 2011);
        if (!(event->writeString(attributes()->m_sdsFileFromDBIDGetResult) &&
              event->writeInt32(attributes()->m_sdsFileFromDBIDGetValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x8000000a) {
        trace.info(sdsFileInfoResponse, name(), 2012);
        event->setType(4, 2012);
        {
            const NavMediaList &list = attributes()->m_sdsFileInfoResult;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeString(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN) {
            const NavMediaList &list = attributes()->m_sdsFileInfoValue2;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeString(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && !event->writeInt32(attributes()->m_sdsFileInfoValue3))
            result = EVENT_FAILED;
    } else if (id == 0x8000000b) {
        trace.info(sdsFileStatusResponse, name(), 2013);
        event->setType(4, 2013);
        if (!(event->writeString(attributes()->m_sdsFileFromDBIDGetResult) &&
              event->writeInt32(attributes()->m_sdsFileStatusValue1) &&
              event->writeInt32(attributes()->m_sdsFileStatusValue2) &&
              event->writeInt32(attributes()->m_sdsFileStatusValue3)))
            result = EVENT_FAILED;
    } else if (id == 0x8000000e) {
        trace.info(sdsSetPoiModeResponse, name(), 2014);
        event->setType(4, 2014);
    } else if (id == 0x8000000f) {
        trace.info(sdsSetDestinationResponse, name(), 2015);
        event->setType(4, 2015);
        if (!(event->writeString(attributes()->m_sdsFileFromDBIDGetResult) &&
              event->writeInt32(attributes()->m_sdsSetDestinationValue1) &&
              event->writeInt32(attributes()->m_sdsFileFromDBIDGetValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000010) {
        trace.info(sdsSetPoiAttributeResponse, name(), 2016);
        event->setType(4, 2016);
        if (!event->writeInt32(attributes()->m_sdsSetPoiAttributeResult))
            result = EVENT_FAILED;
    } else if (id == 0x8000000d) {
        trace.info(soSatellitesResponse, name(), 2017);
        event->setType(4, 2017);
        if (!(event->writeInt64(attributes()->m_soSatellitesResult) &&
              event->writeInt64(attributes()->m_soSatellitesValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000011) {
        trace.info(liGetLocationDescriptionTransformResponse, name(), 2018);
        event->setType(4, 2018);
        if (!event->write(attributes()->m_liGetLocationDescriptionTransformResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000012) {
        trace.info(rmMakeRoutePersistentResponse, name(), 2019);
        event->setType(4, 2019);
        if (!event->writeInt64(attributes()->m_rmMakeRoutePersistentResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000013) {
        trace.info(liTryBestMatchResponse, name(), 2020);
        event->setType(4, 2020);
        if (!(event->writeInt16(attributes()->m_liTryBestMatchResult) &&
              event->write(attributes()->m_liTryBestMatchValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000014) {
        trace.info(etcGetCountryAbbreviationResponse, name(), 2021);
        event->setType(4, 2021);
        if (!(event->writeString(attributes()->m_etcGetCountryAbbreviationResult) &&
              event->writeInt64(attributes()->m_liResult)))
            result = EVENT_FAILED;
    } else if (id == 0x80000015) {
        trace.info(sdsPoiShortcutSetResponse, name(), 2022);
        event->setType(4, 2022);
        if (!(event->writeInt32(attributes()->m_sdsPoiShortcutSetResult) &&
              event->writeInt32(attributes()->m_sdsSetPoiAttributeResult)))
            result = EVENT_FAILED;
    } else if (id == 0x80000016) {
        trace.info(trStartTraceRecordingResponse, name(), 2023);
        event->setType(4, 2023);
        if (!(event->writeInt32(attributes()->m_trStartTraceRecordingResult) &&
              event->writeInt64(attributes()->m_trStartTraceRecordingValue2) &&
              event->writeInt32(attributes()->m_trStartTraceRecordingValue3)))
            result = EVENT_FAILED;
    } else if (id == 0x80000017) {
        trace.info(trStopTraceRecordingResponse, name(), 2024);
        event->setType(4, 2024);
        if (!(event->writeInt32(attributes()->m_trStopTraceRecordingResult) &&
              event->writeInt64(attributes()->m_trStartTraceRecordingValue2) &&
              event->writeInt32(attributes()->m_trStartTraceRecordingValue3)))
            result = EVENT_FAILED;
    } else if (id == 0x80000018) {
        trace.info(trStoreTraceResponse, name(), 2025);
        event->setType(4, 2025);
        if (!(event->writeInt32(attributes()->m_trStoreTraceResult) &&
              event->writeInt64(attributes()->m_trStoreTraceValue2) &&
              event->writeInt32(attributes()->m_trStartTraceRecordingValue3)))
            result = EVENT_FAILED;
    } else if (id == 0x80000019) {
        trace.info(trRenameTraceResponse, name(), 2026);
        event->setType(4, 2026);
        if (!(event->writeInt32(attributes()->m_trRenameTraceResult) &&
              event->writeInt32(attributes()->m_trStartTraceRecordingValue3)))
            result = EVENT_FAILED;
    } else if (id == 0x8000001a) {
        trace.info(trDeleteTraceResponse, name(), 2027);
        event->setType(4, 2027);
        if (!(event->writeInt32(attributes()->m_trDeleteTraceResult) &&
              event->writeInt32(attributes()->m_trStartTraceRecordingValue3)))
            result = EVENT_FAILED;
    } else if (id == 0x8000001b) {
        trace.info(trDeleteAllTracesResponse, name(), 2028);
        event->setType(4, 2028);
        if (!(event->writeInt32(attributes()->m_trDeleteAllTracesResult) &&
              event->writeInt32(attributes()->m_trStartTraceRecordingValue3)))
            result = EVENT_FAILED;
    } else if (id == 0x8000001c) {
        trace.info(trRestartGuidanceAfterRebootResponse, name(), 2029);
        event->setType(4, 2029);
        if (!event->writeInt32(attributes()->m_trRestartGuidanceAfterRebootResult))
            result = EVENT_FAILED;
    } else if (id == 0x8000001d) {
        trace.info(rmRouteAddResponse, name(), 2030);
        event->setType(4, 2030);
        if (!(event->writeInt32(attributes()->m_rmRouteAddResult) &&
              event->writeInt64(attributes()->m_rmRouteAddValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x8000001e) {
        trace.info(rmRouteDeleteResponse, name(), 2031);
        event->setType(4, 2031);
        if (!event->writeInt32(attributes()->m_rmRouteDeleteResult))
            result = EVENT_FAILED;
    } else if (id == 0x8000001f) {
        trace.info(rmRouteDeleteAllResponse, name(), 2032);
        event->setType(4, 2032);
        if (!event->writeInt32(attributes()->m_rmRouteDeleteAllResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000020) {
        trace.info(rmRouteGetResponse, name(), 2033);
        event->setType(4, 2033);
        if (!(event->writeInt32(attributes()->m_rmRouteGetResult) &&
              event->write(attributes()->m_dmRecentRoutesGetValue1)))
            result = EVENT_FAILED;
    } else if (id == 0x80000021) {
        trace.info(rmRouteRenameResponse, name(), 2034);
        event->setType(4, 2034);
        if (!event->writeInt32(attributes()->m_rmRouteRenameResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000022) {
        trace.info(sdsNaviDestinationDataTypeGetResponse, name(), 2035);
        event->setType(4, 2035);
        if (!event->writeInt32(attributes()->m_sdsNaviDestinationDataTypeGetResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000023) {
        trace.info(rgSetRouteGuidanceModeResponse, name(), 2000);
        event->setType(4, 2000);
    } else if (id == 0x80000024) {
        trace.info(updateCreateExportFileResponse, name(), 2036);
        event->setType(4, 2036);
        if (!(event->writeInt32(attributes()->m_updateCreateExportFileResult) &&
              event->writeBool(attributes()->m_updateCreateExportFileValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000025) {
        trace.info(updateImportFileResponse, name(), 2037);
        event->setType(4, 2037);
        if (!(event->writeInt32(attributes()->m_updateCreateExportFileResult) &&
              event->writeBool(attributes()->m_updateCreateExportFileValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000026) {
        trace.info(languageSpellableCharactersResponse, name(), 2038);
        event->setType(4, 2038);
        if (!event->writeString(attributes()->m_languageSpellableCharactersResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000027) {
        trace.info(rgNotPossibleResponse, name(), 2039);
        event->setType(4, 2039);
    } else if (id == 0x80000028) {
        trace.info(sdsScriptFileGetResponse, name(), 2040);
        event->setType(4, 2040);
        if (!(event->writeInt32(attributes()->m_sdsPoiShortcutSetResult) &&
              event->writeString(attributes()->m_sdsFileFromDBIDGetResult)))
            result = EVENT_FAILED;
    } else if (id == 0x80000029) {
        trace.info(sdsDestinationGetResponse, name(), 2041);
        event->setType(4, 2041);
        if (!(event->writeInt32(attributes()->m_sdsPoiShortcutSetResult) &&
              event->writeInt32(attributes()->m_sdsDestinationGetValue1) &&
              event->writeString(attributes()->m_sdsDestinationGetValue2) &&
              event->writeString(attributes()->m_sdsDestinationGetValue3)))
            result = EVENT_FAILED;
    } else if (id == 0xc0000011) {
        event->setType(2, 1);
        int valid = attributes()->m_afaModeValid;
        if (event->writeInt32(attributes()->m_afaMode) && event->writeInt32(flag(valid)))
            trace.info(afaModeUpdate, name(), 1, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000010) {
        event->setType(2, 2);
        int valid = attributes()->m_afaSpeakingValid;
        if (event->writeBool(attributes()->m_afaSpeaking) && event->writeInt32(flag(valid)))
            trace.info(afaSpeakingUpdate, name(), 2, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000f) {
        event->setType(2, 3);
        int valid = attributes()->m_diskDatabaseAccessValid;
        if (event->writeBool(attributes()->m_diskDatabaseAccess) && event->writeInt32(flag(valid)))
            trace.info(diskDatabaseAccessUpdate, name(), 3, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000e) {
        event->setType(2, 4);
        int valid = attributes()->m_etcDemoModeStateValid;
        if (event->writeBool(attributes()->m_etcDemoModeState) && event->writeInt32(flag(valid)))
            trace.info(etcDemoModeStateUpdate, name(), 4, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000014) {
        event->setType(2, 5);
        int valid = attributes()->m_etcLanguageLoadProgressValid;
        if (event->writeInt64(attributes()->m_etcLanguageLoadProgress) && event->writeInt32(flag(valid)))
            trace.info(etcLanguageLoadProgressUpdate, name(), 5, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000013) {
        event->setType(2, 6);
        int valid = attributes()->m_etcLanguageLoadStatusValid;
        if (event->writeInt32(attributes()->m_etcLanguageLoadStatus) && event->writeInt32(flag(valid)))
            trace.info(etcLanguageLoadStatusUpdate, name(), 6, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000012) {
        event->setType(2, 7);
        int valid = attributes()->m_etcMetricSystemValid;
        if (event->writeInt32(attributes()->m_etcMetricSystem) && event->writeInt32(flag(valid)))
            trace.info(etcMetricSystemUpdate, name(), 7, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000016) {
        event->setType(2, 8);
        int valid = attributes()->m_dmLastDestinationsListValid;
        {
            const DmLastDestinationsList &list = attributes()->m_dmLastDestinationsList;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(dmLastDestinationsListUpdate, name(), 8, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000004) {
        event->setType(2, 9);
        int valid = attributes()->m_dmRecentRoutesListValid;
        {
            const DmLastDestinationsList &list = attributes()->m_dmRecentRoutesList;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeAlternate(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(dmRecentRoutesListUpdate, name(), 9, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000c) {
        event->setType(2, 10);
        int valid = attributes()->m_lispIsSpellerActiveValid;
        if (event->writeBool(attributes()->m_lispIsSpellerActive) && event->writeInt32(flag(valid)))
            trace.info(lispIsSpellerActiveUpdate, name(), 10, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000000) {
        event->setType(2, 11);
        int valid = attributes()->m_rgActiveValid;
        if (event->writeBool(attributes()->m_rgActive) && event->writeInt32(flag(valid)))
            trace.info(rgActiveUpdate, name(), 11, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000007) {
        event->setType(2, 12);
        int valid = attributes()->m_rgAirDistanceToNextDestinationValid;
        if (event->writeInt64(attributes()->m_rgAirDistanceToNextDestination) && event->writeInt32(flag(valid)))
            trace.info(rgAirDistanceToNextDestinationUpdate, name(), 12, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000005) {
        event->setType(2, 13);
        int valid = attributes()->m_rgCurrentRouteValid;
        if (event->write(attributes()->m_rgCurrentRoute) && event->writeInt32(flag(valid)))
            trace.info(rgCurrentRouteUpdate, name(), 13, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000015) {
        event->setType(2, 14);
        int valid = attributes()->m_rgCurrentRouteOptionsValid;
        if (event->write(attributes()->m_rgCurrentRouteOptions) && event->writeInt32(flag(valid)))
            trace.info(rgCurrentRouteOptionsUpdate, name(), 14, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000003) {
        event->setType(2, 15);
        int valid = attributes()->m_rgCurrentStreetValid;
        if (event->writeString(attributes()->m_rgCurrentStreet) && event->writeInt32(flag(valid)))
            trace.info(rgCurrentStreetUpdate, name(), 15, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000006) {
        event->setType(2, 16);
        int valid = attributes()->m_rgDirectionToNextDestinationValid;
        if (event->writeInt16(attributes()->m_rgDirectionToNextDestination) && event->writeInt32(flag(valid)))
            trace.info(rgDirectionToNextDestinationUpdate, name(), 16, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000b) {
        event->setType(2, 17);
        int valid = attributes()->m_rgDistanceToNextDestinationValid;
        if (event->writeInt64(attributes()->m_rgDistanceToNextDestination) && event->writeInt32(flag(valid)))
            trace.info(rgDistanceToNextDestinationUpdate, name(), 17, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000008) {
        event->setType(2, 18);
        int valid = attributes()->m_rgLaneRecommendationValid;
        {
            const RgLaneRecommendationList &list = attributes()->m_rgLaneRecommendation;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rgLaneRecommendationUpdate, name(), 18, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000001) {
        event->setType(2, 19);
        int valid = attributes()->m_rgStoppedValid;
        if (event->writeBool(attributes()->m_rgStopped) && event->writeInt32(flag(valid)))
            trace.info(rgStoppedUpdate, name(), 19, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000a) {
        event->setType(2, 20);
        int valid = attributes()->m_rgTimeToNextDestinationValid;
        if (event->writeInt64(attributes()->m_rgTimeToNextDestination) && event->writeInt32(flag(valid)))
            trace.info(rgTimeToNextDestinationUpdate, name(), 20, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000002) {
        event->setType(2, 21);
        int valid = attributes()->m_rgTurnToStreetValid;
        if (event->writeString(attributes()->m_rgTurnToStreet) && event->writeInt32(flag(valid)))
            trace.info(rgTurnToStreetUpdate, name(), 21, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000009) {
        event->setType(2, 22);
        int valid = attributes()->m_rgUnfulfilledRouteOptionsValid;
        if (event->write(attributes()->m_rgUnfulfilledRouteOptions) && event->writeInt32(flag(valid)))
            trace.info(rgUnfulfilledRouteOptionsUpdate, name(), 22, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000001f) {
        event->setType(2, 23);
        int valid = attributes()->m_rgDestinationInfoValid;
        {
            const RgDestinationInfoList &list = attributes()->m_rgDestinationInfo;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rgDestinationInfoUpdate, name(), 23, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000020) {
        event->setType(2, 24);
        int valid = attributes()->m_rgStreetListValid;
        {
            const RgDestinationInfoList &list = attributes()->m_rgStreetList;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rgStreetListUpdate, name(), 24, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000021) {
        event->setType(2, 25);
        int valid = attributes()->m_rgPoiInfoValid;
        {
            const RgPoiInfoList &list = attributes()->m_rgPoiInfo;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rgPoiInfoUpdate, name(), 25, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000018) {
        event->setType(2, 26);
        int valid = attributes()->m_rgNextManeuverValid;
        {
            const RgNextManeuverList &list = attributes()->m_rgNextManeuver;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rgNextManeuverUpdate, name(), 26, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000001d) {
        event->setType(2, 27);
        int valid = attributes()->m_rgBlockActiveValid;
        if (event->writeBool(attributes()->m_rgBlockActive) && event->writeInt32(flag(valid)))
            trace.info(rgBlockActiveUpdate, name(), 27, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000017) {
        event->setType(2, 28);
        int valid = attributes()->m_soPosPositionValid;
        if (event->write(attributes()->m_soPosPosition) && event->writeInt32(flag(valid)))
            trace.info(soPosPositionUpdate, name(), 28, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000d) {
        event->setType(2, 29);
        int valid = attributes()->m_soPosPositionDescriptionValid;
        if (event->write(attributes()->m_soPosPositionDescription) && event->writeInt32(flag(valid)))
            trace.info(soPosPositionDescriptionUpdate, name(), 29, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000019) {
        event->setType(2, 30);
        int valid = attributes()->m_sdsCallStatusValid;
        if (event->writeInt32(attributes()->m_sdsCallStatus) && event->writeInt32(flag(valid)))
            trace.info(sdsCallStatusUpdate, name(), 30, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000001a) {
        event->setType(2, 31);
        int valid = attributes()->m_rrdActiveValid;
        if (event->writeBool(attributes()->m_rrdActive) && event->writeInt32(flag(valid)))
            trace.info(rrdActiveUpdate, name(), 31, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000001b) {
        event->setType(2, 32);
        int valid = attributes()->m_rrdCalculationInfoValid;
        {
            const RrdCalculationInfoList &list = attributes()->m_rrdCalculationInfo;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeInt32(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rrdCalculationInfoUpdate, name(), 32, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000001c) {
        event->setType(2, 33);
        int valid = attributes()->m_soHeightValid;
        if (event->writeInt32(attributes()->m_soHeight) && event->writeInt32(flag(valid)))
            trace.info(soHeightUpdate, name(), 33, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000001e) {
        event->setType(2, 34);
        int valid = attributes()->m_etcVersionInfoValid;
        if (event->write(attributes()->m_etcVersionInfo) && event->writeInt32(flag(valid)))
            trace.info(etcVersionInfoUpdate, name(), 34, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000022) {
        event->setType(2, 35);
        int valid = attributes()->m_rgiStringValid;
        {
            const RgiStringList &list = attributes()->m_rgiString;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    const short &value = list.at(i);
                    if (!event->writeInt16(value)) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rgiStringUpdate, name(), 35, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000023) {
        event->setType(2, 36);
        int valid = attributes()->m_afaRequestAudioValid;
        if (event->writeBool(attributes()->m_afaRequestAudio) && event->writeInt32(flag(valid)))
            trace.info(afaRequestAudioUpdate, name(), 36, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000024) {
        event->setType(2, 37);
        int valid = attributes()->m_rgDetailedStreetListValid;
        {
            const RgDestinationInfoList &list = attributes()->m_rgDetailedStreetList;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rgDetailedStreetListUpdate, name(), 37, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000025) {
        event->setType(2, 38);
        int valid = attributes()->m_rmPersistentRouteValid;
        if (event->write(attributes()->m_rmPersistentRoute) && event->writeInt32(flag(valid)))
            trace.info(rmPersistentRouteUpdate, name(), 38, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000026) {
        event->setType(2, 39);
        int valid = attributes()->m_rgTimeAfaToDestinationValid;
        if (event->writeInt64(attributes()->m_rgTimeAfaToDestination) && event->writeInt32(flag(valid)))
            trace.info(rgTimeAfaToDestinationUpdate, name(), 39, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000027) {
        event->setType(2, 40);
        int valid = attributes()->m_etcSensorDataReplayRouteValid;
        if (event->write(attributes()->m_etcSensorDataReplayRoute) && event->writeInt32(flag(valid)))
            trace.info(etcSensorDataReplayRouteUpdate, name(), 40, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000028) {
        event->setType(2, 41);
        int valid = attributes()->m_etcSensorDataReplayGuidanceValid;
        if (event->writeBool(attributes()->m_etcSensorDataReplayGuidance) && event->writeInt32(flag(valid)))
            trace.info(etcSensorDataReplayGuidanceUpdate, name(), 41, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000029) {
        event->setType(2, 42);
        int valid = attributes()->m_rgCalculatedRoutesValid;
        {
            const RgCalculatedRoutesList &list = attributes()->m_rgCalculatedRoutes;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rgCalculatedRoutesUpdate, name(), 42, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000002a) {
        event->setType(2, 43);
        int valid = attributes()->m_rgRouteCostChangeInformationValid;
        if (event->write(attributes()->m_rgRouteCostChangeInformation) && event->writeInt32(flag(valid)))
            trace.info(rgRouteCostChangeInformationUpdate, name(), 43, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000002b) {
        event->setType(2, 44);
        int valid = attributes()->m_soPosPositionCountryAbbreviationValid;
        if (event->writeString(attributes()->m_soPosPositionCountryAbbreviation) && event->writeInt32(flag(valid)))
            trace.info(soPosPositionCountryAbbreviationUpdate, name(), 44, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000002c) {
        event->setType(2, 45);
        int valid = attributes()->m_trMemoryUtilizationValid;
        if (event->write(attributes()->m_trMemoryUtilization) && event->writeInt32(flag(valid)))
            trace.info(trMemoryUtilizationUpdate, name(), 45, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000002d) {
        event->setType(2, 46);
        int valid = attributes()->m_trOperatingModeValid;
        if (event->writeInt32(attributes()->m_trOperatingMode) && event->writeInt32(flag(valid)))
            trace.info(trOperatingModeUpdate, name(), 46, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000002e) {
        event->setType(2, 47);
        int valid = attributes()->m_trTraceListValid;
        {
            const TrTraceList &list = attributes()->m_trTraceList;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(trTraceListUpdate, name(), 47, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000002f) {
        event->setType(2, 48);
        int valid = attributes()->m_rmRouteListValid;
        {
            const RmRouteList &list = attributes()->m_rmRouteList;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rmRouteListUpdate, name(), 48, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000030) {
        event->setType(2, 49);
        int valid = attributes()->m_rgRouteCalculationStateValid;
        if (event->writeInt32(attributes()->m_rgRouteCalculationState) && event->writeInt32(flag(valid)))
            trace.info(rgRouteCalculationStateUpdate, name(), 49, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000031) {
        event->setType(2, 50);
        int valid = attributes()->m_liIsStreetNameFirstAvailableValid;
        if (event->writeBool(attributes()->m_liIsStreetNameFirstAvailable) && event->writeInt32(flag(valid)))
            trace.info(liIsStreetNameFirstAvailableUpdate, name(), 50, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000032) {
        event->setType(2, 52);
        int valid = attributes()->m_navstateOfOperationValid;
        if (event->writeInt32(attributes()->m_navstateOfOperation) && event->writeInt32(flag(valid)))
            trace.info(navstateOfOperationUpdate, name(), 52, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000033) {
        event->setType(2, 53);
        int valid = attributes()->m_navMediaValid;
        {
            const NavMediaList &list = attributes()->m_navMedia;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeString(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(navMediaUpdate, name(), 53, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000034) {
        event->setType(2, 55);
        int valid = attributes()->m_availableLanguagesValid;
        {
            const NavMediaList &list = attributes()->m_availableLanguages;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeString(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(availableLanguagesUpdate, name(), 55, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000035) {
        event->setType(2, 56);
        int valid = attributes()->m_languageValid;
        if (event->writeString(attributes()->m_language) && event->writeInt32(flag(valid)))
            trace.info(languageUpdate, name(), 56, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000036) {
        event->setType(2, 51);
        int valid = attributes()->m_liIsStreetNameInCityAvailableValid;
        if (event->writeBool(attributes()->m_liIsStreetNameInCityAvailable) && event->writeInt32(flag(valid)))
            trace.info(liIsStreetNameInCityAvailableUpdate, name(), 51, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000037) {
        event->setType(2, 54);
        int valid = attributes()->m_rgTurnListValid;
        {
            const RgTurnList &list = attributes()->m_rgTurnList;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(rgTurnListUpdate, name(), 54, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000038) {
        event->setType(2, 57);
        int valid = attributes()->m_distanceToNextManeuverValid;
        if (event->write(attributes()->m_distanceToNextManeuver) && event->writeInt32(flag(valid)))
            trace.info(distanceToNextManeuverUpdate, name(), 57, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000039) {
        event->setType(2, 58);
        int valid = attributes()->m_etcConfigBaseValid;
        if (event->writeString(attributes()->m_etcConfigBase) && event->writeInt32(flag(valid)))
            trace.info(etcConfigBaseUpdate, name(), 58, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000003a) {
        event->setType(2, 59);
        int valid = attributes()->m_currentSegmentIdListValid;
        {
            const CurrentSegmentIdList &list = attributes()->m_currentSegmentIdList;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(currentSegmentIdListUpdate, name(), 59, flag(valid));
        else
            result = EVENT_FAILED;
    } else {
        trace.error(unknownEvent, name(), id);
        result = EVENT_UNKNOWN;
    }
    if (result == EVENT_WRITTEN) {
        if (!event)
            hbAssertFailed(8287, sourceFile);
        if (!send(event))
            hbAssertFailed(8289, sourceFile);
        return;
    }
    if (result == EVENT_FAILED && lockStatus(&saLock) == -1)
        hbAssertFailed(8296, sourceFile);
    if (event)
        event->destroy();
}
