/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGTileAreasD1Ev=0x09323aec _ZN18CGSurfaceAreaEntryD1Ev=0x09360244 */

class CGTileAreas {
public:
    ~CGTileAreas();
};

class CGSurfaceAreaEntry {
public:
    ~CGSurfaceAreaEntry();

private:
    int m_pad0;
    CGTileAreas m_tileAreas;
};

CGSurfaceAreaEntry::~CGSurfaceAreaEntry()
{
}
