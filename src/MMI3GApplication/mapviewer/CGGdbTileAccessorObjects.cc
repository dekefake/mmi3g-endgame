/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGdbTileAccessorBaseC2Ev=0x0925a5e8 _ZN17CGGdbTileAccessorC1EP6CGTile=0x0926383c _ZN17CGPoiTileAccessorC1EP6CGTile=0x092638a8 */

class CGTile;

class CGdbTileAccessorBase {
public:
    CGdbTileAccessorBase();

    int m_0;
};

class CGGdbTileAccessor : public CGdbTileAccessorBase {
public:
    CGGdbTileAccessor(CGTile *tile);
};

class CGPoiTileAccessor : public CGdbTileAccessorBase {
public:
    CGPoiTileAccessor(CGTile *tile);
};

CGGdbTileAccessor::CGGdbTileAccessor(CGTile *tile)
{
}

CGPoiTileAccessor::CGPoiTileAccessor(CGTile *tile)
{
}
