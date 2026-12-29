/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostNewTrip7prepareEv=0x0818f16c _ZN17CGNavDevKillRoute7prepareEv=0x0819012c _ZN17CGNavDevRecording7prepareEv=0x0819efac _ZN19CGNavDevVoiceOutput7prepareEv=0x081a6990 _ZN20CGNavDevGuidanceMode7prepareEv=0x081940f0 _ZN21CGNavDevStartGuidance7prepareEv=0x08193974 _ZN21CGNavMostMetricSystem4sendEv=0x08188508 _ZN22CGMostDatabaseLocation7prepareEv=0x081a6020 _ZN22CGNavDevCalculateRoute7prepareEv=0x081906b0 _ZN22CGNavDevTriggerCommand7prepareEv=0x081a65f4 _ZN22CNavigationProperty4447prepareEv=0x0818b304 _ZN22CNavigationPropertyf457prepareEv=0x0818b5f8 _ZN23CGNavDevSpeechLanguages7prepareEv=0x08195d40 _ZN24CGNavDevWaypointCreation7prepareEv=0x0819a86c _ZN25CGNavDevDatabaseLanguages7prepareEv=0x08187ac8 _ZN25CGNavMostStateOfOperation4sendEv=0x0818921c _ZN27CMostPositionUpdateInterval7prepareEv=0x0818bc10 _ZN28CNavExAddTrackLogdevFunction7prepareEv=0x0819e6a0 _ZN30CNavExTrailStoreLogdevFunction7prepareEv=0x0819f360 _ZN30CNavExTripDeleteLogdevFunction7prepareEv=0x081a7280 _ZN31CGNavDevTrackpointOperatingMode7prepareEv=0x0819afa0 _ZN31CNavExAddWaypointLogdevFunction7prepareEv=0x0819e9ec _ZN31CNavExTrailDeleteLogdevFunction7prepareEv=0x0819fc18 _ZN31CNavExVersionInfoLogdevFunction7prepareEv=0x0819fe68 _ZN34CNavExSpeechListInfoLogdevFunction7prepareEv=0x081a299c _ZN34CNavExTripVisibilityLogdevFunction7prepareEv=0x081a7590 _ZN35CNavExPreloadDatabaseLogdevFunction7prepareEv=0x0818e834 _ZN35CNavExTrailVisibilityLogdevFunction7prepareEv=0x0819f960 _ZN37CNavExSpeechPrepareListLogdevFunction7prepareEv=0x081a2324 _ZN38CNavExDeviationCalculateLogdevFunction7prepareEv=0x081909c4 _ZN38CNavExTrailStoreMetaInfoLogdevFunction7prepareEv=0x0819f650 _ZN39CNavExSpeechTranslateListLogdevFunction7prepareEv=0x081a2c90 _ZN39CNavExTrackpointDataCleanLogdevFunction7prepareEv=0x0819ac2c */
#include "../most/CMostRequestFunction.h"

class CGNavDevDatabaseLanguages : public CMostPropertyRequest {
public:
    int prepare();
};

int CGNavDevDatabaseLanguages::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CGNavMostMetricSystem : public CMostPropertyRequest {
public:
    int send();
};

int CGNavMostMetricSystem::send()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CGNavMostStateOfOperation : public CMostMethodRequest {
public:
    int send();
};

int CGNavMostStateOfOperation::send()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavigationProperty444 : public CMostMethodRequest {
public:
    int prepare();
};

int CNavigationProperty444::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavigationPropertyf45 : public CMostMethodRequest {
public:
    int prepare();
};

int CNavigationPropertyf45::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CMostPositionUpdateInterval : public CMostPropertyRequest {
public:
    int prepare();
};

int CMostPositionUpdateInterval::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CNavExPreloadDatabaseLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExPreloadDatabaseLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CMostNewTrip : public CMostMethodRequest {
public:
    int prepare();
};

int CMostNewTrip::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CGNavDevKillRoute : public CMostMethodRequest {
public:
    int prepare();
};

int CGNavDevKillRoute::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CGNavDevCalculateRoute : public CMostMethodRequest {
public:
    int prepare();
};

int CGNavDevCalculateRoute::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExDeviationCalculateLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExDeviationCalculateLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CGNavDevStartGuidance : public CMostMethodRequest {
public:
    int prepare();
};

int CGNavDevStartGuidance::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CGNavDevGuidanceMode : public CMostPropertyRequest {
public:
    int prepare();
};

int CGNavDevGuidanceMode::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CGNavDevSpeechLanguages : public CMostPropertyRequest {
public:
    int prepare();
};

int CGNavDevSpeechLanguages::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CGNavDevWaypointCreation : public CMostMethodRequest {
public:
    int prepare();
};

int CGNavDevWaypointCreation::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExTrackpointDataCleanLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExTrackpointDataCleanLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CGNavDevTrackpointOperatingMode : public CMostMethodRequest {
public:
    int prepare();
};

int CGNavDevTrackpointOperatingMode::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExAddTrackLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExAddTrackLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExAddWaypointLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExAddWaypointLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CGNavDevRecording : public CMostMethodRequest {
public:
    int prepare();
};

int CGNavDevRecording::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExTrailStoreLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExTrailStoreLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExTrailStoreMetaInfoLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExTrailStoreMetaInfoLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExTrailVisibilityLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExTrailVisibilityLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExTrailDeleteLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExTrailDeleteLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExVersionInfoLogdevFunction : public CMostPropertyRequest {
public:
    int prepare();
};

int CNavExVersionInfoLogdevFunction::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CNavExSpeechPrepareListLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExSpeechPrepareListLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExSpeechListInfoLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExSpeechListInfoLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExSpeechTranslateListLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExSpeechTranslateListLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CGMostDatabaseLocation : public CMostMethodRequest {
public:
    int prepare();
};

int CGMostDatabaseLocation::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CGNavDevTriggerCommand : public CMostMethodRequest {
public:
    int prepare();
};

int CGNavDevTriggerCommand::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CGNavDevVoiceOutput : public CMostMethodRequest {
public:
    int prepare();
};

int CGNavDevVoiceOutput::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExTripDeleteLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExTripDeleteLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CNavExTripVisibilityLogdevFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CNavExTripVisibilityLogdevFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}
