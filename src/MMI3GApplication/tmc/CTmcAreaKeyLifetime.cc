/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CTmcAreaKey=0x093e7c30 _ZN11CTmcAreaKeyD1Ev=0x080face0 _ZN11CTmcAreaKeyD0Ev=0x080facfc _ZdlPv=0x0807e414 _ZTV17CTmcAreaKeyObject=0x093e7ccc _ZN17CNavDevCtrlObjectD2Ev=0x08d7b9fc _ZN17CTmcAreaKeyObjectD1Ev=0x080fb814 _ZN17CTmcAreaKeyObjectD0Ev=0x080fb834 */

#pragma interface

class CNavDevCtrlObject {
public:
    virtual ~CNavDevCtrlObject();
};

class CTmcAreaKey {
public:
    virtual ~CTmcAreaKey();

    int m_4[2];
    int m_12;
};

class CTmcAreaKeyObject : public CNavDevCtrlObject {
public:
    virtual ~CTmcAreaKeyObject();
};

CTmcAreaKey::~CTmcAreaKey()
{
    m_12 = 0;
}

CTmcAreaKeyObject::~CTmcAreaKeyObject()
{
}
