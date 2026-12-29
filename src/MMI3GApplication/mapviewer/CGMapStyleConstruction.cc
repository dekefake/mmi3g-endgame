/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CAreaStyleContext=0x099faea0 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN17CAreaStyleContextC2Ev=0x0926b6d0 _ZTV17CGMapPointContext=0x099faeb8 _ZN8CIconKeyD1Ev=0x08d1c1fc _ZN11CIconFinderD1Ev=0x08d1c43c _ZN20CMapPointContextBaseD2Ev=0x0926b700 _ZN17CGMapPointContextD2Ev=0x0926b880 _ZTV10CGMapStyle=0x099faee8 _ZN10CGMapStyleC2EP17CGMapPointContext=0x0926b9c8 _ZN10CGMapStyleD2Ev=0x0926b9e4 */

#pragma interface

class CHBMutexPair {
public:
    CHBMutexPair(int value1, int value2);

    int m_0;
};

class CAreaStyleContext {
public:
    CAreaStyleContext();
    virtual ~CAreaStyleContext();

    CHBMutexPair m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CMapPointContextBase {
public:
    virtual ~CMapPointContextBase();

    int m_4[6];
};

class CIconKey {
public:
    ~CIconKey();

    int m_0;
};

class CIconFinder {
public:
    ~CIconFinder();

    int m_0;
};

class CGMapPointContext : public CMapPointContextBase {
public:
    virtual ~CGMapPointContext();

    CIconFinder m_28;
    int m_32;
    CIconKey m_36;
};

class CGMapStyle {
public:
    CGMapStyle(CGMapPointContext *mapPointContext);
    virtual ~CGMapStyle();

    CGMapPointContext *m_4;
    int m_8;
};

CAreaStyleContext::CAreaStyleContext()
    : m_4(1, 0)
{
    m_12 = 0;
    m_16 = 0;
}

CGMapPointContext::~CGMapPointContext()
{
}

CGMapStyle::CGMapStyle(CGMapPointContext *mapPointContext)
{
    m_4 = mapPointContext;
    m_8 = 1;
}

CGMapStyle::~CGMapStyle()
{
}
