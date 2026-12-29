/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CGNavRouteDataVectorD1Ev=0x08153bc4 _ZN9CHBStringD1Ev=0x08077774 _ZN9CNavRouteD1Ev=0x0833edd4 _ZN19CGNavMetaDataVectorD1Ev=0x08152e78 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN20CGNavRouteInfoVectorD1Ev=0x08153268 _ZN26CGNavRouteMemoryAttributesD1Ev=0x0817e3e4 */
#include "CHBString.h"

class CGNavMetaDataVector {
public:
    ~CGNavMetaDataVector();

    int m_0;
};

class CGNavRouteDataVector {
public:
    ~CGNavRouteDataVector();

    int m_0;
};

class CGNavRouteInfoVector {
public:
    ~CGNavRouteInfoVector();

    int m_0;
};

class CNavRoute {
public:
    ~CNavRoute();

    int m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CGNavRouteMemoryAttributes {
public:
    ~CGNavRouteMemoryAttributes();

private:
    int m_0[3];
    CGNavRouteInfoVector m_12;
    int m_16[17];
    CMostPayload m_84;
    int m_88[6];
    CGNavMetaDataVector m_112;
    int m_116[14];
    CNavRoute m_172;
    int m_176[34];
    CHBString m_312;
    int m_316[8];
    CGNavRouteDataVector m_348;
};

CGNavRouteMemoryAttributes::~CGNavRouteMemoryAttributes()
{
}
