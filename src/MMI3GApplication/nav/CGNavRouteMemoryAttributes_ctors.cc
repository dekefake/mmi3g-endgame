/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN13CNavSegmentIdC1Ev=0x083397bc _ZN19CGNavMetaDataVectorC1Ev=0x08151ac0 _ZN20CGNavRouteDataVectorC1Ev=0x08156f44 _ZN20CGNavRouteInfoVectorC1Ev=0x08153248 _ZN26CGNavRouteMemoryAttributesC1ER14CHBInputStream=0x0817e810 _ZN26CGNavRouteMemoryAttributesC1Ev=0x0817e4b8 _ZN9CNavRouteC1Ev=0x0833eed4 */
#include "CHBString.h"

class CHBInputStream;

class CGNavRouteInfoVector {
public:
    CGNavRouteInfoVector();

    int m_0[18];
};

class CMostPayload {
public:
    CMostPayload();

    int m_0[7];
};

class CGNavMetaDataVector {
public:
    CGNavMetaDataVector();

    int m_0[11];
};

class CNavSegmentId {
public:
    CNavSegmentId();

    int m_0[4];
};

class CNavRoute {
public:
    CNavRoute();

    int m_0[35];
};

class CGNavRouteDataVector {
public:
    CGNavRouteDataVector();

    int m_0[4];
};

class CGNavRouteMemoryAttributes {
public:
    CGNavRouteMemoryAttributes();
    CGNavRouteMemoryAttributes(CHBInputStream &stream);

private:
    int m_0[3];
    CGNavRouteInfoVector m_12;
    CMostPayload m_84;
    CGNavMetaDataVector m_112;
    CNavSegmentId m_156;
    CNavRoute m_172;
    CHBString m_312;
    int m_316[8];
    CGNavRouteDataVector m_348;
};

CHBInputStream &operator>>(CHBInputStream &stream, CGNavRouteMemoryAttributes &attributes) __asm__("FUN_0817e6ac");

CGNavRouteMemoryAttributes::CGNavRouteMemoryAttributes()
{
}

CGNavRouteMemoryAttributes::CGNavRouteMemoryAttributes(CHBInputStream &stream)
{
    stream >> *this;
}
