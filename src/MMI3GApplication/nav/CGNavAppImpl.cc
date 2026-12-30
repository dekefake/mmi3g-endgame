/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class SGNav {
public:
    void set7(int) __asm__("FUN_08173a44");
    void set6(int) __asm__("FUN_08173fe4");
    void set5(int) __asm__("FUN_08174020");
    void set4(unsigned char) __asm__("FUN_0817405c");
    void set3(int) __asm__("FUN_08174098");
    void set2(int) __asm__("FUN_081742b4");
    void set(int) __asm__("FUN_081742f0");
};

class CGNavAppImpl {
public:
    void setRG_IsActive(const int &active) __asm__("FUN_0812e18c");
    void setRG_IsStopped(const int &stopped) __asm__("FUN_0812e1f4");
    void setRG_AirDistanceToNextDestination(const int &airDistance) __asm__("FUN_0812e25c");
    void setRG_DirectionToNextDestination(const unsigned char &direction) __asm__("FUN_0812e2c4");
    void setRG_DistanceToNextDestination(const int &distance) __asm__("FUN_0812e330");
    void setRG_TimeToNextDestination(const int &time) __asm__("FUN_0812e398");
    void setRIC_ActiveLeg(const int &activeLeg) __asm__("FUN_0812f00c");
    int isRouteCalculationAvailable() const __asm__("FUN_08129334");

    int m_pad[5];
    SGNav m_nav;
    char m_pad21[4715];
    int m_routeCalculationAvailable;
};

extern const CHBTraceInfo traceOUTNextDestination __asm__("d_09a6ce2c");
extern const CHBTraceInfo traceRGOUT __asm__("d_09a6ce38");
extern const CHBTraceInfo traceRICOUT __asm__("d_09a6ce50");
extern const char sSetRGIsActiveTo[] __asm__("s_093efc3c");
extern const char sSetRGIsStoppedTo[] __asm__("s_093efc54");
extern const char sSetRGNextDestinationAirDistanceTo[] __asm__("s_093efc6c");
extern const char sSetRGNextDestinationDirectionTo[] __asm__("s_093efc98");
extern const char sSetRGNextDestinationDistanceTo[] __asm__("s_093efcc0");
extern const char sSetRGNextDestinationTimeTo[] __asm__("s_093efce8");
extern const char sSetRICActiveLegTo[] __asm__("s_093f01e8");

void CGNavAppImpl::setRG_IsActive(const int &active)
{
    CHBTrace trace(&traceRGOUT);
    if (trace.isEnabled(64))
        trace.debug(sSetRGIsActiveTo, active);
    m_nav.set(active);
}

void CGNavAppImpl::setRG_IsStopped(const int &stopped)
{
    CHBTrace trace(&traceRGOUT);
    if (trace.isEnabled(64))
        trace.debug(sSetRGIsStoppedTo, stopped);
    m_nav.set2(stopped);
}

void CGNavAppImpl::setRG_AirDistanceToNextDestination(const int &airDistance)
{
    CHBTrace trace(&traceOUTNextDestination);
    if (trace.isEnabled(64))
        trace.debug(sSetRGNextDestinationAirDistanceTo, airDistance);
    m_nav.set3(airDistance);
}

void CGNavAppImpl::setRG_DirectionToNextDestination(const unsigned char &direction)
{
    CHBTrace trace(&traceOUTNextDestination);
    if (trace.isEnabled(64))
        trace.debug(sSetRGNextDestinationDirectionTo, direction);
    m_nav.set4(direction);
}

void CGNavAppImpl::setRG_DistanceToNextDestination(const int &distance)
{
    CHBTrace trace(&traceOUTNextDestination);
    if (trace.isEnabled(64))
        trace.debug(sSetRGNextDestinationDistanceTo, distance);
    m_nav.set5(distance);
}

void CGNavAppImpl::setRG_TimeToNextDestination(const int &time)
{
    CHBTrace trace(&traceOUTNextDestination);
    if (trace.isEnabled(64))
        trace.debug(sSetRGNextDestinationTimeTo, time);
    m_nav.set6(time);
}

void CGNavAppImpl::setRIC_ActiveLeg(const int &activeLeg)
{
    CHBTrace trace(&traceRICOUT);
    if (trace.isEnabled(64))
        trace.debug(sSetRICActiveLegTo, activeLeg);
    m_nav.set7(activeLeg);
}

int CGNavAppImpl::isRouteCalculationAvailable() const
{
    return m_routeCalculationAvailable;
}
