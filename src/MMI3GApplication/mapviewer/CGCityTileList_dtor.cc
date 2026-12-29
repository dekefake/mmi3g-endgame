/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGCityTileListD1Ev=0x080ca4e8 _ZN15CGCitySceneListD1Ev=0x080cbc10 _ZN15CGCityTileBlockD1Ev=0x080c6ce8 _ZTV14CGCityTileList=0x093e1c74 _ZTV15CGCitySceneList=0x093e1e0c _ZdlPv=0x0807e414 */
#pragma interface

class CGCityTileBlock {
public:
    ~CGCityTileBlock();

private:
    int m_data[764];
};

class CGCityTileList {
public:
    virtual ~CGCityTileList();

private:
    int m_4[61];
    CGCityTileBlock m_first;
    CGCityTileBlock m_second;
    CGCityTileBlock m_third;
};

class CGCitySceneList {
public:
    virtual ~CGCitySceneList();

private:
    int m_4[60];
    CGCityTileBlock m_first;
    CGCityTileBlock m_second;
};

CGCityTileList::~CGCityTileList()
{
}

CGCitySceneList::~CGCitySceneList()
{
}
