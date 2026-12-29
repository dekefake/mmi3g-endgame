/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17RouteMemoryAhBase=0x09579ba4 _ZN17RouteMemoryAhBaseD1Ev=0x085a878c _ZN17RouteMemoryAhBaseD0Ev=0x085a87a4 _ZdlPv=0x0807e414 _ZTV15CRouteMemoryFSM=0x09579bdc _ZN9CHBStringD1Ev=0x08077774 _ZN9CNavRouteD1Ev=0x0833edd4 _ZN15CRouteMemoryFSMD1Ev=0x085a883c _ZN15CRouteMemoryFSMD0Ev=0x085a888c */
#include "CHBString.h"

#pragma interface

class CNavRoute {
public:
    ~CNavRoute();

    int m_0;
};

class CRouteMemoryFSM {
public:
    virtual ~CRouteMemoryFSM();

    int m_4[15];
    CNavRoute m_64;
    int m_68[33];
    CNavRoute m_200;
    int m_204[33];
    CHBString m_336;
    int m_340[4];
    CHBString m_356;
};

class RouteMemoryAhBase {
public:
    virtual ~RouteMemoryAhBase();
};

RouteMemoryAhBase::~RouteMemoryAhBase()
{
}

CRouteMemoryFSM::~CRouteMemoryFSM()
{
}
