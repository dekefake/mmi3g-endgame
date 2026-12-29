/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CScreenRectC1ERKS_=0x08121ba0 _ZN17CGDrawTileObjectsC1ERK10CGDrawTileP12CGDrawObject=0x09336e1c _ZN19CGNamingTileDataPtrC1ERKS_=0x0925a604 */
class CGDrawObject;

class CGNamingTileDataPtr {
public:
    CGNamingTileDataPtr(const CGNamingTileDataPtr &data);

private:
    void *m_data;
};

class CScreenRect {
public:
    CScreenRect(const CScreenRect &rect);

private:
    int m_0[4];
};

struct CGDrawTile {
    int m_0;
    long long m_4;
    int m_12;
    CGNamingTileDataPtr m_naming;
    CScreenRect m_area;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
};

class CGDrawTileObjects : public CGDrawTile {
public:
    CGDrawTileObjects(const CGDrawTile &tile, CGDrawObject *objects);

private:
    CGDrawObject *m_objects;
};

CGDrawTileObjects::CGDrawTileObjects(const CGDrawTile &tile, CGDrawObject *objects) : CGDrawTile(tile), m_objects(objects)
{
}
