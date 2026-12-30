/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN17CGTextureAreaListC1Ev=0x092afd1c _ZN17CGTextureAreaListD1Ev=0x092afbd0 _ZN17CTexturePageEntryC1ERKP12CTexturePageRK13STextureAreas=0x092b0224 _ZN17CTexturePageEntryD1Ev=0x092afbe8 */

class CGTextureAreaList
{
public:
    CGTextureAreaList();
    ~CGTextureAreaList();
    int m_0[5];
};

struct STextureAreas {
    int m_id;
    CGTextureAreaList m_areas;
};
class CTexturePage;

class CTexturePageEntry
{
public:
    CTexturePageEntry(CTexturePage *const &page, const STextureAreas &areas);
    ~CTexturePageEntry();
    int m_0[7];
};

class CGGRTextures
{
public:
    void load() __asm__("FUN_092b1fc4");
    CTexturePage *createPage(int *id) __asm__("FUN_092b1b44");
    int insert(const CTexturePageEntry &entry) __asm__("FUN_092b1f40");
    int m_count;
};

void CGGRTextures::load()
{
    while (m_count <= 0) {
        STextureAreas areas;
        CTexturePage *page = createPage(&areas.m_id);
        insert(CTexturePageEntry(page, areas));
    }
}
