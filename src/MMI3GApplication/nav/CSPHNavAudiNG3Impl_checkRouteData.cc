/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CNavPositionC1Ev=0x08340410 _ZN12CNavPositionD1Ev=0x0834043a _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN9CLocationC1Ev=0x08343ed8 _ZN9CLocationD1Ev=0x080ff20c _ZN6CRouteC1Ev=0x0833eed4 _ZN6CRouteD1Ev=0x0833edd4 _ZN9CTurnListC1Ev=0x08574124 _ZN9CTurnListD1Ev=0x08574144 _ZN17CRouteDescriptionC1ERKS_=0x08577e08 _ZN17CRouteDescriptionD1Ev=0x08569dd8 */
#include "CSPHNavAudiNG3Impl.h"

extern const CHBTraceInfo routeDataTrace __asm__("d_09ce09a8");
extern const char invalidIndexText[] __asm__("s_09566590");
extern const char startedIndexText[] __asm__("s_095665dc");

void CSPHNavAudiNG3Impl::checkRouteData(const CRouteDescription &description, CRoute &route)
{
    unsigned char i = 0;
    CHBTrace trace(&routeDataTrace);
    CRouteDescription copy(description);
    unsigned index = copy.m_current;
    m_indexOfStartedDestination = index;
    m_reachedDestination = -1;
    if (index >= copy.count()) {
        if (trace.isEnabled(2))
            trace.critical(invalidIndexText);
        m_indexOfStartedDestination = 0;
    }
    if (trace.isEnabled(64))
        trace.debug(startedIndexText, m_indexOfStartedDestination);
    m_route = description;
    for (i = 0; i < m_indexOfStartedDestination; i++)
        copy.remove(0, 0);
    __asm__("" : : "r"(this));
    copy.read(route);
}
