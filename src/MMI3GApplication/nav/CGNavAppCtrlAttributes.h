#ifndef CGNAVAPPCTRLATTRIBUTES_H
#define CGNAVAPPCTRLATTRIBUTES_H

#pragma interface
#include "CGNavAppCtrl.h"

class CNavHouseNumberRange;

CHBString toString(const CNavHouseNumberRange &value) __asm__("FUN_08127134");
CHBString toString(const CNavAnnouncementTime &value) __asm__("FUN_083356d4");
CHBString toString(const CNavManeuverDistance &value) __asm__("FUN_0834558c");
CHBString toString(const CNavManeuverDescriptor &value) __asm__("FUN_0833fc08");
CHBString toString(const CNavManeuverDescriptorEx &value) __asm__("FUN_0833fc08");
CHBString directionText(const unsigned char &value) __asm__("FUN_083391a8");
CHBString distanceText(const int &value) __asm__("FUN_08339250");
CHBString toString(const CNavPosition &value) __asm__("FUN_0833c8c4");
CHBString toString(const CNavPositionAttributes &value) __asm__("FUN_0833c764");

class CGNavAppAttributeStub : public CGNavAppStub {
public:
    void setETC_DefaultRouteOptions(const CNavRouteOption &options) __asm__("FUN_0817521c");
    void setLI_IsBusy(int value) __asm__("FUN_08174f70");
    void setLI_CurrentLD(const CNavLocation &location) __asm__("FUN_08174fac");
    void setLI_IsStreetNameFirstAvailable(int value) __asm__("FUN_08174ef8");
    void setLI_IsStreetNameInCityAvailable(int value) __asm__("FUN_08174ebc");
    void setLI_IsValidDestination(int value) __asm__("FUN_08174e80");
    void setLI_IsZipCodeStreetListAvailable(int value) __asm__("FUN_08174e44");
    void setLI_IsZipCodeTownListAvailable(int value) __asm__("FUN_08174e08");
    void setLI_IsRefinementRequired(int value) __asm__("FUN_08174f34");
    void setLI_SP_IsActive(int value) __asm__("FUN_08174ccc");
    void setLI_SP_IsFullMatch(int value) __asm__("FUN_08174c90");
    void setLI_SP_HouseNumberRange(const CNavHouseNumberRange &range) __asm__("FUN_08174d08");
    void setLI_SP_MultiCriteria_IsActive(int value) __asm__("FUN_08174b98");
    void setLI_SP_MultiCriteria_IsAmbiguous(int value) __asm__("FUN_08174b5c");
    void setLI_SP_IsUndoAvailable(int value) __asm__("FUN_08174c54");
    void setLI_SP_ValueListCount(int value) __asm__("FUN_08174a60");
    void setPOI_IsBusy(int isBusy) __asm__("FUN_08174774");
    void setPOI_CurrentLD(const CNavLocation &location) __asm__("FUN_0817488c");
    void setPOI_DetailLD(const CNavLocation &location) __asm__("FUN_081747ec");
    void setPOI_IsValidDestination(int isValidDestination) __asm__("FUN_08174684");
    void setPOI_IsActive(int value) __asm__("FUN_081747b0");
    void setPOI_IsFullMatch(int isFullMatch) __asm__("FUN_08174738");
    void setPOI_IsSpellable(int isSpellable) __asm__("FUN_081746fc");
    void setPOI_IsUndoAvailable(int isUndoAvailable) __asm__("FUN_081746c0");
    void setPOI_Location(const CNavLocationDetails &location) __asm__("FUN_08174624");
    void setPOI_ValueListCount(int count) __asm__("FUN_081744ac");
    void setRG_CurrentStreetSignPost(const CNavSignpost &signpost) __asm__("FUN_0817438c");
    void setRG_EstimatedTravelTimeOfNextAnnouncement(const CNavAnnouncementTime &value) __asm__("FUN_08174254");
    void setRG_NextManeuver_Distance(const CNavManeuverDistance &value) __asm__("FUN_08173f48");
    void setRG_NextManeuver_Descriptor(const CNavManeuverDescriptor &value) __asm__("FUN_08173ee8");
    void setRG_NextManeuver_DescriptorEx(const CNavManeuverDescriptorEx &value) __asm__("FUN_08173e88");
    void setRG_SignpostDescription(const CNavSignpost &value) __asm__("FUN_08173ccc");
    void setRG_UnfulfilledRouteOptions(const CNavRouteOption &value) __asm__("FUN_08173c3c");
    void setRG_WP_Directon(const unsigned char &value) __asm__("FUN_08173bdc");
    void setRG_WP_DistanceToBaseline(const int &value) __asm__("FUN_08173b7c");
    void setRI_Location(const CNavLocationDetails &location) __asm__("FUN_08173ae0");
    void setRI_RouteOptions(const CNavRouteOption &options) __asm__("FUN_08173a80");
    void setSO_PosPostion(const CNavPosition &position) __asm__("FUN_08173968");
    void setSO_PosPostionAttributes(const CNavPositionAttributes &attributes) __asm__("FUN_08173908");
    void setSO_PosPostionDescription(const CNavLocation &description) __asm__("FUN_081738a8");
};

static inline CGNavAppAttributeStub &attributesOf(CGNavAppStub &stub)
{
    return static_cast<CGNavAppAttributeStub &>(stub);
}

class CGNavAppAudio : public CGNavAppEventClient {
public:
    virtual void abort();
};

class CGNavAppCtrlAttributes : public CGNavAppImpl {
public:
    void requestADR_Abort() __asm__("FUN_08129498");
    void requestDM_LastDestinations_DeleteAll() __asm__("FUN_081299fc");
    void requestDM_LastDestinations_GetAll() __asm__("FUN_08129b64");
    void requestDM_RecentRoutes_DeleteAll() __asm__("FUN_08129e80");
    void requestDM_RecentRoutes_GetAll() __asm__("FUN_08129fe8");
    void setETC_DefaultRouteOptions(const CNavRouteOption &options) __asm__("FUN_0812a78c");
    void requestLI_SP_CancelSpeller() __asm__("FUN_0812b00c");
    void requestLI_SP_DeleteAllCharacters() __asm__("FUN_0812b0bc");
    void requestLI_SP_UndoCharacter() __asm__("FUN_0812b16c");
    void requestLI_SP_SelectInput() __asm__("FUN_0812b21c");
    void setLI_IsBusy(int value) __asm__("FUN_0812b6d0");
    void setLI_CurrentLD(const CNavLocation &location) __asm__("FUN_0812b744");
    void setLI_IsStreetNameFirstAvailable(int value) __asm__("FUN_0812b7d8");
    void setLI_IsStreetNameInCityAvailable(int value) __asm__("FUN_0812b84c");
    void setLI_IsValidDestination(int value) __asm__("FUN_0812b8c0");
    void setLI_IsZipCodeStreetListAvailable(int value) __asm__("FUN_0812b934");
    void setLI_IsZipCodeTownListAvailable(int value) __asm__("FUN_0812b9a8");
    void setLI_IsRefinementRequired(int value) __asm__("FUN_0812ba1c");
    void setLI_SP_IsActive(int value) __asm__("FUN_0812ba90");
    void setLI_SP_IsFullMatch(int value) __asm__("FUN_0812bbfc");
    void setLI_SP_HouseNumberRange(const CNavHouseNumberRange &range) __asm__("FUN_0812bc70");
    void setLI_SP_MultiCriteria_IsActive(int value) __asm__("FUN_0812be04");
    void setLI_SP_MultiCriteria_IsAmbiguous(int value) __asm__("FUN_0812be78");
    void setLI_SP_IsUndoAvailable(int value) __asm__("FUN_0812beec");
    void setLI_SP_ValueListCount(int value) __asm__("FUN_0812bfd8");
    void requestPOI_DeleteAllCharacters() __asm__("FUN_0812c648");
    void requestPOI_UndoCharacter() __asm__("FUN_0812c6f8");
    void setPOI_IsBusy(int isBusy) __asm__("FUN_0812d508");
    void setPOI_CurrentLD(const CNavLocation &location) __asm__("FUN_0812d57c");
    void setPOI_DetailLD(const CNavLocation &location) __asm__("FUN_0812d690");
    void setPOI_IsValidDestination(int isValidDestination) __asm__("FUN_0812d724");
    void setPOI_IsActive(int value) __asm__("FUN_0812d798");
    void setPOI_IsFullMatch(int isFullMatch) __asm__("FUN_0812d884");
    void setPOI_IsSpellable(int isSpellable) __asm__("FUN_0812d8f8");
    void setPOI_IsUndoAvailable(int isUndoAvailable) __asm__("FUN_0812d96c");
    void setPOI_Location(const CNavLocationDetails &location) __asm__("FUN_0812d9e0");
    void setPOI_ValueListCount(int count) __asm__("FUN_0812dbd4");
    void requestRG_Detour_Remove() __asm__("FUN_0812dd00");
    void requestRG_Stop() __asm__("FUN_0812ddb0");
    void setRG_CurrentStreetSignPost(const CNavSignpost &signpost) __asm__("FUN_0812e070");
    void setRG_EstimatedTravelTimeOfNextAnnouncement(const CNavAnnouncementTime &value) __asm__("FUN_0812e104");
    void setRG_NextManeuver_Distance(const CNavManeuverDistance &value) __asm__("FUN_0812e474");
    void setRG_NextManeuver_Descriptor(const CNavManeuverDescriptor &value) __asm__("FUN_0812e508");
    void setRG_NextManeuver_DescriptorEx(const CNavManeuverDescriptorEx &value) __asm__("FUN_0812e59c");
    void setRG_SignpostDescription(const CNavSignpost &value) __asm__("FUN_0812e698");
    void setRG_UnfulfilledRouteOptions(const CNavRouteOption &value) __asm__("FUN_0812e7a4");
    void setRG_WP_Directon(const unsigned char &value) __asm__("FUN_0812e838");
    void setRG_WP_DistanceToBaseline(const int &value) __asm__("FUN_0812e8cc");
    void requestRI_StartGuidance() __asm__("FUN_0812edc0");
    void setRI_Location(const CNavLocationDetails &location) __asm__("FUN_0812eef0");
    void setRI_RouteOptions(const CNavRouteOption &options) __asm__("FUN_0812ef84");
    void requestRIC_AddAlternativeRoute() __asm__("FUN_0812f21c");
    void requestRIC_Calculate() __asm__("FUN_0812f474");
    void setSO_PosPostion(const CNavPosition &position) __asm__("FUN_0812f83c");
    void setSO_PosPostionAttributes(const CNavPositionAttributes &attributes) __asm__("FUN_0812f8d0");
    void setSO_PosPostionDescription(const CNavLocation &description) __asm__("FUN_0812f964");

private:
    CSGNavAppEventListenerBase m_listener;
    CSGNavAppProxy *m_nav;
    CGNavAppOnOffSM *m_device;
    int m_isRT2;
    CGNavAppEventClient *m_persistence;
    CGNavAppETC *m_etc;
    CGNavAppRRSM *m_recentRoutes;
    CGNavAppRG *m_routeGuidance;
    CGNavAppRI *m_routeInfo;
    CGNavAppLI *m_locationInput;
    CGNavAppPOI *m_poiInput;
    CGNavAppSO *m_speechOutput;
    CGNavAppEventClient *m_client;
    CGNavAppDMSM *m_lastDestinations;
    CGNavAppEventClientList m_clients;
    CGNavAppOnOffSM *m_onOff;
    CGNavAppListOptions m_listOptions;
};

#endif
