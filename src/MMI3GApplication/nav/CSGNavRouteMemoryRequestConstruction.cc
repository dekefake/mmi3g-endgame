/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CGNavRouteDataVectorD1Ev=0x08153bc4 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN9CHBStringD1Ev=0x08077774 _ZN9CNavRouteD2Ev=0x0833edd4 _ZN24CSGNavRouteMemoryRequestD1Ev=0x0817ecfc */
#include "CHBString.h"
#include "CHBMemoryStream.h"

class CGNavRouteDataVector {
public:
    ~CGNavRouteDataVector();

    int m_0;
};

class CNavRoute {
public:
    ~CNavRoute();

    int m_0[36];
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSGNavRouteMemoryRequest : public CNavRoute {
public:
    ~CSGNavRouteMemoryRequest();

private:
    CHBString m_144;
    int m_148[4];
    CHBMemoryStream m_164;
    CTmcIdList m_188;
    int m_192[3];
    CGNavRouteDataVector m_204;
};

CSGNavRouteMemoryRequest::~CSGNavRouteMemoryRequest()
{
}
