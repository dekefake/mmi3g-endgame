/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CHmiRouteDestination;

class CGDestinationEntries {
public:
    void append(const CHmiRouteDestination &destination) __asm__("FUN_0813d124");

    int m_0[32];
};

class CHmiRoute : public CGDestinationEntries {
public:
    void append(const CHmiRouteDestination &destination) __asm__("FUN_0813d140");
    void doClear() __asm__("FUN_081536f8");
    void clear() __asm__("FUN_08153734");
    void setName(const CHBString &name) __asm__("FUN_0833ea88");
    int routeID() const __asm__("FUN_0833eaa4");
    void setRouteID(int routeID) __asm__("FUN_0833eab6");

private:
    CHBString m_name;
    int m_routeID;
};

void CHmiRoute::append(const CHmiRouteDestination &destination)
{
    CGDestinationEntries::append(destination);
}

void CHmiRoute::clear()
{
    doClear();
}

void CHmiRoute::setName(const CHBString &name)
{
    m_name = name;
}

int CHmiRoute::routeID() const
{
    return m_routeID;
}

void CHmiRoute::setRouteID(int routeID)
{
    m_routeID = routeID;
}
