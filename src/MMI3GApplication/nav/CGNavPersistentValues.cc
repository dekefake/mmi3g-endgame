/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavRouteOptionC1ERKS_=0x0833d0b8 _ZN18CGNavPersistentIntC1ERKiRK9CHBStringP20IPNavPersistenceCtrli=0x08137ecc _ZN23CGNavAppPersistentCountC1ERKjRK9CHBStringP20IPNavPersistenceCtrli=0x08137f10 _ZN24CGNavAppPersistentHandleC1ERKiRK9CHBStringP20IPNavPersistenceCtrli=0x08137fac _ZN26CGNavPersistentRouteOptionC1ERK15CNavRouteOptionRK9CHBStringP20IPNavPersistenceCtrli=0x0814f73c _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV18CGNavPersistentInt=0x093f3a78 _ZTV23CGNavAppPersistentCount=0x093f3a98 _ZTV24CGNavAppPersistentHandle=0x093f3ad8 _ZTV26CGNavPersistentRouteOption=0x093fc1c8 */
#pragma interface

#include "CHBString.h"

class CNavRouteOption {
public:
    CNavRouteOption(const CNavRouteOption &other);

    int m_0[3];
};

class IPNavPersistenceCtrl {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(void *value);
};

class CGNavPersistentInt {
public:
    virtual void vf00();
    CGNavPersistentInt(const int &value, const CHBString &name, IPNavPersistenceCtrl *persistence, int d);

private:
    int m_value;
    CHBString m_name;
    IPNavPersistenceCtrl *m_persistence;
    int m_16;
};

CGNavPersistentInt::CGNavPersistentInt(const int &value, const CHBString &name, IPNavPersistenceCtrl *persistence, int d)
    : m_value(value), m_name(name), m_persistence(persistence), m_16(d)
{
    persistence->vf10(this);
}

class CGNavAppPersistentCount {
public:
    virtual void vf00();
    CGNavAppPersistentCount(const unsigned &value, const CHBString &name, IPNavPersistenceCtrl *persistence, int d);

private:
    unsigned m_value;
    CHBString m_name;
    IPNavPersistenceCtrl *m_persistence;
    int m_16;
};

CGNavAppPersistentCount::CGNavAppPersistentCount(const unsigned &value, const CHBString &name, IPNavPersistenceCtrl *persistence, int d)
    : m_value(value), m_name(name), m_persistence(persistence), m_16(d)
{
    persistence->vf10(this);
}

class CGNavAppPersistentHandle {
public:
    virtual void vf00();
    CGNavAppPersistentHandle(const int &value, const CHBString &name, IPNavPersistenceCtrl *persistence, int d);

private:
    int m_value;
    CHBString m_name;
    IPNavPersistenceCtrl *m_persistence;
    int m_16;
};

CGNavAppPersistentHandle::CGNavAppPersistentHandle(const int &value, const CHBString &name, IPNavPersistenceCtrl *persistence, int d)
    : m_value(value), m_name(name), m_persistence(persistence), m_16(d)
{
    persistence->vf10(this);
}

class CGNavPersistentRouteOption {
public:
    virtual void vf00();
    CGNavPersistentRouteOption(const CNavRouteOption &value, const CHBString &name, IPNavPersistenceCtrl *persistence, int d);

private:
    CNavRouteOption m_value;
    CHBString m_name;
    IPNavPersistenceCtrl *m_persistence;
    int m_24;
};

CGNavPersistentRouteOption::CGNavPersistentRouteOption(const CNavRouteOption &value, const CHBString &name, IPNavPersistenceCtrl *persistence, int d)
    : m_value(value), m_name(name), m_persistence(persistence), m_24(d)
{
    persistence->vf10(this);
}
