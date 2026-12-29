/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN13CGCoordinatesC1Ev=0x08340410 _ZN13CGCoordinatesC1ERKS_=0x08340424 _ZN11CGSegmentIdC1Ev=0x081b030c _ZN11CGSegmentIdC1ERKS_=0x081b034c _ZN14CGLocationTextC1Ev=0x08343ed8 _ZN14CGLocationTextC1ERKS_=0x08343194 _ZN20CGManeuverDescriptorC1Ev=0x0833fb94 _ZN20CGManeuverDescriptorC1ERKS_=0x0833ff3c _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN15CHBMemoryStreamC1ERKS_=0x0807d454 _ZN14CGSignPostInfoC1Ev=0x08340e70 _ZN14CGSignPostInfoC1ERKS_=0x08163a24 _ZN6CGPoisC1Ev=0x08148e04 _ZN6CGPoisC1ERKS_=0x08335a6c _ZN14CGRouteSegmentC1Ev=0x0833b408 _ZN14CGRouteSegmentC1ERKS_=0x0833ba6c */
#include "CGRouteSegment.h"

CGRouteSegment::CGRouteSegment()
    : m_nodeType(0),
      m_routeType(0),
      m_isExpandable(0),
      m_childCount(0),
      m_routeHandle(0),
      m_restrictions(0),
      m_status(0),
      m_distance(0),
      m_remainingDistance(0),
      m_eta(0),
      m_timeZone(0),
      m_country(0),
      m_state(0),
      m_language(0),
      m_roadClass(0),
      m_motorwayMeters(0),
      m_tollMeters(0),
      m_alternatives(0),
      m_destinationType(0),
      m_gdtId(0),
      m_gdtSubId(0),
      m_isCyclic(0),
      m_access(0),
      m_importance(0),
      m_properties(0),
      m_heading(0),
      m_direction(0)
{
}

CGRouteSegment::CGRouteSegment(const CGRouteSegment &segment)
    : m_nodeType(segment.m_nodeType),
      m_routeType(segment.m_routeType),
      m_isExpandable(segment.m_isExpandable),
      m_id(segment.m_id),
      m_parentId(segment.m_parentId),
      m_childCount(segment.m_childCount),
      m_routeHandle(segment.m_routeHandle),
      m_restrictions(segment.m_restrictions),
      m_status(segment.m_status),
      m_distance(segment.m_distance),
      m_remainingDistance(segment.m_remainingDistance),
      m_eta(segment.m_eta),
      m_timeZone(segment.m_timeZone),
      m_location(segment.m_location),
      m_country(segment.m_country),
      m_state(segment.m_state),
      m_language(segment.m_language),
      m_roadClass(segment.m_roadClass),
      m_start(segment.m_start),
      m_end(segment.m_end),
      m_southWest(segment.m_southWest),
      m_northEast(segment.m_northEast),
      m_changeSouthWest(segment.m_changeSouthWest),
      m_changeNorthEast(segment.m_changeNorthEast),
      m_street(segment.m_street),
      m_turnToStreet(segment.m_turnToStreet),
      m_intersection(segment.m_intersection),
      m_maneuver(segment.m_maneuver),
      m_icon(segment.m_icon),
      m_signPost(segment.m_signPost),
      m_motorwayMeters(segment.m_motorwayMeters),
      m_tollMeters(segment.m_tollMeters),
      m_alternatives(segment.m_alternatives),
      m_pois(segment.m_pois),
      m_destinationType(segment.m_destinationType),
      m_gdtId(segment.m_gdtId),
      m_gdtSubId(segment.m_gdtSubId),
      m_isCyclic(segment.m_isCyclic),
      m_access(segment.m_access),
      m_gdtPath(segment.m_gdtPath),
      m_importance(segment.m_importance),
      m_properties(segment.m_properties),
      m_heading(segment.m_heading),
      m_direction(segment.m_direction),
      m_destination(segment.m_destination)
{
}

CGRouteSegment &CGRouteSegment::operator=(const CGRouteSegment &segment)
{
    if (this != &segment) {
        m_nodeType = segment.m_nodeType;
        m_routeType = segment.m_routeType;
        m_isExpandable = segment.m_isExpandable;
        m_id = segment.m_id;
        m_parentId = segment.m_parentId;
        m_childCount = segment.m_childCount;
        m_routeHandle = segment.m_routeHandle;
        m_restrictions = segment.m_restrictions;
        m_status = segment.m_status;
        m_distance = segment.m_distance;
        m_remainingDistance = segment.m_remainingDistance;
        m_eta = segment.m_eta;
        m_timeZone = segment.m_timeZone;
        m_location = segment.m_location;
        m_country = segment.m_country;
        m_state = segment.m_state;
        m_language = segment.m_language;
        m_roadClass = segment.m_roadClass;
        m_start = segment.m_start;
        m_end = segment.m_end;
        m_southWest = segment.m_southWest;
        m_northEast = segment.m_northEast;
        m_changeSouthWest = segment.m_changeSouthWest;
        m_changeNorthEast = segment.m_changeNorthEast;
        m_street = segment.m_street;
        m_turnToStreet = segment.m_turnToStreet;
        m_intersection = segment.m_intersection;
        m_maneuver = segment.m_maneuver;
        m_icon = segment.m_icon;
        m_signPost = segment.m_signPost;
        m_motorwayMeters = segment.m_motorwayMeters;
        m_tollMeters = segment.m_tollMeters;
        m_alternatives = segment.m_alternatives;
        m_pois = segment.m_pois;
        m_destinationType = segment.m_destinationType;
        m_gdtId = segment.m_gdtId;
        m_gdtSubId = segment.m_gdtSubId;
        m_isCyclic = segment.m_isCyclic;
        m_access = segment.m_access;
        m_gdtPath = segment.m_gdtPath;
        m_importance = segment.m_importance;
        m_properties = segment.m_properties;
        m_heading = segment.m_heading;
        m_direction = segment.m_direction;
        m_destination = segment.m_destination;
    }
    return *this;
}

bool CGRouteSegment::isSameContent(const CGRouteSegment &segment) const
{
    return m_nodeType == segment.m_nodeType &&
           m_routeType == segment.m_routeType &&
           m_isExpandable == segment.m_isExpandable &&
           m_id == segment.m_id &&
           m_routeHandle == segment.m_routeHandle &&
           m_restrictions == segment.m_restrictions &&
           m_status == segment.m_status &&
           m_distance == segment.m_distance &&
           m_remainingDistance == segment.m_remainingDistance &&
           m_eta == segment.m_eta &&
           m_timeZone == segment.m_timeZone &&
           m_location == segment.m_location &&
           m_country == segment.m_country &&
           m_state == segment.m_state &&
           m_language == segment.m_language &&
           m_roadClass == segment.m_roadClass &&
           m_start == segment.m_start &&
           m_end == segment.m_end &&
           m_southWest == segment.m_southWest &&
           m_northEast == segment.m_northEast &&
           m_changeSouthWest == segment.m_changeSouthWest &&
           m_changeNorthEast == segment.m_changeNorthEast &&
           m_street == segment.m_street &&
           m_turnToStreet == segment.m_turnToStreet &&
           m_intersection == segment.m_intersection &&
           m_maneuver == segment.m_maneuver &&
           m_icon == segment.m_icon &&
           m_signPost == segment.m_signPost &&
           m_motorwayMeters == segment.m_motorwayMeters &&
           m_tollMeters == segment.m_tollMeters &&
           m_alternatives == segment.m_alternatives &&
           m_pois == segment.m_pois &&
           m_destinationType == segment.m_destinationType &&
           m_gdtId == segment.m_gdtId &&
           m_gdtSubId == segment.m_gdtSubId &&
           m_isCyclic == segment.m_isCyclic &&
           m_access == segment.m_access &&
           m_gdtPath == segment.m_gdtPath &&
           m_importance == segment.m_importance &&
           m_properties == segment.m_properties &&
           m_heading == segment.m_heading &&
           m_direction == segment.m_direction &&
           m_destination == segment.m_destination;
}

bool CGRouteSegment::operator==(const CGRouteSegment &segment) const
{
    return m_parentId == segment.m_parentId && m_childCount == segment.m_childCount && isSameContent(segment);
}
