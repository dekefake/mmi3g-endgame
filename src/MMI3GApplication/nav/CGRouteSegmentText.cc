/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CGRouteSegment.h"

extern const char segmentFormat[] __asm__("s_0948baf4");
extern const char id[] __asm__("s_0948bb68");
extern const char end[] __asm__("s_0948bb70");
extern const char street[] __asm__("s_0948bb74");
extern const char intersection[] __asm__("s_0948bb7c");
extern const char turn[] __asm__("s_0948bb84");
extern const char position[] __asm__("s_0948bb8c");
extern const char positionEnd[] __asm__("s_0948bb98");
extern const char maneuver[] __asm__("s_0948bba0");
extern const char signPost[] __asm__("s_0948bba8");

CHBString CGRouteSegment::toString() const
{
    CHBString idText;
    idText = m_id.toString(idText);
    CHBString parentIdText;
    parentIdText = m_parentId.toString(parentIdText);
    CHBString text;
    CHBString routeTypeText;
    routeTypeText = routeText(routeTypeText, m_routeType);
    CHBString nodeTypeText;
    nodeTypeText = nodeText(nodeTypeText, m_nodeType);
    CHBString destinationTypeText;
    destinationTypeText = destinationText(destinationTypeText, m_destinationType);
    text.format(segmentFormat, nodeTypeText.c_str(), routeTypeText.c_str(), m_isExpandable, m_routeHandle,
                m_alternatives, m_childCount, m_restrictions, m_status, m_distance, m_remainingDistance, m_eta,
                m_timeZone, m_motorwayMeters, m_tollMeters, m_pois.count(), destinationTypeText.c_str());
    return text + CHBString(id) + idText + CHBString(end) + CHBString(street) + m_street +
           CHBString(intersection) + m_intersection + CHBString(turn) + m_turnToStreet + CHBString(position) +
           m_start.toString() + CHBString(positionEnd) + m_end.toString() + CHBString(maneuver) +
           m_maneuver.toString() + CHBString(end) + CHBString(signPost) + m_signPost.toString();
}
