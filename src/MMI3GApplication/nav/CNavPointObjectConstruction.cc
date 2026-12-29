/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CRGRPEBaseDataBase=0x094673e8 _ZN15CNavPointObjectD2Ev=0x082c1a24 _ZN18CRGRPEBaseDataBaseD1Ev=0x082c1a5c _ZN18CRGRPEBaseDataBaseD0Ev=0x082c1a7c _ZdlPv=0x0807e414 _ZN18CRGRPEBaseDataBaseD2Ev=0x082c1a3c _ZTV14CRGRPEBaseData=0x094673d4 _ZN14CRGRPEBaseDataD0Ev=0x082c1ac8 _ZTV15CNavPointObject=0x094673f8 _ZN15CNavPointObjectD1Ev=0x082c1c98 _ZN15CNavPointObjectD0Ev=0x082c1cb0 _ZTV16CNavPointObject3=0x09467494 _ZN16CNavPointObject4D2Ev=0x082c243c _ZN16CNavPointObject3D1Ev=0x082c2474 _ZN16CNavPointObject3D0Ev=0x082c2494 _ZN16CNavPointObject3D2Ev=0x082c2454 _ZTV16CNavPointObject2=0x09467480 _ZN16CNavPointObject2D1Ev=0x082c24c0 _ZN16CNavPointObject2D0Ev=0x082c24e0 _ZTV16CNavPointObject4=0x094674a4 _ZN16CNavPointObject4D1Ev=0x082c257c _ZN16CNavPointObject4D0Ev=0x082c2594 _ZTV9CRGXacMap=0x094674b4 _ZN13CRGXacMapBaseD2Ev=0x082c2e6c _ZN9CRGXacMapD0Ev=0x082c2890 */

#pragma interface

class CNavPointObject {
public:
    virtual ~CNavPointObject();
};

class CNavPointObject4 {
public:
    virtual ~CNavPointObject4();
};

class CNavPointObject3 : public CNavPointObject4 {
public:
    virtual ~CNavPointObject3();
};

class CNavPointObject2 : public CNavPointObject3 {
public:
    virtual ~CNavPointObject2();
};

class CRGRPEBaseDataBase : public CNavPointObject {
public:
    virtual ~CRGRPEBaseDataBase();
};

class CRGRPEBaseData : public CRGRPEBaseDataBase {
public:
    virtual ~CRGRPEBaseData();
};

class CRGXacMapBase {
public:
    virtual ~CRGXacMapBase();
};

class CRGXacMap : public CRGXacMapBase {
public:
    virtual ~CRGXacMap();
};

CRGRPEBaseDataBase::~CRGRPEBaseDataBase()
{
}

CRGRPEBaseData::~CRGRPEBaseData()
{
}

CNavPointObject::~CNavPointObject()
{
}

CNavPointObject3::~CNavPointObject3()
{
}

CNavPointObject2::~CNavPointObject2()
{
}

CNavPointObject4::~CNavPointObject4()
{
}

CRGXacMap::~CRGXacMap()
{
}
