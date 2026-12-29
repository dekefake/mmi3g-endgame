/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CRGRouteList.h"

int CRGRouteList::hasSigns(int index)
{
    if (checkIndex(index) < 0)
        return 0;
    return element(index)->m_state.m_isAgainstOneway;
}

int CRGRouteList::isTurnOff(int index)
{
    if (checkIndex(index) < 0)
        return 0;
    return element(index)->m_attributeBits.m_type == 0;
}

int CRGRouteList::isPassable(int index)
{
    if (checkIndex(index) < 0)
        return 0;
    return element(index)->m_attributeBits.m_type == 5;
}

int CRGRouteList::isLastAt(int index)
{
    if (checkIndex(index) < 0)
        return 0;
    return element(index)->m_state.m_direction;
}

int CRGRouteList::isElementKnown(int index)
{
    if (checkIndex(index) < 0)
        return 0;
    return element(index)->m_attributes >> 18 & 1;
}

int CRGRouteList::roadClass(int index)
{
    if (checkIndex(index) < 0)
        return 7;
    return element(index)->m_attributes >> 10 & 7;
}

int CRGRouteList::wayKind(int index)
{
    if (checkIndex(index) < 0)
        return 7;
    return element(index)->m_attributes & 7;
}

int CRGRouteList::distanceAt(int index)
{
    if (checkIndex(index) < 0)
        return 0;
    return element(index)->m_distance;
}

int CRGRouteList::readTwid(int index, int *twid, signed char *direction)
{
    int id = checkIndex(index) < 0 ? 0 : element(index)->m_id;
    *twid = id & 0xFFFF7FFE;
    *direction = id & 1;
    return id & 1;
}

int CRGRouteList::elementDirection(int index)
{
    if (checkIndex(index) < 0)
        return 0;
    return (signed char)element(index)->m_id & 1;
}

int CRGRouteList::isLeftHand(int index)
{
    if (checkIndex(index) < 0)
        return 0;
    return element(index)->m_state.m_isTargetWay;
}
