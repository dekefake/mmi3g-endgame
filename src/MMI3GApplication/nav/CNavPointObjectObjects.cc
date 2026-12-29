/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CRGRPEBase=0x094673b8 _ZN14CRGRPEBaseDataD1Ev=0x082c1aa8 _ZN10CRGRPEBaseD1Ev=0x082c1b14 _ZN10CRGRPEBaseD0Ev=0x082c1b34 _ZdlPv=0x0807e414 _ZTV15CNavPointObject=0x094673f8 _ZN15CNavPointObjectD2Ev=0x082c1dd4 _ZTV16CNavPointObject4=0x094674a4 _ZN16CNavPointObject4D2Ev=0x082c2668 _ZTV13CRGXacMapBase=0x0946753c _ZN13CRGXacMapBaseD1Ev=0x082c2e84 _ZN13CRGXacMapBaseD0Ev=0x082c2e9c */

#pragma interface

class CNavPointObject {
public:
    virtual ~CNavPointObject();
};

class CNavPointObject4 {
public:
    virtual ~CNavPointObject4();
};

class CRGRPEBaseData {
public:
    ~CRGRPEBaseData();

    int m_0;
};

class CRGRPEBase {
public:
    virtual ~CRGRPEBase();

    CRGRPEBaseData m_4;
};

class CRGXacMapBase {
public:
    virtual ~CRGXacMapBase();
};

CRGRPEBase::~CRGRPEBase()
{
}

CNavPointObject::~CNavPointObject()
{
}

CNavPointObject4::~CNavPointObject4()
{
}

CRGXacMapBase::~CRGXacMapBase()
{
}
