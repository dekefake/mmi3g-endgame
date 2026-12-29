/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CGMapStyleLandmarkGroup=0x099fc870 _ZN23CGMapStyleLandmarkGroupC1EP17CGMapPointContext=0x09273f8c _ZTV20CGMapStyleModelGroup=0x099fc8a4 _ZN20CGMapStyleModelGroupC1EP17CGMapPointContext=0x0927416c _ZN17CGMapLandUseColorC1Ev=0x09274528 _ZN18CGMapLandUseColorsC1Ev=0x092745b8 _ZN21CGlobeScaleLevelsBaseD2Ev=0x0927460c _ZN18CGGlobeScaleLevelsD1Ev=0x09274624 _ZN10CScaleListD1Ev=0x08111b1c _ZN19CMapStyleScalesDataD1Ev=0x0927457c _ZN14CMapScaleRangeD1Ev=0x08557954 _ZN16CGMapStyleScalesD1Ev=0x0927463c _ZN17CGMapDetailLevelsC1Ev=0x092746ac _ZN21CGlobeScaleLevelsBaseC2Ev=0x0931196c _ZN18CGGlobeScaleLevelsC1ERKS_=0x09311994 */

#pragma interface

class CGMapPointContext;

class CGlobeScaleLevelsBase {
public:
    CGlobeScaleLevelsBase();
    ~CGlobeScaleLevelsBase();

    int m_0;
};

class CGGlobeScaleLevels : public CGlobeScaleLevelsBase {
public:
    CGGlobeScaleLevels(const CGGlobeScaleLevels &other);
    ~CGGlobeScaleLevels();
};

class CGMapDetailLevels {
public:
    CGMapDetailLevels();
    void init(int value7) __asm__("FUN_09274688");
};

class CGMapLandUseColor {
public:
    CGMapLandUseColor();

    int m_0;
    int m_4;
};

class CGMapLandUseColors {
public:
    CGMapLandUseColors();
    void init(int value7) __asm__("FUN_09274594");
};

class CGMapStyleLandmarkGroup {
public:
    CGMapStyleLandmarkGroup(CGMapPointContext *mapPointContext);
    virtual ~CGMapStyleLandmarkGroup();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CGMapPointContext *m_20;
    int m_24;
};

class CGMapStyleModelGroup {
public:
    CGMapStyleModelGroup(CGMapPointContext *mapPointContext);
    virtual ~CGMapStyleModelGroup();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CGMapPointContext *m_20;
    int m_24;
};

class CScaleList {
public:
    ~CScaleList();

    int m_0;
};

class CMapStyleScalesData {
public:
    ~CMapStyleScalesData();

    int m_0;
};

class CMapScaleRange {
public:
    ~CMapScaleRange();

    int m_0;
};

class CGMapStyleScales {
public:
    ~CGMapStyleScales();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CMapScaleRange m_20;
    int m_24[10];
    CMapStyleScalesData m_64;
    int m_68[6];
    CScaleList m_92;
    int m_96[4];
    CGGlobeScaleLevels m_112;
};

CGMapStyleLandmarkGroup::CGMapStyleLandmarkGroup(CGMapPointContext *mapPointContext)
{
    m_20 = mapPointContext;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_24 = 0;
}

CGMapStyleModelGroup::CGMapStyleModelGroup(CGMapPointContext *mapPointContext)
{
    m_20 = mapPointContext;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_24 = 0;
}

CGMapLandUseColor::CGMapLandUseColor()
{
    m_0 = 0;
    m_4 = -16777216;
}

CGMapLandUseColors::CGMapLandUseColors()
{
    init(0);
}

CGGlobeScaleLevels::~CGGlobeScaleLevels()
{
}

CGMapStyleScales::~CGMapStyleScales()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CGMapDetailLevels::CGMapDetailLevels()
{
    init(0);
}

CGGlobeScaleLevels::CGGlobeScaleLevels(const CGGlobeScaleLevels &other)
{
}
