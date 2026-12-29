/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI9CHBStringE6appendERKS0_=0x08064d54 */
#include "CGRouteSegment.h"

template <> void CHBList<CHBString>::append(const CHBString &value);

extern const char segmentFormat[] __asm__("s_0948baf4");
extern const char id[] __asm__("s_0948bbc4");
extern const char end[] __asm__("s_0948bb70");
extern const char parentId[] __asm__("s_0948bbcc");
extern const char street[] __asm__("s_0948bbd8");
extern const char intersection[] __asm__("s_0948bb7c");
extern const char turn[] __asm__("s_0948bb84");
extern const char position[] __asm__("s_0948bbe0");
extern const char positionEnd[] __asm__("s_0948bb98");
extern const char close[] __asm__("s_0948bbec");
extern const char southWest[] __asm__("s_0948bbf0");
extern const char northEast[] __asm__("s_0948bbfc");
extern const char changeSouthWest[] __asm__("s_0948bc08");
extern const char changeNorthEast[] __asm__("s_0948bc1c");
extern const char maneuver[] __asm__("s_0948bc30");
extern const char signPost[] __asm__("s_0948bc38");
extern const char guidedTourFormat[] __asm__("s_0948bc40");
extern const char importanceFormat[] __asm__("s_0948bc6c");
extern const char destinationFormat[] __asm__("s_0948bca0");

CHBList<CHBString> &CGRouteSegment::dump(CHBList<CHBString> &lines) const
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
    lines.append(text);
    text = CHBString(id) + idText + CHBString(end) + CHBString(parentId) + parentIdText + CHBString(end);
    lines.append(text);
    text = CHBString(street) + m_street + CHBString(intersection) + m_intersection + CHBString(turn) +
           m_turnToStreet + CHBString(end);
    lines.append(text);
    text = CHBString(position) + m_start.toString() + CHBString(positionEnd) + m_end.toString() + CHBString(close);
    lines.append(text);
    text = CHBString(southWest) + m_southWest.toString() + CHBString(northEast) + m_northEast.toString() +
           CHBString(close);
    lines.append(text);
    text = CHBString(changeSouthWest) + m_changeSouthWest.toString() + CHBString(changeNorthEast) +
           m_changeNorthEast.toString();
    lines.append(text);
    text = CHBString(maneuver) + m_maneuver.toString() + CHBString(end);
    lines.append(text);
    text = CHBString(signPost) + m_signPost.toString() + CHBString(end);
    lines.append(text);
    text.format(guidedTourFormat, m_gdtId, m_gdtSubId, m_isCyclic, m_access, m_gdtPath.c_str());
    lines.append(text);
    text.format(importanceFormat, m_importance, m_properties, m_heading, m_direction);
    lines.append(text);
    text.format(destinationFormat, m_destination.toString().c_str());
    lines.append(text);
    return lines;
}
