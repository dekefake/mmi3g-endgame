/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN17CGManeuverElementC1E18EManeuverEventTypehh=0x0833f9b8 _ZN17CGManeuverElementC1ERKS_=0x0833f9d2 */
#include "CGManeuverElement.h"

extern const char elementFormat[] __asm__("s_0948c488");
extern const char noSymbol[] __asm__("s_0948c198");
extern const char noInfo[] __asm__("s_0948c168");
extern const char directionToDestination[] __asm__("s_0948c178");
extern const char arrived[] __asm__("s_0948c158");
extern const char nearDestination[] __asm__("s_0948c1c8");
extern const char arrivedDestinationOffmap[] __asm__("s_0948c1a8");
extern const char offRoad[] __asm__("s_0948c1e0");
extern const char offMap[] __asm__("s_0948c1f0");
extern const char noRoute[] __asm__("s_0948c148");
extern const char calcRoute[] __asm__("s_0948c220");
extern const char recalcRoute[] __asm__("s_0948c20c");
extern const char followStreet[] __asm__("s_0948c234");
extern const char changeLane[] __asm__("s_0948c248");
extern const char turn[] __asm__("s_0948c200");
extern const char turnOnMainroad[] __asm__("s_0948c270");
extern const char exitRight[] __asm__("s_0948c25c");
extern const char exitLeft[] __asm__("s_0948c288");
extern const char serviceRoadRight[] __asm__("s_0948c298");
extern const char serviceRoadLeft[] __asm__("s_0948c130");
extern const char fork2[] __asm__("s_0948c478");
extern const char fork3[] __asm__("s_0948c2ec");
extern const char roundaboutTrsRight[] __asm__("s_0948c2fc");
extern const char roundaboutTrsLeft[] __asm__("s_0948c2d0");
extern const char squareTrsRight[] __asm__("s_0948c330");
extern const char squareTrsLeft[] __asm__("s_0948c318");
extern const char uturn[] __asm__("s_0948c348");
extern const char exitRoundaboutTrsRight[] __asm__("s_0948c358");
extern const char exitRoundaboutTrsLeft[] __asm__("s_0948c2b0");
extern const char prepareTurn[] __asm__("s_0948c3ac");
extern const char prepareRoundabout[] __asm__("s_0948c390");
extern const char prepareSquare[] __asm__("s_0948c3c0");
extern const char prepareUTurn[] __asm__("s_0948c3d8");
extern const char exitRightRampUp[] __asm__("s_0948c378");
extern const char exitRightRampDown[] __asm__("s_0948c414");
extern const char reservedForFutureExtensionsBegin[] __asm__("s_0948c3ec");
extern const char reservedForSidestreetsBegin[] __asm__("s_0948c430");
extern const char reservedForSidestreetsEnd[] __asm__("s_0948c454");

const char *CGManeuverElement::typeName(EManeuverEventType type) const
{
    const char *name;
    switch (type) {
    case RG_MET_NoSymbol:
        name = noSymbol;
        break;
    case RG_MET_NoInfo:
        name = noInfo;
        break;
    case RG_MET_DirectionToDestination:
        name = directionToDestination;
        break;
    case RG_MET_Arrived:
        name = arrived;
        break;
    case RG_MET_NearDestination:
        name = nearDestination;
        break;
    case RG_MET_ArrivedDestinationOffmap:
        name = arrivedDestinationOffmap;
        break;
    case RG_MET_OffRoad:
        name = offRoad;
        break;
    case RG_MET_OffMap:
        name = offMap;
        break;
    case RG_MET_NoRoute:
        name = noRoute;
        break;
    case RG_MET_CalcRoute:
        name = calcRoute;
        break;
    case RG_MET_RecalcRoute:
        name = recalcRoute;
        break;
    case RG_MET_FollowStreet:
        name = followStreet;
        break;
    case RG_MET_ChangeLane:
        name = changeLane;
        break;
    case RG_MET_Turn:
        name = turn;
        break;
    case RG_MET_TurnOnMainroad:
        name = turnOnMainroad;
        break;
    case RG_MET_ExitRight:
        name = exitRight;
        break;
    case RG_MET_ExitLeft:
        name = exitLeft;
        break;
    case RG_MET_ServiceRoadRight:
        name = serviceRoadRight;
        break;
    case RG_MET_ServiceRoadLeft:
        name = serviceRoadLeft;
        break;
    case RG_MET_Fork_2:
        name = fork2;
        break;
    case RG_MET_Fork_3:
        name = fork3;
        break;
    case RG_MET_RoundaboutTrsRight:
        name = roundaboutTrsRight;
        break;
    case RG_MET_RoundaboutTrsLeft:
        name = roundaboutTrsLeft;
        break;
    case RG_MET_SquareTrsRight:
        name = squareTrsRight;
        break;
    case RG_MET_SquareTrsLeft:
        name = squareTrsLeft;
        break;
    case RG_MET_Uturn:
        name = uturn;
        break;
    case RG_MET_ExitRoundaboutTrsRight:
        name = exitRoundaboutTrsRight;
        break;
    case RG_MET_ExitRoundaboutTrsLeft:
        name = exitRoundaboutTrsLeft;
        break;
    case RG_MET_PrepareTurn:
        name = prepareTurn;
        break;
    case RG_MET_PrepareRoundabout:
        name = prepareRoundabout;
        break;
    case RG_MET_PrepareSquare:
        name = prepareSquare;
        break;
    case RG_MET_PrepareUTurn:
        name = prepareUTurn;
        break;
    case RG_MET_ExitRightRampUp:
        name = exitRightRampUp;
        break;
    case RG_MET_ExitRightRampDown:
        name = exitRightRampDown;
        break;
    case RG_MET_ReservedForFutureExtensionsBegin:
        name = reservedForFutureExtensionsBegin;
        break;
    case RG_MET_ReservedForSidestreetsBegin:
        name = reservedForSidestreetsBegin;
        break;
    case RG_MET_ReservedForSidestreetsEnd:
        name = reservedForSidestreetsEnd;
        break;
    default:
        name = noSymbol;
        break;
    }
    return name;
}

CGManeuverElement::CGManeuverElement(EManeuverEventType type, unsigned char direction, unsigned char angle)
    : m_type(type), m_direction(direction), m_angle(angle)
{
}

CGManeuverElement::CGManeuverElement(const CGManeuverElement &element)
    : m_type(element.m_type), m_direction(element.m_direction), m_angle(element.m_angle)
{
}

CHBString CGManeuverElement::toString() const
{
    CHBString text;
    text.format(elementFormat, typeName(m_type), m_angle, m_direction);
    return text;
}
