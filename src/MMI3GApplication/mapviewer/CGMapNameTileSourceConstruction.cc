/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGMapNameTileSource=0x09a011a4 _ZN19CGMapNameTileSourceD1Ev=0x092a1894 _ZN19CGMapNameTileSourceD0Ev=0x092a18ac _ZdlPv=0x0807e414 _ZTV17CGRendererPainter=0x09a012e4 _ZN15CGGRVertexStoreD1Ev=0x092ad444 _ZN17CGRendererPainterD1Ev=0x092a1fc8 _ZN17CGRendererPainterD0Ev=0x092a1ff0 */

#pragma interface

class CGGRVertexStore {
public:
    ~CGGRVertexStore();

    int m_0;
};

class CGMapNameTileSource {
public:
    virtual ~CGMapNameTileSource();
};

class CGRendererPainter {
public:
    virtual ~CGRendererPainter();

    int m_4[4];
    int m_20;
    int m_24;
    int m_28[3];
    CGGRVertexStore m_40;
};

CGMapNameTileSource::~CGMapNameTileSource()
{
}

CGRendererPainter::~CGRendererPainter()
{
    m_20 = 0;
    m_24 = 0;
}
