/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGMapNameTileSource=0x09a011a4 _ZN19CGMapNameTileSourceD2Ev=0x092a187c _ZN14CGMapNameArrayC1Ev=0x092a1b68 _ZTV17CGRendererPainter=0x09a012e4 _ZN15CGGRVertexStoreD1Ev=0x092ad444 _ZN17CGRendererPainterD2Ev=0x092a1fa0 */

#pragma interface

class CGGRVertexStore {
public:
    ~CGGRVertexStore();

    int m_0;
};

class CGMapNameArray {
public:
    CGMapNameArray();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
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

CGMapNameArray::CGMapNameArray()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 13;
    m_20 = 0;
}

CGRendererPainter::~CGRendererPainter()
{
    m_20 = 0;
    m_24 = 0;
}
