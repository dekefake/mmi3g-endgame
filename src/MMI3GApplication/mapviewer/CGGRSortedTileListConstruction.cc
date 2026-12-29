/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGGlobeTileListD2Ev=0x08d33c3c _ZN18CGGRSortedTileListD1Ev=0x092d4a2c */

class CGGlobeTileList {
public:
    ~CGGlobeTileList();

    int m_0;
};

class CGGRSortedTileList : public CGGlobeTileList {
public:
    ~CGGRSortedTileList();
};

CGGRSortedTileList::~CGGRSortedTileList()
{
}
