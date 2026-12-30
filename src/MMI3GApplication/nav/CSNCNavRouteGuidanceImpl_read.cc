/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17SManeuverDistanceC1Ev=0x081cfb9c _ZN17SManeuverDistanceD1Ev=0x081cfbf0 _ZN16SManeuverTriggerC1Ev=0x081cfbfe _ZN16SManeuverTriggerD1Ev=0x081cfc48 */
#include "CSNCNavRouteGuidanceImpl.h"

struct SDistanceToNextManeuver : public SNavCoreMessage {
    int m_client;
    int m_distance;
    int m_isValid;
    int m_unit;
};

struct SNextManeuverTrigger : public SNavCoreMessage {
    int m_client;
    int m_type;
    int m_trigger;
};

void CSNCNavRouteGuidanceImpl::readRG_DistanceToNextManeuver(const SNavCoreMessage *message)
{
    const SDistanceToNextManeuver *result = (const SDistanceToNextManeuver *)message;
    SManeuverDistance distance;
    distance.m_distance = result->m_distance;
    distance.m_isValid = result->m_isValid != 0;
    distance.m_unit = result->m_unit;
    setDistanceToNextManeuver(distance);
}

void CSNCNavRouteGuidanceImpl::readRG_NextManeuverTrigger(const SNavCoreMessage *message)
{
    const SNextManeuverTrigger *result = (const SNextManeuverTrigger *)message;
    SManeuverTrigger trigger;
    trigger.m_type = result->m_type;
    trigger.m_trigger = result->m_trigger;
    setNextManeuverTrigger(trigger);
    m_isTriggerPending = 0;
}
