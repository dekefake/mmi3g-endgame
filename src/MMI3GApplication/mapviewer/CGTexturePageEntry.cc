/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGTextureAreaListD1Ev=0x092afbd0 _ZN18CGTexturePageEntryD1Ev=0x092afbe8 */

class CGTextureAreaList {
public:
    ~CGTextureAreaList();
};

class CGTexturePageEntry {
public:
    ~CGTexturePageEntry();

private:
    int m_pad0[2];
    CGTextureAreaList m_textureAreaList;
};

CGTexturePageEntry::~CGTexturePageEntry()
{
}
