/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZN12CTrailBoundsC1Ev=0x08ca1598 _ZN19CGGdbRouteConverterD1Ev=0x08cad344 _ZN21CGdbCoordinateRectSetC1Ev=0x08cae8e8 */

class CGGdbRouteConverter {
public:
    ~CGGdbRouteConverter();
};

class CGdbCoordinateRectSet {
public:
    CGdbCoordinateRectSet();
    void clear() __asm__("FUN_08cae8d8");
    void init() __asm__("FUN_08cae8e8");

    int m_0[4];
    int m_16;
    int m_20;
    int m_24;
};

class CTrailBounds {
public:
    CTrailBounds();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CTrailBounds::CTrailBounds()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

CGGdbRouteConverter::~CGGdbRouteConverter()
{
}

void CGdbCoordinateRectSet::init()
{
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    clear();
}
