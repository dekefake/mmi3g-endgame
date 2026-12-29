/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CHeapFreeObject=0x093df7cc _ZN15CHeapFreeObjectD1Ev=0x080b89d4 _ZN19CHydraNofpDtorBase1D2Ev=0x080b6b00 _ZTV29CGAtlasSceneryAccessorFactory=0x099f0678 _ZN29CGAtlasSceneryAccessorFactoryD0Ev=0x092459bc _ZN19CHydraNofpDtorBase2D2Ev=0x092455d4 _ZTV27CGAtlasImageAccessorFactory=0x099f06b4 _ZN27CGAtlasImageAccessorFactoryD0Ev=0x092459fc _ZN19CHydraNofpDtorBase3D2Ev=0x092455d4 _ZTV29CGAtlasSurfaceAccessorFactory=0x099f068c _ZN29CGAtlasSurfaceAccessorFactoryD0Ev=0x09245a3c _ZN19CHydraNofpDtorBase4D2Ev=0x092455d4 _ZTV23CGdbTileAccessorFactory=0x099f0c00 _ZN23CGdbTileAccessorFactoryD0Ev=0x09245cdc _ZN19CHydraNofpDtorBase5D2Ev=0x092455d4 _ZTV23CLitTileAccessorFactory=0x099f0ed0 _ZN23CLitTileAccessorFactoryD0Ev=0x09245e74 _ZN19CHydraNofpDtorBase6D2Ev=0x092455d4 _ZTV24CGTerrainAccessorFactory=0x099f0fe0 _ZN24CGTerrainAccessorFactoryD0Ev=0x09245fec _ZN19CHydraNofpDtorBase7D2Ev=0x092455d4 _ZTV22CGTrailAccessorFactory=0x099f117c _ZN22CGTrailAccessorFactoryD0Ev=0x09246108 _ZN19CHydraNofpDtorBase8D2Ev=0x092455d4 _ZdlPv=0x0807e414 */

#pragma interface

class CHydraNofpDtorBase1 {
public:
    virtual ~CHydraNofpDtorBase1();
};

class CHeapFreeObject : public CHydraNofpDtorBase1 {
public:
    virtual ~CHeapFreeObject();
};

class CHydraNofpDtorBase2 {
public:
    virtual ~CHydraNofpDtorBase2();
};

class CGAtlasSceneryAccessorFactory : public CHydraNofpDtorBase2 {
public:
    virtual ~CGAtlasSceneryAccessorFactory();
};

class CHydraNofpDtorBase3 {
public:
    virtual ~CHydraNofpDtorBase3();
};

class CGAtlasImageAccessorFactory : public CHydraNofpDtorBase3 {
public:
    virtual ~CGAtlasImageAccessorFactory();
};

class CHydraNofpDtorBase4 {
public:
    virtual ~CHydraNofpDtorBase4();
};

class CGAtlasSurfaceAccessorFactory : public CHydraNofpDtorBase4 {
public:
    virtual ~CGAtlasSurfaceAccessorFactory();
};

class CHydraNofpDtorBase5 {
public:
    virtual ~CHydraNofpDtorBase5();
};

class CGdbTileAccessorFactory : public CHydraNofpDtorBase5 {
public:
    virtual ~CGdbTileAccessorFactory();
};

class CHydraNofpDtorBase6 {
public:
    virtual ~CHydraNofpDtorBase6();
};

class CLitTileAccessorFactory : public CHydraNofpDtorBase6 {
public:
    virtual ~CLitTileAccessorFactory();
};

class CHydraNofpDtorBase7 {
public:
    virtual ~CHydraNofpDtorBase7();
};

class CGTerrainAccessorFactory : public CHydraNofpDtorBase7 {
public:
    virtual ~CGTerrainAccessorFactory();
};

class CHydraNofpDtorBase8 {
public:
    virtual ~CHydraNofpDtorBase8();
};

class CGTrailAccessorFactory : public CHydraNofpDtorBase8 {
public:
    virtual ~CGTrailAccessorFactory();
};
CHeapFreeObject::~CHeapFreeObject()
{
}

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
