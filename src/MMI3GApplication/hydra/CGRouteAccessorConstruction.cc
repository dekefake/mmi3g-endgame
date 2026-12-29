/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV16CSurfaceAccessor=0x09a26c44 _ZN18CAtlasAccessorBaseD2Ev=0x09246f88 _ZN16CSurfaceAccessorD1Ev=0x093c2d64 _ZTV16CSceneryAccessor=0x09a26cdc _ZN16CSceneryAccessorD1Ev=0x093c2e7c _ZTV18CRouteTileAccessor=0x09a26d4c _ZN13CTileAccessorD2Ev=0x092467f4 _ZN18CRouteTileAccessorD1Ev=0x093c2f30 _ZN18CRouteTileAccessorD2Ev=0x093c2f14 _ZTV15CGRouteAccessor=0x09a26de8 _ZN15CGRouteAccessorD1Ev=0x093c2fc4 _ZN15CGRouteAccessorD2Ev=0x093c2fa8 _ZTV14CImageAccessor=0x09a26e54 _ZN14CImageAccessorD1Ev=0x093c309c */

#pragma interface

class CAtlasAccessorBase {
public:
    virtual ~CAtlasAccessorBase();
};

class CGRouteAccessor : public CAtlasAccessorBase {
public:
    virtual ~CGRouteAccessor();
};

class CImageAccessor : public CAtlasAccessorBase {
public:
    virtual ~CImageAccessor();
};

class CTileAccessor {
public:
    virtual ~CTileAccessor();
};

class CRouteTileAccessor : public CTileAccessor {
public:
    virtual ~CRouteTileAccessor();
};

class CSceneryAccessor : public CAtlasAccessorBase {
public:
    virtual ~CSceneryAccessor();
};

class CSurfaceAccessor : public CAtlasAccessorBase {
public:
    virtual ~CSurfaceAccessor();
};

CSurfaceAccessor::~CSurfaceAccessor()
{
}

CSceneryAccessor::~CSceneryAccessor()
{
}

CRouteTileAccessor::~CRouteTileAccessor()
{
}

CGRouteAccessor::~CGRouteAccessor()
{
}

CImageAccessor::~CImageAccessor()
{
}
