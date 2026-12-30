/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CGNavAppPersistentRouteC1ERK9CNavRouteRK9CHBStringP5SDatai=0x08137f54 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CNavRouteC1ERKS_=0x0833ee94 _ZTV23CGNavAppPersistentRoute=0x093f3ab8 */
#include "CHBString.h"

class SData;

class CNavRoute {
public:
    CNavRoute(const CNavRoute &other);

    char m_data0[136];
};

class CGNavAppPersistentRoute {
public:
    CGNavAppPersistentRoute(const CNavRoute &navRoute, const CHBString &text, SData *data, int value);
    virtual void vf00();
    const CNavRoute &get() const __asm__("FUN_081370ae");

    CNavRoute m_4;
    CHBString m_140;
    SData *m_144;
    int m_148;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(CGNavAppPersistentRoute *);
};

CGNavAppPersistentRoute::CGNavAppPersistentRoute(const CNavRoute &navRoute, const CHBString &text, SData *data, int value)
    : m_4(navRoute), m_140(text), m_144(data), m_148(value)
{
    data->vf10(this);
}

const CNavRoute &CGNavAppPersistentRoute::get() const
{
    return m_4;
}
