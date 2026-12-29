/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CTrailTileAccessorBaseC2Ev=0x0925a5e8 _ZN19CGTrailTileAccessorC1EP6CGTile=0x0925a58c _ZN20CGdbTileAccessorBaseD2Ev=0x0925a63c _ZN19CGRouteTileAccessorC1EP6CGTile=0x0925a6e8 */

class CGTile;

class CTrailTileAccessorBase {
public:
    CTrailTileAccessorBase();

    int m_0;
};

class CGRouteTileAccessor : public CTrailTileAccessorBase {
public:
    CGRouteTileAccessor(CGTile *tile);
};

class CGTile {
public:
    void releaseExternal() __asm__("FUN_09263224");
};

class CGTrailTileAccessor : public CTrailTileAccessorBase {
public:
    CGTrailTileAccessor(CGTile *tile);
};

class CGdbTileAccessorBase {
public:
    ~CGdbTileAccessorBase();

    CGTile *m_0;
};

CGTrailTileAccessor::CGTrailTileAccessor(CGTile *tile)
{
}

CGdbTileAccessorBase::~CGdbTileAccessorBase()
{
    m_0->releaseExternal();
}

CGRouteTileAccessor::CGRouteTileAccessor(CGTile *tile)
{
}
