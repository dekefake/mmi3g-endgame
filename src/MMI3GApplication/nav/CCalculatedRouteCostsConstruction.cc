/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN19CNavRouteRecordBaseD2Ev=0x08569d80 _ZN15CNavRouteRecordD1Ev=0x08569dd8 _ZN7CFieldPC1Ev=0x0856a288 _ZN21CCalculatedRouteCostsC1Ev=0x0856a2ac */
#include "CHBString.h"

class CFieldP {
public:
    CFieldP();

    int m_0;
};

class CCalculatedRouteCosts {
public:
    CCalculatedRouteCosts();

    int m_0[11];
    CFieldP m_44;
};

class CNavRouteRecordBase {
public:
    ~CNavRouteRecordBase();

    int m_0[32];
};

class CNavRouteRecord : public CNavRouteRecordBase {
public:
    ~CNavRouteRecord();

    CHBString m_128;
};

CNavRouteRecord::~CNavRouteRecord()
{
}

CCalculatedRouteCosts::CCalculatedRouteCosts()
{
}
