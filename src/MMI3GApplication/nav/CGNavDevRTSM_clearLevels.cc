/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CGNavDevRTSM_lists.h"

enum {
    ATTRIBUTE_STREET = 1,
    ATTRIBUTE_DISTANCE = 2,
    ATTRIBUTE_REMAINING_DISTANCE = 3,
    ATTRIBUTE_TURN_TO_STREET = 4,
    ATTRIBUTE_STATUS = 9,
    ATTRIBUTE_EXPANDABLE = 10,
    ATTRIBUTE_INTERSECTION = 11,
    ATTRIBUTE_ROUTE_TYPE = 13,
    ATTRIBUTE_ETA = 15,
    ATTRIBUTE_MANEUVER = 19,
    ATTRIBUTE_START = 20,
    ATTRIBUTE_END = 21,
    ATTRIBUTE_BOUNDING_BOX = 22,
    ATTRIBUTE_TIME_ZONE = 32,
    ATTRIBUTE_NODE_TYPE = 33,
    ATTRIBUTE_ICON = 35,
    ATTRIBUTE_ROUTE_HANDLE = 128,
    ATTRIBUTE_LANGUAGE = 130,
    ATTRIBUTE_ROAD_CLASS = 131,
    ATTRIBUTE_COUNTRY = 132,
    ATTRIBUTE_STATE = 133,
    ATTRIBUTE_RESTRICTIONS = 140
};

void CGNavDevRTSM::clearLevels(int level)
{
    m_attributes.clear();
    switch (level) {
    case -1:
        m_attributes.append(ATTRIBUTE_EXPANDABLE);
        break;
    case 0:
        m_attributes.append(ATTRIBUTE_NODE_TYPE);
        m_attributes.append(ATTRIBUTE_EXPANDABLE);
        m_attributes.append(ATTRIBUTE_ROUTE_TYPE);
        m_attributes.append(ATTRIBUTE_ROUTE_HANDLE);
        break;
    case 1:
        m_attributes.append(ATTRIBUTE_NODE_TYPE);
        m_attributes.append(ATTRIBUTE_EXPANDABLE);
        m_attributes.append(ATTRIBUTE_ROUTE_TYPE);
        m_attributes.append(ATTRIBUTE_ROUTE_HANDLE);
        m_attributes.append(ATTRIBUTE_RESTRICTIONS);
        m_attributes.append(ATTRIBUTE_ICON);
        m_attributes.append(ATTRIBUTE_ETA);
        m_attributes.append(ATTRIBUTE_STREET);
        m_attributes.append(ATTRIBUTE_DISTANCE);
        m_attributes.append(ATTRIBUTE_STATUS);
        m_attributes.append(ATTRIBUTE_TIME_ZONE);
        m_attributes.append(ATTRIBUTE_START);
        m_attributes.append(ATTRIBUTE_END);
        break;
    case 3:
        m_attributes.append(ATTRIBUTE_NODE_TYPE);
        m_attributes.append(ATTRIBUTE_EXPANDABLE);
        m_attributes.append(ATTRIBUTE_ROUTE_TYPE);
        m_attributes.append(ATTRIBUTE_ROUTE_HANDLE);
        m_attributes.append(ATTRIBUTE_RESTRICTIONS);
        m_attributes.append(ATTRIBUTE_ETA);
        m_attributes.append(ATTRIBUTE_STREET);
        m_attributes.append(ATTRIBUTE_DISTANCE);
        m_attributes.append(ATTRIBUTE_TIME_ZONE);
        m_attributes.append(ATTRIBUTE_REMAINING_DISTANCE);
        m_attributes.append(ATTRIBUTE_COUNTRY);
        m_attributes.append(ATTRIBUTE_STATE);
        m_attributes.append(ATTRIBUTE_LANGUAGE);
        m_attributes.append(ATTRIBUTE_ROAD_CLASS);
        m_attributes.append(ATTRIBUTE_STATUS);
        m_attributes.append(ATTRIBUTE_START);
        m_attributes.append(ATTRIBUTE_END);
        break;
    case 4:
        m_attributes.append(ATTRIBUTE_NODE_TYPE);
        m_attributes.append(ATTRIBUTE_EXPANDABLE);
        m_attributes.append(ATTRIBUTE_ROUTE_TYPE);
        m_attributes.append(ATTRIBUTE_ROUTE_HANDLE);
        m_attributes.append(ATTRIBUTE_RESTRICTIONS);
        m_attributes.append(ATTRIBUTE_ETA);
        m_attributes.append(ATTRIBUTE_STREET);
        m_attributes.append(ATTRIBUTE_DISTANCE);
        m_attributes.append(ATTRIBUTE_TIME_ZONE);
        m_attributes.append(ATTRIBUTE_REMAINING_DISTANCE);
        m_attributes.append(ATTRIBUTE_INTERSECTION);
        m_attributes.append(ATTRIBUTE_COUNTRY);
        m_attributes.append(ATTRIBUTE_STATE);
        m_attributes.append(ATTRIBUTE_LANGUAGE);
        m_attributes.append(ATTRIBUTE_ROAD_CLASS);
        m_attributes.append(ATTRIBUTE_STATUS);
        m_attributes.append(ATTRIBUTE_START);
        m_attributes.append(ATTRIBUTE_END);
        break;
    default:
        m_attributes.append(ATTRIBUTE_NODE_TYPE);
        m_attributes.append(ATTRIBUTE_EXPANDABLE);
        m_attributes.append(ATTRIBUTE_ROUTE_TYPE);
        m_attributes.append(ATTRIBUTE_ROUTE_HANDLE);
        m_attributes.append(ATTRIBUTE_RESTRICTIONS);
        m_attributes.append(ATTRIBUTE_ETA);
        m_attributes.append(ATTRIBUTE_STREET);
        m_attributes.append(ATTRIBUTE_DISTANCE);
        m_attributes.append(ATTRIBUTE_TIME_ZONE);
        m_attributes.append(ATTRIBUTE_REMAINING_DISTANCE);
        m_attributes.append(ATTRIBUTE_TURN_TO_STREET);
        m_attributes.append(ATTRIBUTE_INTERSECTION);
        m_attributes.append(ATTRIBUTE_COUNTRY);
        m_attributes.append(ATTRIBUTE_STATE);
        m_attributes.append(ATTRIBUTE_LANGUAGE);
        m_attributes.append(ATTRIBUTE_ROAD_CLASS);
        m_attributes.append(ATTRIBUTE_STATUS);
        m_attributes.append(ATTRIBUTE_START);
        m_attributes.append(ATTRIBUTE_END);
        m_attributes.append(ATTRIBUTE_BOUNDING_BOX);
        m_attributes.append(ATTRIBUTE_MANEUVER);
        break;
    }
}
