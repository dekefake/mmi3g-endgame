/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CSwdlObject2=0x095b1930 _ZN16CSwdlObject2DataD1Ev=0x0864b0b0 _ZN12CSwdlObject2D1Ev=0x0864b108 _ZN12CSwdlObject2D0Ev=0x0864b178 _ZdlPv=0x0807e414 _ZTV11CSwdlObject=0x095b1920 _ZN11CSwdlObjectD1Ev=0x0864b158 _ZN11CSwdlObjectD0Ev=0x0864b128 */

#pragma interface

class CSwdlObject2Data {
public:
    ~CSwdlObject2Data();

    int m_0;
};

class CSwdlObject2 {
public:
    virtual ~CSwdlObject2();

    CSwdlObject2Data m_4;
};

class CSwdlObject {
public:
    virtual ~CSwdlObject();

    CSwdlObject2 m_4;
};

CSwdlObject2::~CSwdlObject2()
{
}

CSwdlObject::~CSwdlObject()
{
}
