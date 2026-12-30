/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CNavLocationC1ERKS_=0x08343194 _ZN12CNavLocationD1Ev=0x080ff20c .LC0=0x093fa6f0 */

#pragma interface

#include "CHBTrace.h"
#include "CHBString.h"

class CSGNavAppProxy;

class CNavLocation {
public:
    CNavLocation(const CNavLocation &other);
    ~CNavLocation();
    int country(CHBString &country) const __asm__("FUN_08343b70");
    int countrySet(CHBString &country) const __asm__("FUN_08343b88");

private:
    int m_data[8];
};

class CSGNavAppEventListener {
public:
    virtual void navEvent();

private:
    int m_data[14];
};

class CSGNavAppProxy {
public:
    int requestETC_CountryAbbreviation(CSGNavAppEventListener *listener, const CHBString &country) __asm__("FUN_08105e70");
    int requestETC_CountrySetAbbreviation(CSGNavAppEventListener *listener, const CHBString &country) __asm__("FUN_08105ed4");
    int requestLI_GetDetails(CSGNavAppEventListener *listener, const CNavLocation &location) __asm__("FUN_0810619c");
};

class CGNavAppBase {
public:
    CSGNavAppProxy *getNav() __asm__("FUN_08135edc");
};

class CGNavAppStateMachine {
public:
    virtual void stateEvent();

    CGNavAppBase *m_app;
    int m_8;
};

class CGNavAppLISM : public CGNavAppStateMachine, public CSGNavAppEventListener {
public:
    void requestCountryAbbreviation() __asm__("FUN_0814759c");
    void requestCountrySetAbbreviation() __asm__("FUN_081475fc");
    void requestHouseNumberRange() __asm__("FUN_08148a48");

private:
    int m_isCountryPending;
    int m_isCountrySetPending;
    int m_80[4];
    int m_isHouseNumberPending;
    int m_100[31];
    CNavLocation m_selected;
    int m_256[23];
    CNavLocation m_location;
};

extern const CHBTraceInfo traceHouseNumberRange __asm__("d_09a6db28");

void CGNavAppLISM::requestCountryAbbreviation()
{
    CHBString country;
    if (m_location.country(country)) {
        m_isCountryPending = 1;
        m_app->getNav()->requestETC_CountryAbbreviation(this, country);
    }
}

void CGNavAppLISM::requestCountrySetAbbreviation()
{
    CHBString country;
    if (m_location.countrySet(country)) {
        m_isCountrySetPending = 1;
        m_app->getNav()->requestETC_CountrySetAbbreviation(this, country);
    }
}

void CGNavAppLISM::requestHouseNumberRange()
{
    CHBTrace trace(&traceHouseNumberRange);
    if (trace.isEnabled(64))
        trace.debug("Entering requestHouseNumberRange");
    m_isHouseNumberPending = 1;
    CNavLocation location(m_selected);
    m_app->getNav()->requestLI_GetDetails(this, location);
}
