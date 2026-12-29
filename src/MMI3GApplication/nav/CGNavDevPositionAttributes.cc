/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CGNavDevRequests.h"

void CGNavDevPositionAttributes::setCountry(int country)
{
    m_country = country;
}

void CGNavDevPositionAttributes::setRoadClass(int roadClass)
{
    m_roadClass = roadClass;
}

void CGNavDevPositionAttributes::setRoadType(int roadType)
{
    m_roadType = roadType;
}

void CGNavDevPositionAttributes::setSpeedLimit(int speedLimit)
{
    m_speedLimit = speedLimit;
}

void CGNavDevPositionAttributes::setSpeedUnit(int speedUnit)
{
    m_speedUnit = speedUnit;
}

void CGNavDevPositionAttributes::setDrivingSide(int drivingSide)
{
    m_drivingSide = drivingSide;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1076()
{
    return &m_3068;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function565()
{
    return &m_3560;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1078()
{
    return &m_4008;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function568()
{
    return &m_4948;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1083()
{
    return &m_6432;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3352()
{
    return &m_10328;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function578()
{
    return &m_10848;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3138()
{
    return &m_11296;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3139()
{
    return &m_11984;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1127()
{
    return &m_26004;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3431()
{
    return &m_27092;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1128()
{
    return &m_27660;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1129()
{
    return &m_28204;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1139()
{
    return &m_33104;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1144()
{
    return &m_36376;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1145()
{
    return &m_36824;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1146()
{
    return &m_37788;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function1147()
{
    return &m_38752;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3345()
{
    return &m_45612;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3346()
{
    return &m_46104;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3347()
{
    return &m_46596;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function4047()
{
    return &m_53752;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function4007()
{
    return &m_58920;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3988()
{
    return &m_59416;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3990()
{
    return &m_60380;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3991()
{
    return &m_61420;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3995()
{
    return &m_63416;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3996()
{
    return &m_63956;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3997()
{
    return &m_64500;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3389()
{
    return &m_71112;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function3132()
{
    return &m_72800;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::newRouteSection()
{
    return &m_newRouteSection;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function4017()
{
    return &m_91212;
}

CGNavDevNotifiedFunction *CGNavDevFunctions::function4019()
{
    return &m_92320;
}
