/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSNCNavMapImpl.h"

struct SMapDistanceResult : public SNavCoreMessage {
    int m_error;
    int m_id;
    int m_first;
    int m_second;
    int m_third;
};

void CSNCNavMapImpl::readDistanceToManeuver(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    const SMapDistanceResult *result = (const SMapDistanceResult *)message;
    unsigned short id = result->m_id;
    int first = result->m_first;
    int second = result->m_second;
    int third = result->m_third;
    distanceToManeuverResult(client, id, first, second, third);
}
