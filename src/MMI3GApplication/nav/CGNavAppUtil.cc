/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN19CNavLocationDetailsC1ERK12CNavLocationS2_S2_RK9CHBString=0x08345338 _ZN15CNavRouteOptionC1ERKS_=0x0833d0b8 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN12CNavLocationC1ERKS_=0x08343194 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN12CNavLocationD1Ev=0x080ff20c _ZN15CNavRouteOptionD1Ev=0x0833d48c _ZN17CNavLocationEntryC1Ev=0x08340884 _ZN17CNavLocationEntryD1Ev=0x08340920 _ZN19CNavLocationDetailsC1Ev=0x08345418 _ZN19CNavLocationDetailsD1Ev=0x08112304 _ZN9CNavRouteC1ERKS_=0x0833ee94 */
#include "CGNavAppStateMachines.h"

extern const char s_empty[] __asm__("s_093f2d1c");
extern const char s_isTransformHasEmptyHousenumber[] __asm__("s_093f2d20");
extern const char s_copyingGeoCoordinateIdIntoTheGuidableLD[] __asm__("s_093f2d48");
extern const char s_copyingNavIdIntoTheGuidableLD[] __asm__("s_093f2d78");
extern const CHBTraceInfo traceBaseCGNavAppUtil __asm__("d_09a6dabc");

void removeReachedPoints(CNavRoute &route)
{
    for (int i = 0; i < route.size(); i++) {
        CNavRouteOption option(route.getPoint(i).m_option);
        option.setFast(0);
        option.setShort(0);
        option.setEconomic(0);
        option.setDynamic(0);
        route.getPoint(i).m_option = option;
    }
}

CNavRoute trimRoute(const CNavRoute &route)
{
    CNavRoute result(route);
    for (int i = 0; i < result.size(); i++) {
        CNavLocation description(result.getPoint(i).m_details.getDescription());
        CNavLocation location(result.getPoint(i).m_details.getLocation());
        CNavLocation guidable(result.getPoint(i).m_details.getDetails());
        if (location.isEmpty()) {
            CNavLocationEntry entry;
            if (guidable.isEmpty() && description.get(NAV_LD_NAV_ID, entry)) {
                entry.setCriterion(NAV_LD_NAV_ID);
                guidable.set(entry);
            }
        }
        CNavLocationDetails details(description, location, guidable, s_empty);
        details.setTitle(result.getPoint(i).m_details.getTitle());
        result.getPoint(i).m_details = details;
    }
    return result;
}

CNavLocationDetails mergeLocations(const CNavLocation &description, const CNavLocation &location, const CNavLocation &details, int isTransform)
{
    CHBTrace trace(&traceBaseCGNavAppUtil);
    if (description.isEmpty())
        return CNavLocationDetails();
    if (details.size() == 0) {
        CNavLocation guidable;
        bool hasEmptyHouseNumber = false;
        if (isTransform) {
            CHBString houseNumber;
            if (description.getHouseNumber(houseNumber))
                hasEmptyHouseNumber = houseNumber.isEmpty();
        }
        if (trace.isEnabled(64))
            trace.debug(s_isTransformHasEmptyHousenumber, isTransform, hasEmptyHouseNumber);
        if (isTransform && !hasEmptyHouseNumber) {
            CNavLocationEntry entry;
            if (description.get(NAV_LD_GEO_POS, entry)) {
                if (trace.isEnabled(64))
                    trace.debug(s_copyingGeoCoordinateIdIntoTheGuidableLD);
                guidable.set(entry);
            }
        } else {
            {
                CNavLocationEntry entry;
                if (location.get(NAV_LD_GEO_POS, entry)) {
                    if (trace.isEnabled(64))
                        trace.debug(s_copyingGeoCoordinateIdIntoTheGuidableLD);
                    guidable.set(entry);
                }
            }
            {
                CNavLocationEntry entry;
                if (location.get(NAV_LD_NAV_ID, entry)) {
                    if (trace.isEnabled(64))
                        trace.debug(s_copyingNavIdIntoTheGuidableLD);
                    guidable.set(entry);
                }
            }
        }
        return CNavLocationDetails(description, location, guidable, s_empty);
    }
    return CNavLocationDetails(description, location, details, s_empty);
}
