/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevAnnouncementStatus {
public:
    int m_0;
};

class CGNavDevAnnouncementTime {
public:
    int m_0;
};

class CGNavDevBaseline {
public:
    int m_0;
};

class CGNavDevBestMatch {
public:
    int m_0;
};

class CGNavDevCalculateRoute {
public:
    int m_0;
};

class CGNavDevDatabaseLanguage {
public:
    int m_0;
};

class CGNavDevDatabaseLanguages {
public:
    int m_0;
};

class CGNavDevDiskInsertStatus {
public:
    int m_0;
};

class CGNavDevDiskStatus {
public:
    int m_0;
};

class CGNavDevFunction {
public:
    int m_0;
};

class CGNavDevNotifiedFunction {
public:
    int m_0;
};

class CGNavDevMetricSystem {
public:
    int m_0;
};

class CGNavDevKillRoute {
public:
    int m_0;
};

class CGNavDevRouteSummary {
public:
    int m_0;
};

class CGNavDevTripDestination {
public:
    int m_0;
};

class CGNavDevStartGuidance {
public:
    int m_0;
};

class CGNavDevStopGuidance {
public:
    int m_0;
};

class CGNavDevGuidanceMode {
public:
    int m_0;
};

class CGNavDevManeuverDistanceStatus {
public:
    int m_0;
};

class CGNavDevTextStatus {
public:
    int m_0;
};

class CGNavDevManeuverIcon {
public:
    int m_0;
};

class CGNavDevSpeechLanguages {
public:
    int m_0;
};

class CGNavDevSpeechLanguage {
public:
    int m_0;
};

class CGNavDevSpeechSpeaker {
public:
    int m_0;
};

class CGNavDevVoiceAdvice {
public:
    int m_0;
};

class CGNavDevVoiceRequest {
public:
    int m_0;
};

class CGNavDevManeuverPosition {
public:
    int m_0;
};

class CGNavDevIntersectionImage {
public:
    int m_0;
};

class CGNavDevWaypointCreation {
public:
    int m_0;
};

class CGNavDevTrackpointClean {
public:
    int m_0;
};

class CGNavDevTrackpointOperatingMode {
public:
    int m_0;
};

class CGNavDevTrailMemory {
public:
    int m_0;
};

class CGNavDevTrackpointModeStatus {
public:
    int m_0;
};

class CGNavDevWaypointDirection {
public:
    int m_0;
};

class CGNavDevRecording {
public:
    int m_0;
};

class CGNavDevListFile {
public:
    int m_0;
};

class CGNavDevRouteCalculation {
public:
    int m_0;
};

class CGNavDevRouteDistanceStatus {
public:
    int m_0;
};

class CGNavDevPositionAttributesStatus {
public:
    int m_0;
};

class CGNavDevUnfulfilledOptions {
public:
    int m_0;
};

class CGNavDevTriggerCommand {
public:
    int m_0;
};

class CGNavDevVoiceOutput {
public:
    int m_0;
};

class CGNavDevImportTours {
public:
    int m_0;
};

class CGNavDevFunctions {
public:
    CGNavDevNotifiedFunction *userInterfaceLanguage() __asm__("FUN_081a8a74");
    CGNavDevDatabaseLanguages *databaseLanguages() __asm__("FUN_081a8a88");
    CGNavDevDatabaseLanguage *databaseLanguage() __asm__("FUN_081a8a9c");
    CGNavDevMetricSystem *metricSystem() __asm__("FUN_081a8aec");
    CGNavDevDiskStatus *diskStatus() __asm__("FUN_081a8b14");
    CGNavDevNotifiedFunction *diskInfo() __asm__("FUN_081a8b28");
    CGNavDevNotifiedFunction *dateTime() __asm__("FUN_081a8b78");
    CGNavDevNotifiedFunction *positionInfo() __asm__("FUN_081a8b8c");
    CGNavDevNotifiedFunction *positionSetting() __asm__("FUN_081a8bf0");
    CGNavDevNotifiedFunction *valueListStatus() __asm__("FUN_081a8cf4");
    CGNavDevKillRoute *killRoute() __asm__("FUN_081a8d30");
    CGNavDevRouteSummary *routeSummary() __asm__("FUN_081a8d44");
    CGNavDevCalculateRoute *calculateRoute() __asm__("FUN_081a8d58");
    CGNavDevTripDestination *tripDestination() __asm__("FUN_081a8dfc");
    CGNavDevStartGuidance *startGuidance() __asm__("FUN_081a8e14");
    CGNavDevStopGuidance *stopGuidance() __asm__("FUN_081a8e2c");
    CGNavDevGuidanceMode *guidanceMode() __asm__("FUN_081a8e44");
    CGNavDevManeuverDistanceStatus *maneuverDistance() __asm__("FUN_081a8e8c");
    CGNavDevTextStatus *currentStreet() __asm__("FUN_081a8ebc");
    CGNavDevTextStatus *turnToStreet() __asm__("FUN_081a8eec");
    CGNavDevTextStatus *nextTurnToStreet() __asm__("FUN_081a8f04");
    CGNavDevNotifiedFunction *nextManeuverDescriptor() __asm__("FUN_081a8f1c");
    CGNavDevNotifiedFunction *nextManeuverDescriptorEx() __asm__("FUN_081a8f34");
    CGNavDevManeuverIcon *maneuverIcon() __asm__("FUN_081a8f4c");
    CGNavDevAnnouncementTime *announcementTime() __asm__("FUN_081a8f64");
    CGNavDevSpeechLanguages *speechLanguages() __asm__("FUN_081a8f7c");
    CGNavDevSpeechLanguage *speechLanguage() __asm__("FUN_081a8f94");
    CGNavDevNotifiedFunction *speechSpeakers() __asm__("FUN_081a8fac");
    CGNavDevSpeechSpeaker *speechSpeaker() __asm__("FUN_081a8fc4");
    CGNavDevVoiceAdvice *voiceAdvice() __asm__("FUN_081a8fdc");
    CGNavDevVoiceRequest *voiceRequest() __asm__("FUN_081a8ff4");
    CGNavDevBestMatch *bestMatch() __asm__("FUN_081a9054");
    CGNavDevBestMatch *bestMatchPlus() __asm__("FUN_081a906c");
    CGNavDevAnnouncementStatus *maneuverAnnouncement() __asm__("FUN_081a9084");
    CGNavDevManeuverPosition *maneuverPosition() __asm__("FUN_081a909c");
    CGNavDevIntersectionImage *intersectionImage() __asm__("FUN_081a90b4");
    CGNavDevNotifiedFunction *signPostDescription() __asm__("FUN_081a90e4");
    CGNavDevTextStatus *rerouteInformation() __asm__("FUN_081a90fc");
    CGNavDevWaypointCreation *waypointCreation() __asm__("FUN_081a9144");
    CGNavDevTrackpointClean *trackpointClean() __asm__("FUN_081a915c");
    CGNavDevTrackpointOperatingMode *trackpointOperatingMode() __asm__("FUN_081a9174");
    CGNavDevTrailMemory *trailMemory() __asm__("FUN_081a918c");
    CGNavDevTrackpointModeStatus *trackpointMode() __asm__("FUN_081a9234");
    CGNavDevBaseline *baseline() __asm__("FUN_081a9264");
    CGNavDevWaypointDirection *waypointDirection() __asm__("FUN_081a927c");
    CGNavDevNotifiedFunction *waypointInfo() __asm__("FUN_081a9294");
    CGNavDevRecording *recording() __asm__("FUN_081a9324");
    CGNavDevFunction *trailStore() __asm__("FUN_081a933c");
    CGNavDevFunction *trailMetaInfo() __asm__("FUN_081a9354");
    CGNavDevFunction *trailVisibility() __asm__("FUN_081a936c");
    CGNavDevFunction *trailDelete() __asm__("FUN_081a9384");
    CGNavDevNotifiedFunction *versionInfo() __asm__("FUN_081a939c");
    CGNavDevDiskInsertStatus *diskInsertStatus() __asm__("FUN_081a93cc");
    CGNavDevBestMatch *debugCommand() __asm__("FUN_081a93fc");
    CGNavDevBestMatch *sections() __asm__("FUN_081a9414");
    CGNavDevNotifiedFunction *routeSectionChanged() __asm__("FUN_081a9444");
    CGNavDevListFile *listFile() __asm__("FUN_081a945c");
    CGNavDevNotifiedFunction *mapRouteSegmentChanged() __asm__("FUN_081a94d4");
    CGNavDevRouteCalculation *routeCalculation() __asm__("FUN_081a94ec");
    CGNavDevRouteDistanceStatus *routeDistance() __asm__("FUN_081a9504");
    CGNavDevPositionAttributesStatus *positionAttributes() __asm__("FUN_081a951c");
    CGNavDevUnfulfilledOptions *unfulfilledOptions() __asm__("FUN_081a9534");
    CGNavDevNotifiedFunction *laneDescription() __asm__("FUN_081a954c");
    CGNavDevNotifiedFunction *activeTripDefinition() __asm__("FUN_081a9594");
    CGNavDevTriggerCommand *triggerCommand() __asm__("FUN_081a95ac");
    CGNavDevVoiceOutput *voiceOutput() __asm__("FUN_081a95c4");
    CGNavDevImportTours *importTours() __asm__("FUN_081a95dc");
    CGNavDevAnnouncementStatus *maneuverList() __asm__("FUN_081a966c");

    int m_0[384];
    CGNavDevNotifiedFunction m_userInterfaceLanguage;
    int m_1540[129];
    CGNavDevDatabaseLanguages m_databaseLanguages;
    int m_2060[122];
    CGNavDevDatabaseLanguage m_databaseLanguage;
    int m_2552[487];
    CGNavDevMetricSystem m_metricSystem;
    int m_4504[241];
    CGNavDevDiskStatus m_diskStatus;
    int m_5472[111];
    CGNavDevNotifiedFunction m_diskInfo;
    int m_5920[466];
    CGNavDevNotifiedFunction m_dateTime;
    int m_7788[445];
    CGNavDevNotifiedFunction m_positionInfo;
    int m_9572[715];
    CGNavDevNotifiedFunction m_positionSetting;
    int m_12436[1953];
    CGNavDevNotifiedFunction m_valueListStatus;
    int m_20252[706];
    CGNavDevKillRoute m_killRoute;
    int m_23080[113];
    CGNavDevRouteSummary m_routeSummary;
    int m_23536[235];
    CGNavDevCalculateRoute m_calculateRoute;
    int m_24480[2278];
    CGNavDevTripDestination m_tripDestination;
    int m_33596[130];
    CGNavDevStartGuidance m_startGuidance;
    int m_34120[119];
    CGNavDevStopGuidance m_stopGuidance;
    int m_34600[332];
    CGNavDevGuidanceMode m_guidanceMode;
    int m_35932[335];
    CGNavDevManeuverDistanceStatus m_maneuverDistance;
    int m_37276[251];
    CGNavDevTextStatus m_currentStreet;
    int m_38284[235];
    CGNavDevTextStatus m_turnToStreet;
    int m_39228[117];
    CGNavDevTextStatus m_nextTurnToStreet;
    int m_39700[117];
    CGNavDevNotifiedFunction m_nextManeuverDescriptor;
    int m_40172[122];
    CGNavDevNotifiedFunction m_nextManeuverDescriptorEx;
    int m_40664[122];
    CGNavDevManeuverIcon m_maneuverIcon;
    int m_41156[246];
    CGNavDevAnnouncementTime m_announcementTime;
    int m_42144[129];
    CGNavDevSpeechLanguages m_speechLanguages;
    int m_42664[122];
    CGNavDevSpeechLanguage m_speechLanguage;
    int m_43156[129];
    CGNavDevNotifiedFunction m_speechSpeakers;
    int m_43676[140];
    CGNavDevSpeechSpeaker m_speechSpeaker;
    int m_44240[117];
    CGNavDevVoiceAdvice m_voiceAdvice;
    int m_44712[113];
    CGNavDevVoiceRequest m_voiceRequest;
    int m_45168[480];
    CGNavDevBestMatch m_bestMatch;
    int m_47092[159];
    CGNavDevBestMatch m_bestMatchPlus;
    int m_47732[333];
    CGNavDevAnnouncementStatus m_maneuverAnnouncement;
    int m_49068[122];
    CGNavDevManeuverPosition m_maneuverPosition;
    int m_49560[338];
    CGNavDevIntersectionImage m_intersectionImage;
    int m_50916[319];
    CGNavDevNotifiedFunction m_signPostDescription;
    int m_52196[271];
    CGNavDevTextStatus m_rerouteInformation;
    int m_53284[406];
    CGNavDevWaypointCreation m_waypointCreation;
    int m_54912[124];
    CGNavDevTrackpointClean m_trackpointClean;
    int m_55412[148];
    CGNavDevTrackpointOperatingMode m_trackpointOperatingMode;
    int m_56008[131];
    CGNavDevTrailMemory m_trailMemory;
    int m_56536[1091];
    CGNavDevTrackpointModeStatus m_trackpointMode;
    int m_60904[252];
    CGNavDevBaseline m_baseline;
    int m_61916[122];
    CGNavDevWaypointDirection m_waypointDirection;
    int m_62408[117];
    CGNavDevNotifiedFunction m_waypointInfo;
    int m_62880[1240];
    CGNavDevRecording m_recording;
    int m_67844[119];
    CGNavDevFunction m_trailStore;
    int m_68324[159];
    CGNavDevFunction m_trailMetaInfo;
    int m_68964[141];
    CGNavDevFunction m_trailVisibility;
    int m_69532[130];
    CGNavDevFunction m_trailDelete;
    int m_70056[124];
    CGNavDevNotifiedFunction m_versionInfo;
    int m_70556[449];
    CGNavDevDiskInsertStatus m_diskInsertStatus;
    int m_72356[352];
    CGNavDevBestMatch m_debugCommand;
    int m_73768[249];
    CGNavDevBestMatch m_sections;
    int m_74768[295];
    CGNavDevNotifiedFunction m_routeSectionChanged;
    int m_75952[134];
    CGNavDevListFile m_listFile;
    int m_76492[729];
    CGNavDevNotifiedFunction m_mapRouteSegmentChanged;
    int m_79412[122];
    CGNavDevRouteCalculation m_routeCalculation;
    int m_79904[166];
    CGNavDevRouteDistanceStatus m_routeDistance;
    int m_80572[159];
    CGNavDevPositionAttributesStatus m_positionAttributes;
    int m_81212[158];
    CGNavDevUnfulfilledOptions m_unfulfilledOptions;
    int m_81848[134];
    CGNavDevNotifiedFunction m_laneDescription;
    int m_82388[1266];
    CGNavDevNotifiedFunction m_activeTripDefinition;
    int m_87456[128];
    CGNavDevTriggerCommand m_triggerCommand;
    int m_87972[137];
    CGNavDevVoiceOutput m_voiceOutput;
    int m_88524[273];
    CGNavDevImportTours m_importTours;
    int m_89620[1388];
    CGNavDevAnnouncementStatus m_maneuverList;
};

class CGNavMostStateOfOperation {
public:
    int m_0;
};

class CGNavMostLocationInput {
public:
    int m_0;
};

class CGNavMostListFile {
public:
    int m_0;
};

class CGNavMostDevice {
public:
    CGNavMostStateOfOperation *stateOfOperation() __asm__("FUN_081a8b64");
    CGNavMostLocationInput *selectionCriteria() __asm__("FUN_081a8c68");
    CGNavMostListFile *listFile() __asm__("FUN_081a9474");

    int m_0[1832];
    CGNavMostStateOfOperation m_stateOfOperation;
    int m_7332[2098];
    CGNavMostLocationInput m_selectionCriteria;
    int m_15728[15327];
    CGNavMostListFile m_listFile;
};

class CNavExAddTrackLogdevFunction {
public:
    int m_0;
};

class CNavExAddWaypointLogdevFunction {
public:
    int m_0;
};

class CNavExDeviationCalculateLogdevFunction {
public:
    int m_0;
};

class CNavExLocationDescriptionTransformLogdevFunction {
public:
    int m_0;
};

class CNavExVicinityDescriptionLogdevFunction {
public:
    int m_0;
};

class CNavExSelectionCriteriaDescriptionLogdevFunction {
public:
    int m_0;
};

class CNavExValueCountLogdevFunction {
public:
    int m_0;
};

class CNavExValueListLogdevFunction {
public:
    int m_0;
};

class CNavExValueSpellLogdevFunction {
public:
    int m_0;
};

class CNavExValueDetailLogdevFunction {
public:
    int m_0;
};

class CNavExPreloadDatabaseLogdevFunction {
public:
    int m_0;
};

class CNavExRouteOptionsLogdevFunction {
public:
    int m_0;
};

class CNavExTrackpointNavigationDataLogdevFunction {
public:
    int m_0;
};

class CNavExTrackpointGuidanceDataLogdevFunction {
public:
    int m_0;
};

class CNavExSpeechListInfoLogdevFunction {
public:
    int m_0;
};

class CNavExSpeechTranslateListLogdevFunction {
public:
    int m_0;
};

class CNavExMapRouteSegmentsLogdevFunction {
public:
    int m_0;
};

class CNavExTripDeleteLogdevFunction {
public:
    int m_0;
};

class CNavExTripVisibilityLogdevFunction {
public:
    int m_0;
};

class CNavExLogicalDevice {
public:
    CNavExVicinityDescriptionLogdevFunction &vicinityDescription() __asm__("FUN_081a8c18");
    CNavExSelectionCriteriaDescriptionLogdevFunction &selectionCriteriaDescription() __asm__("FUN_081a8c54");
    CNavExLocationDescriptionTransformLogdevFunction &locationDescriptionTransform() __asm__("FUN_081a8c7c");
    CNavExValueCountLogdevFunction &valueCount() __asm__("FUN_081a8c90");
    CNavExValueListLogdevFunction &valueList() __asm__("FUN_081a8ca4");
    CNavExValueSpellLogdevFunction &valueSpell() __asm__("FUN_081a8cb8");
    CNavExValueDetailLogdevFunction &valueDetail() __asm__("FUN_081a8ccc");
    CNavExPreloadDatabaseLogdevFunction &preloadDatabase() __asm__("FUN_081a8ce0");
    CNavExRouteOptionsLogdevFunction &routeOptions() __asm__("FUN_081a8d1c");
    CNavExDeviationCalculateLogdevFunction &deviationCalculate() __asm__("FUN_081a8d6c");
    CNavExTrackpointNavigationDataLogdevFunction &trackpointNavigationData() __asm__("FUN_081a91a4");
    CNavExTrackpointGuidanceDataLogdevFunction &trackpointGuidanceData() __asm__("FUN_081a91bc");
    CNavExAddTrackLogdevFunction &addTrack() __asm__("FUN_081a92f4");
    CNavExAddWaypointLogdevFunction &addWaypoint() __asm__("FUN_081a930c");
    CNavExSpeechListInfoLogdevFunction &speechListInfo() __asm__("FUN_081a948c");
    CNavExSpeechTranslateListLogdevFunction &speechTranslateList() __asm__("FUN_081a94a4");
    CNavExMapRouteSegmentsLogdevFunction &mapRouteSegments() __asm__("FUN_081a94bc");
    CNavExTripDeleteLogdevFunction &tripDelete() __asm__("FUN_081a95f4");
    CNavExTripVisibilityLogdevFunction &tripVisibility() __asm__("FUN_081a960c");

    int m_0[3369];
    CNavExVicinityDescriptionLogdevFunction m_vicinityDescription;
    int m_13480[429];
    CNavExSelectionCriteriaDescriptionLogdevFunction m_selectionCriteriaDescription;
    int m_15200[279];
    CNavExLocationDescriptionTransformLogdevFunction m_locationDescriptionTransform;
    int m_16320[130];
    CNavExValueCountLogdevFunction m_valueCount;
    int m_16844[141];
    CNavExValueListLogdevFunction m_valueList;
    int m_17412[159];
    CNavExValueSpellLogdevFunction m_valueSpell;
    int m_18052[159];
    CNavExValueDetailLogdevFunction m_valueDetail;
    int m_18692[147];
    CNavExPreloadDatabaseLogdevFunction m_preloadDatabase;
    int m_19284[525];
    CNavExRouteOptionsLogdevFunction m_routeOptions;
    int m_21388[892];
    CNavExDeviationCalculateLogdevFunction m_deviationCalculate;
    int m_24960[8169];
    CNavExTrackpointNavigationDataLogdevFunction m_trackpointNavigationData;
    int m_57640[171];
    CNavExTrackpointGuidanceDataLogdevFunction m_trackpointGuidanceData;
    int m_58328[1978];
    CNavExAddTrackLogdevFunction m_addTrack;
    int m_66244[142];
    CNavExAddWaypointLogdevFunction m_addWaypoint;
    int m_66816[2675];
    CNavExSpeechListInfoLogdevFunction m_speechListInfo;
    int m_77520[141];
    CNavExSpeechTranslateListLogdevFunction m_speechTranslateList;
    int m_78088[141];
    CNavExMapRouteSegmentsLogdevFunction m_mapRouteSegments;
    int m_78656[2866];
    CNavExTripDeleteLogdevFunction m_tripDelete;
    int m_90124[141];
    CNavExTripVisibilityLogdevFunction m_tripVisibility;
};

CGNavDevNotifiedFunction *CGNavDevFunctions::userInterfaceLanguage()
{
    return &m_userInterfaceLanguage;
}

CGNavDevDatabaseLanguages *CGNavDevFunctions::databaseLanguages()
{
    return &m_databaseLanguages;
}

CGNavDevDatabaseLanguage *CGNavDevFunctions::databaseLanguage()
{
    return &m_databaseLanguage;
}

CGNavDevMetricSystem *CGNavDevFunctions::metricSystem()
{
    return &m_metricSystem;
}

CGNavDevDiskStatus *CGNavDevFunctions::diskStatus()
{
    return &m_diskStatus;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::diskInfo()
{
    return &m_diskInfo;
}

CGNavMostStateOfOperation *CGNavMostDevice::stateOfOperation()
{
    return &m_stateOfOperation;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::dateTime()
{
    return &m_dateTime;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::positionInfo()
{
    return &m_positionInfo;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::positionSetting()
{
    return &m_positionSetting;
}

CNavExVicinityDescriptionLogdevFunction &CNavExLogicalDevice::vicinityDescription()
{
    return m_vicinityDescription;
}

CNavExSelectionCriteriaDescriptionLogdevFunction &CNavExLogicalDevice::selectionCriteriaDescription()
{
    return m_selectionCriteriaDescription;
}

CGNavMostLocationInput *CGNavMostDevice::selectionCriteria()
{
    return &m_selectionCriteria;
}

CNavExLocationDescriptionTransformLogdevFunction &CNavExLogicalDevice::locationDescriptionTransform()
{
    return m_locationDescriptionTransform;
}

CNavExValueCountLogdevFunction &CNavExLogicalDevice::valueCount()
{
    return m_valueCount;
}

CNavExValueListLogdevFunction &CNavExLogicalDevice::valueList()
{
    return m_valueList;
}

CNavExValueSpellLogdevFunction &CNavExLogicalDevice::valueSpell()
{
    return m_valueSpell;
}

CNavExValueDetailLogdevFunction &CNavExLogicalDevice::valueDetail()
{
    return m_valueDetail;
}

CNavExPreloadDatabaseLogdevFunction &CNavExLogicalDevice::preloadDatabase()
{
    return m_preloadDatabase;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::valueListStatus()
{
    return &m_valueListStatus;
}

CNavExRouteOptionsLogdevFunction &CNavExLogicalDevice::routeOptions()
{
    return m_routeOptions;
}

CGNavDevKillRoute *CGNavDevFunctions::killRoute()
{
    return &m_killRoute;
}

CGNavDevRouteSummary *CGNavDevFunctions::routeSummary()
{
    return &m_routeSummary;
}

CGNavDevCalculateRoute *CGNavDevFunctions::calculateRoute()
{
    return &m_calculateRoute;
}

CNavExDeviationCalculateLogdevFunction &CNavExLogicalDevice::deviationCalculate()
{
    return m_deviationCalculate;
}

CGNavDevTripDestination *CGNavDevFunctions::tripDestination()
{
    return &m_tripDestination;
}

CGNavDevStartGuidance *CGNavDevFunctions::startGuidance()
{
    return &m_startGuidance;
}

CGNavDevStopGuidance *CGNavDevFunctions::stopGuidance()
{
    return &m_stopGuidance;
}

CGNavDevGuidanceMode *CGNavDevFunctions::guidanceMode()
{
    return &m_guidanceMode;
}

CGNavDevManeuverDistanceStatus *CGNavDevFunctions::maneuverDistance()
{
    return &m_maneuverDistance;
}

CGNavDevTextStatus *CGNavDevFunctions::currentStreet()
{
    return &m_currentStreet;
}

CGNavDevTextStatus *CGNavDevFunctions::turnToStreet()
{
    return &m_turnToStreet;
}

CGNavDevTextStatus *CGNavDevFunctions::nextTurnToStreet()
{
    return &m_nextTurnToStreet;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::nextManeuverDescriptor()
{
    return &m_nextManeuverDescriptor;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::nextManeuverDescriptorEx()
{
    return &m_nextManeuverDescriptorEx;
}

CGNavDevManeuverIcon *CGNavDevFunctions::maneuverIcon()
{
    return &m_maneuverIcon;
}

CGNavDevAnnouncementTime *CGNavDevFunctions::announcementTime()
{
    return &m_announcementTime;
}

CGNavDevSpeechLanguages *CGNavDevFunctions::speechLanguages()
{
    return &m_speechLanguages;
}

CGNavDevSpeechLanguage *CGNavDevFunctions::speechLanguage()
{
    return &m_speechLanguage;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::speechSpeakers()
{
    return &m_speechSpeakers;
}

CGNavDevSpeechSpeaker *CGNavDevFunctions::speechSpeaker()
{
    return &m_speechSpeaker;
}

CGNavDevVoiceAdvice *CGNavDevFunctions::voiceAdvice()
{
    return &m_voiceAdvice;
}

CGNavDevVoiceRequest *CGNavDevFunctions::voiceRequest()
{
    return &m_voiceRequest;
}

CGNavDevBestMatch *CGNavDevFunctions::bestMatch()
{
    return &m_bestMatch;
}

CGNavDevBestMatch *CGNavDevFunctions::bestMatchPlus()
{
    return &m_bestMatchPlus;
}

CGNavDevAnnouncementStatus *CGNavDevFunctions::maneuverAnnouncement()
{
    return &m_maneuverAnnouncement;
}

CGNavDevManeuverPosition *CGNavDevFunctions::maneuverPosition()
{
    return &m_maneuverPosition;
}

CGNavDevIntersectionImage *CGNavDevFunctions::intersectionImage()
{
    return &m_intersectionImage;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::signPostDescription()
{
    return &m_signPostDescription;
}

CGNavDevTextStatus *CGNavDevFunctions::rerouteInformation()
{
    return &m_rerouteInformation;
}

CGNavDevWaypointCreation *CGNavDevFunctions::waypointCreation()
{
    return &m_waypointCreation;
}

CGNavDevTrackpointClean *CGNavDevFunctions::trackpointClean()
{
    return &m_trackpointClean;
}

CGNavDevTrackpointOperatingMode *CGNavDevFunctions::trackpointOperatingMode()
{
    return &m_trackpointOperatingMode;
}

CGNavDevTrailMemory *CGNavDevFunctions::trailMemory()
{
    return &m_trailMemory;
}

CNavExTrackpointNavigationDataLogdevFunction &CNavExLogicalDevice::trackpointNavigationData()
{
    return m_trackpointNavigationData;
}

CNavExTrackpointGuidanceDataLogdevFunction &CNavExLogicalDevice::trackpointGuidanceData()
{
    return m_trackpointGuidanceData;
}

CGNavDevTrackpointModeStatus *CGNavDevFunctions::trackpointMode()
{
    return &m_trackpointMode;
}

CGNavDevBaseline *CGNavDevFunctions::baseline()
{
    return &m_baseline;
}

CGNavDevWaypointDirection *CGNavDevFunctions::waypointDirection()
{
    return &m_waypointDirection;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::waypointInfo()
{
    return &m_waypointInfo;
}

CNavExAddTrackLogdevFunction &CNavExLogicalDevice::addTrack()
{
    return m_addTrack;
}

CNavExAddWaypointLogdevFunction &CNavExLogicalDevice::addWaypoint()
{
    return m_addWaypoint;
}

CGNavDevRecording *CGNavDevFunctions::recording()
{
    return &m_recording;
}

CGNavDevFunction *CGNavDevFunctions::trailStore()
{
    return &m_trailStore;
}

CGNavDevFunction *CGNavDevFunctions::trailMetaInfo()
{
    return &m_trailMetaInfo;
}

CGNavDevFunction *CGNavDevFunctions::trailVisibility()
{
    return &m_trailVisibility;
}

CGNavDevFunction *CGNavDevFunctions::trailDelete()
{
    return &m_trailDelete;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::versionInfo()
{
    return &m_versionInfo;
}

CGNavDevDiskInsertStatus *CGNavDevFunctions::diskInsertStatus()
{
    return &m_diskInsertStatus;
}

CGNavDevBestMatch *CGNavDevFunctions::debugCommand()
{
    return &m_debugCommand;
}

CGNavDevBestMatch *CGNavDevFunctions::sections()
{
    return &m_sections;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::routeSectionChanged()
{
    return &m_routeSectionChanged;
}

CGNavDevListFile *CGNavDevFunctions::listFile()
{
    return &m_listFile;
}

CGNavMostListFile *CGNavMostDevice::listFile()
{
    return &m_listFile;
}

CNavExSpeechListInfoLogdevFunction &CNavExLogicalDevice::speechListInfo()
{
    return m_speechListInfo;
}

CNavExSpeechTranslateListLogdevFunction &CNavExLogicalDevice::speechTranslateList()
{
    return m_speechTranslateList;
}

CNavExMapRouteSegmentsLogdevFunction &CNavExLogicalDevice::mapRouteSegments()
{
    return m_mapRouteSegments;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::mapRouteSegmentChanged()
{
    return &m_mapRouteSegmentChanged;
}

CGNavDevRouteCalculation *CGNavDevFunctions::routeCalculation()
{
    return &m_routeCalculation;
}

CGNavDevRouteDistanceStatus *CGNavDevFunctions::routeDistance()
{
    return &m_routeDistance;
}

CGNavDevPositionAttributesStatus *CGNavDevFunctions::positionAttributes()
{
    return &m_positionAttributes;
}

CGNavDevUnfulfilledOptions *CGNavDevFunctions::unfulfilledOptions()
{
    return &m_unfulfilledOptions;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::laneDescription()
{
    return &m_laneDescription;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::activeTripDefinition()
{
    return &m_activeTripDefinition;
}

CGNavDevTriggerCommand *CGNavDevFunctions::triggerCommand()
{
    return &m_triggerCommand;
}

CGNavDevVoiceOutput *CGNavDevFunctions::voiceOutput()
{
    return &m_voiceOutput;
}

CGNavDevImportTours *CGNavDevFunctions::importTours()
{
    return &m_importTours;
}

CNavExTripDeleteLogdevFunction &CNavExLogicalDevice::tripDelete()
{
    return m_tripDelete;
}

CNavExTripVisibilityLogdevFunction &CNavExLogicalDevice::tripVisibility()
{
    return m_tripVisibility;
}

CGNavDevAnnouncementStatus *CGNavDevFunctions::maneuverList()
{
    return &m_maneuverList;
}
