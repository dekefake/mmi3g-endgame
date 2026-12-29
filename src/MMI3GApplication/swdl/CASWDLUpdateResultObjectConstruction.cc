/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CASWDLUpdateResultObject2=0x095b2c14 _ZN29CASWDLUpdateResultObject2DataD1Ev=0x08656158 _ZN25CASWDLUpdateResultObject2D1Ev=0x086561b8 _ZN25CASWDLUpdateResultObject2D0Ev=0x08656228 _ZdlPv=0x0807e414 _ZTV24CASWDLUpdateResultObject=0x095b2c04 _ZN24CASWDLUpdateResultObjectD1Ev=0x08656208 _ZN24CASWDLUpdateResultObjectD0Ev=0x086561d8 */

#pragma interface

class CASWDLUpdateResultObject2Data {
public:
    ~CASWDLUpdateResultObject2Data();

    int m_0;
};

class CASWDLUpdateResultObject2 {
public:
    virtual ~CASWDLUpdateResultObject2();

    CASWDLUpdateResultObject2Data m_4;
};

class CASWDLUpdateResultObject {
public:
    virtual ~CASWDLUpdateResultObject();

    CASWDLUpdateResultObject2 m_4;
};

CASWDLUpdateResultObject2::~CASWDLUpdateResultObject2()
{
}

CASWDLUpdateResultObject::~CASWDLUpdateResultObject()
{
}
