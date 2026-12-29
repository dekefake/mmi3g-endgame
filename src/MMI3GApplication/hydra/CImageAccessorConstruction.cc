/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV16CSurfaceAccessor=0x09a26c44 _ZN18CAtlasAccessorBaseC2Ev=0x09246f78 _ZN16CSurfaceAccessorC2Ev=0x093c2d2c _ZN18CAtlasAccessorBaseD2Ev=0x09246f88 _ZN16CSurfaceAccessorD2Ev=0x093c2d48 _ZTV16CSceneryAccessor=0x09a26cdc _ZN16CSceneryAccessorC2Ev=0x093c2e44 _ZN16CSceneryAccessorD2Ev=0x093c2e60 _ZTV18CRouteTileAccessor=0x09a26d4c _ZN13CTileAccessorC2Ev=0x092467d8 _ZN18CRouteTileAccessorC2Ev=0x093c2ef8 _ZTV15CGRouteAccessor=0x09a26de8 _ZN15CGRouteAccessorC2Ev=0x093c2f8c _ZTV14CImageAccessor=0x09a26e54 _ZN14CImageAccessorC2Ev=0x093c3064 _ZN14CImageAccessorD2Ev=0x093c3080 */

#pragma interface

class CAtlasAccessorBase {
public:
    CAtlasAccessorBase();
    virtual ~CAtlasAccessorBase();
};

class CGRouteAccessor : public CAtlasAccessorBase {
public:
    CGRouteAccessor();
    virtual ~CGRouteAccessor();
};

class CImageAccessor : public CAtlasAccessorBase {
public:
    CImageAccessor();
    virtual ~CImageAccessor();
};

class CTileAccessor {
public:
    CTileAccessor();
    virtual ~CTileAccessor();
};

class CRouteTileAccessor : public CTileAccessor {
public:
    CRouteTileAccessor();
    virtual ~CRouteTileAccessor();
};

class CSceneryAccessor : public CAtlasAccessorBase {
public:
    CSceneryAccessor();
    virtual ~CSceneryAccessor();
};

class CSurfaceAccessor : public CAtlasAccessorBase {
public:
    CSurfaceAccessor();
    virtual ~CSurfaceAccessor();
};

CSurfaceAccessor::CSurfaceAccessor()
{
}

CSurfaceAccessor::~CSurfaceAccessor()
{
}

CSceneryAccessor::CSceneryAccessor()
{
}

CSceneryAccessor::~CSceneryAccessor()
{
}

CRouteTileAccessor::CRouteTileAccessor()
{
}

CGRouteAccessor::CGRouteAccessor()
{
}

CImageAccessor::CImageAccessor()
{
}

CImageAccessor::~CImageAccessor()
{
}
