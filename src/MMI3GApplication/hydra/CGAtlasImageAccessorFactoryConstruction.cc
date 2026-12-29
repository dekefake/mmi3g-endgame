/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV29CGAtlasSceneryAccessorFactory=0x099f0678 _ZN23CGClientAccessorFactoryD2Ev=0x092455d4 _ZN29CGAtlasSceneryAccessorFactoryD1Ev=0x092459a0 _ZTV27CGAtlasImageAccessorFactory=0x099f06b4 _ZN27CGAtlasImageAccessorFactoryD1Ev=0x092459e0 _ZTV29CGAtlasSurfaceAccessorFactory=0x099f068c _ZN29CGAtlasSurfaceAccessorFactoryD1Ev=0x09245a20 _ZTV23CGdbTileAccessorFactory=0x099f0c00 _ZN23CGdbTileAccessorFactoryD1Ev=0x09245cc0 _ZTV23CLitTileAccessorFactory=0x099f0ed0 _ZN23CLitTileAccessorFactoryD1Ev=0x09245e58 _ZTV24CGTerrainAccessorFactory=0x099f0fe0 _ZN24CGTerrainAccessorFactoryD1Ev=0x09245fd0 _ZTV22CGTrailAccessorFactory=0x099f117c _ZN22CGTrailAccessorFactoryD1Ev=0x092460ec _ZTV13CTileAccessor=0x099f15b0 _ZN18CAtlasAccessorBaseD2Ev=0x09246f88 _ZN13CTileAccessorD1Ev=0x09246810 _ZN13CTileAccessorD2Ev=0x092467f4 _ZTV16CGdbTileAccessor=0x099f3358 _ZN16CGdbTileAccessorD1Ev=0x0924d6b4 _ZN16CGdbTileAccessorD0Ev=0x0924d6d0 _ZdlPv=0x0807e414 _ZTV21CGdbRouteTileAccessor=0x099f3cd8 _ZN18CRouteTileAccessorD2Ev=0x093c2f14 _ZN21CGdbRouteTileAccessorD1Ev=0x0924f034 _ZN21CGdbRouteTileAccessorD0Ev=0x0924f050 _ZTV17CGdbRouteAccessor=0x099f4250 _ZN15CGRouteAccessorD2Ev=0x093c2fa8 _ZN17CGdbRouteAccessorD1Ev=0x0924f1c4 _ZN17CGdbRouteAccessorD0Ev=0x0924f1e0 */

#pragma interface

class CAtlasAccessorBase {
public:
    virtual ~CAtlasAccessorBase();
};

class CGClientAccessorFactory {
public:
    virtual ~CGClientAccessorFactory();
};

class CGAtlasImageAccessorFactory : public CGClientAccessorFactory {
public:
    virtual ~CGAtlasImageAccessorFactory();
};

class CGAtlasSceneryAccessorFactory : public CGClientAccessorFactory {
public:
    virtual ~CGAtlasSceneryAccessorFactory();
};

class CGAtlasSurfaceAccessorFactory : public CGClientAccessorFactory {
public:
    virtual ~CGAtlasSurfaceAccessorFactory();
};

class CGRouteAccessor {
public:
    virtual ~CGRouteAccessor();
};

class CGTerrainAccessorFactory : public CGClientAccessorFactory {
public:
    virtual ~CGTerrainAccessorFactory();
};

class CGTrailAccessorFactory : public CGClientAccessorFactory {
public:
    virtual ~CGTrailAccessorFactory();
};

class CGdbRouteAccessor : public CGRouteAccessor {
public:
    virtual ~CGdbRouteAccessor();
};

class CRouteTileAccessor {
public:
    virtual ~CRouteTileAccessor();
};

class CGdbRouteTileAccessor : public CRouteTileAccessor {
public:
    virtual ~CGdbRouteTileAccessor();
};

class CTileAccessor : public CAtlasAccessorBase {
public:
    virtual ~CTileAccessor();
};

class CGdbTileAccessor : public CTileAccessor {
public:
    virtual ~CGdbTileAccessor();
};

class CGdbTileAccessorFactory : public CGClientAccessorFactory {
public:
    virtual ~CGdbTileAccessorFactory();
};

class CLitTileAccessorFactory : public CGClientAccessorFactory {
public:
    virtual ~CLitTileAccessorFactory();
};

CGAtlasSceneryAccessorFactory::~CGAtlasSceneryAccessorFactory()
{
}

CGAtlasImageAccessorFactory::~CGAtlasImageAccessorFactory()
{
}

CGAtlasSurfaceAccessorFactory::~CGAtlasSurfaceAccessorFactory()
{
}

CGdbTileAccessorFactory::~CGdbTileAccessorFactory()
{
}

CLitTileAccessorFactory::~CLitTileAccessorFactory()
{
}

CGTerrainAccessorFactory::~CGTerrainAccessorFactory()
{
}

CGTrailAccessorFactory::~CGTrailAccessorFactory()
{
}

CTileAccessor::~CTileAccessor()
{
}

CGdbTileAccessor::~CGdbTileAccessor()
{
}

CGdbRouteTileAccessor::~CGdbRouteTileAccessor()
{
}

CGdbRouteAccessor::~CGdbRouteAccessor()
{
}
