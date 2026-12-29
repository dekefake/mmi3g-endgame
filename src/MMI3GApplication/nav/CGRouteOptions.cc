/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN14CGRouteOptionsC1Ej=0x0833d394 _ZTV14CGRouteOptions=0x0948bdb8 */
#include "CGRouteOptions.h"

void CGRouteOptions::setCriterion(ERouteCriterion criterion)
{
    switch (criterion) {
    case RC_Fast:
        m_isFast = 1;
        m_isShort = 0;
        m_isScenic = 0;
        m_isDynamic = 0;
        m_isWaypoint = 0;
        m_isOptimal = 0;
        break;
    case RC_Short:
        m_isFast = 0;
        m_isShort = 1;
        m_isScenic = 0;
        m_isDynamic = 0;
        m_isWaypoint = 0;
        m_isOptimal = 0;
        break;
    case RC_DynamicFast:
        m_isFast = 1;
        m_isShort = 0;
        m_isScenic = 0;
        m_isDynamic = 1;
        m_isWaypoint = 0;
        m_isOptimal = 0;
        break;
    case RC_DynamicShort:
        m_isFast = 0;
        m_isShort = 1;
        m_isScenic = 0;
        m_isDynamic = 1;
        m_isWaypoint = 0;
        m_isOptimal = 0;
        break;
    case RC_Scenic:
        m_isFast = 0;
        m_isShort = 0;
        m_isScenic = 1;
        m_isDynamic = 0;
        m_isWaypoint = 0;
        m_isOptimal = 0;
        break;
    case RC_DynamicScenic:
        m_isFast = 0;
        m_isShort = 0;
        m_isScenic = 1;
        m_isDynamic = 1;
        m_isWaypoint = 0;
        m_isOptimal = 0;
        break;
    case RC_Waypoint:
        m_isFast = 0;
        m_isShort = 0;
        m_isScenic = 0;
        m_isDynamic = 0;
        m_isWaypoint = 1;
        m_isOptimal = 0;
        break;
    case RC_Optimal:
        m_isFast = 0;
        m_isShort = 0;
        m_isScenic = 0;
        m_isDynamic = 0;
        m_isWaypoint = 0;
        m_isExtended = 1;
        m_isOptimal = 1;
        break;
    case RC_DynamicOptimal:
        m_isFast = 0;
        m_isShort = 0;
        m_isScenic = 0;
        m_isDynamic = 1;
        m_isWaypoint = 0;
        m_isExtended = 1;
        m_isOptimal = 1;
        break;
    default:
        break;
    }
}

CGRouteOptions::CGRouteOptions(unsigned excluded)
{
    m_extendedFlags = 0;
    m_flags = 1;
    if (excluded & 1)
        setExcludeMotorway(1);
    if ((excluded >> 1) & 1)
        setExcludeFerry(1);
    if ((excluded >> 2) & 1)
        setExcludeToll(1);
    if ((excluded >> 3) & 1)
        setExcludeTunnel(1);
    if ((excluded >> 4) & 1)
        setExcludeLongRoadTrain(1);
    if ((excluded >> 5) & 1)
        setExcludeSlope(1);
    if ((excluded >> 6) & 1)
        setExcludeVignette(1);
    if ((excluded >> 7) & 1)
        setExcludeCarTrain(1);
}

void CGRouteOptions::setAvoidToll(int isSet)
{
    if (isSet)
        m_avoidToll = 1;
    else
        m_avoidToll = 0;
}

void CGRouteOptions::setPreferVignette(int isSet)
{
    m_isExtended = 1;
    if (isSet)
        m_preferVignette = 1;
    else
        m_preferVignette = 0;
}

ERouteCriterion CGRouteOptions::criterion() const
{
    ERouteCriterion criterion = RC_None;
    if (m_isDynamic) {
        if (m_isFast)
            criterion = RC_DynamicFast;
        if (m_isShort)
            criterion = RC_DynamicShort;
        if (m_isScenic)
            criterion = RC_DynamicScenic;
        if (m_isOptimal)
            criterion = RC_DynamicOptimal;
    } else {
        if (m_isFast)
            criterion = RC_Fast;
        if (m_isShort)
            criterion = RC_Short;
        if (m_isScenic)
            criterion = RC_Scenic;
        if (m_isWaypoint)
            criterion = RC_Waypoint;
        if (m_isOptimal)
            criterion = RC_Optimal;
    }
    return criterion;
}
