/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CScoutInOutC1Ev=0x0821d3d0 _ZN28CGrmRouteCalculateSingleBaseC1Ei=0x0820a118 _ZN6CWayIdC1Ev=0x0820827c _ZTV28CGrmRouteCalculateSingleBase=0x0941cdb0 */
#pragma interface

class CScoutInOut {
public:
    CScoutInOut();

    int m_0[62];
};

class CWayId {
public:
    CWayId();

    int m_0[3];
};

class CGrmWayNumberPool;

CGrmWayNumberPool *wayNumberPool() __asm__("FUN_082015b8");

class CGrmRouteCalculateSingleBase {
public:
    virtual void vf00();
    CGrmRouteCalculateSingleBase(int value);

private:
    CGrmWayNumberPool *m_pool;
    CScoutInOut m_scout;
    int m_256;
    int m_260;
    int m_264;
    int m_268;
    CWayId m_272;
    CWayId m_284;
    short m_296;
    int m_300;
    int m_304;
    int m_308;
    int m_312;
    int m_316;
    int m_320;
    int m_324;
    int m_328;
    int m_332;
};

CGrmRouteCalculateSingleBase::CGrmRouteCalculateSingleBase(int value)
    : m_pool(wayNumberPool()), m_256(0), m_260(-1), m_264(-1), m_268(0), m_300(0), m_296(0), m_304(0), m_308(value), m_312(0), m_316(0), m_320(0), m_324(0), m_328(-1), m_332(0)
{
}
