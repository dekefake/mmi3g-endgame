/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CGNavAppPersistentFlag=0x093f3a78 _ZN9CHBStringD1Ev=0x08077774 _ZN22CGNavAppPersistentFlagD1Ev=0x08137114 _ZTV23CGNavAppPersistentCount=0x093f3a98 _ZN23CGNavAppPersistentCountD1Ev=0x08137134 _ZTV23CGNavAppPersistentRoute=0x093f3ab8 _ZN9CNavRouteD1Ev=0x0833edd4 _ZN23CGNavAppPersistentRouteD1Ev=0x08137154 */
#include "CHBString.h"

#pragma interface

class CGNavAppPersistentCount {
public:
    virtual ~CGNavAppPersistentCount();

    int m_4;
    CHBString m_8;
};

class CGNavAppPersistentFlag {
public:
    virtual ~CGNavAppPersistentFlag();

    int m_4;
    CHBString m_8;
};

class CNavRoute {
public:
    ~CNavRoute();

    int m_0;
};

class CGNavAppPersistentRoute {
public:
    virtual ~CGNavAppPersistentRoute();

    CNavRoute m_4;
    int m_8[33];
    CHBString m_140;
};

CGNavAppPersistentFlag::~CGNavAppPersistentFlag()
{
}

CGNavAppPersistentCount::~CGNavAppPersistentCount()
{
}

CGNavAppPersistentRoute::~CGNavAppPersistentRoute()
{
}
