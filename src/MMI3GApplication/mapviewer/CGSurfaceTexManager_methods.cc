/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHbDtorObj_7D1Ev=0x0935fdb8 _ZN15CGCityTileAreasC1Ev=0x09323540 _ZN17CMapviewerDtorObjD2Ev=0x093c776c _ZN19CGSurfaceTexManagerD1Ev=0x093604b4 _ZN20CGCityMaterialColorsC1Ev=0x0936b0c0 _ZN6SData3C1ERKS_=0x093602b4 _ZN6SData4C1EP6SData2P6SData3=0x09360348 _ZN6SData5C1Ev=0x09360364 _ZN6SData6C1Ev=0x0936485c _ZTV12CHbDtorObj_7=0x09a172dc _ZdlPv=0x0807e414 */
#pragma interface

class CGSurfaceArea;
class CGSurfaceTextureJobList;
class SData2;

class CMapviewerDtorObj {
public:
    virtual ~CMapviewerDtorObj();
};

class CGSurfaceTexManager {
public:
    ~CGSurfaceTexManager();
    void updateTextures() __asm__("FUN_093601b0");
    int getTextures(const CGSurfaceArea &, int, CGSurfaceTextureJobList &) __asm__("FUN_093607dc");

    char m_data[4];
};

class CHbDtorObj_7 : public CMapviewerDtorObj {
public:
    virtual ~CHbDtorObj_7();

    CGSurfaceTexManager m_4;
};

class SData3 {
public:
    SData3(const SData3 &other);

    char m_data[4];
};

class SData4 {
public:
    SData4(SData2 *object, SData3 *object2);

    signed char m_0;
    char m_unused1[3];
    SData3 m_4;
};

class CGCityTileAreas {
public:
    CGCityTileAreas();

    char m_data[4];
};

class SData5 {
public:
    SData5();

    signed char m_0;
    char m_unused1[3];
    CGCityTileAreas m_4;
};

class CGCityMaterialColors {
public:
    CGCityMaterialColors();

    char m_data[4];
};

class SData6 {
public:
    SData6();

    int m_0;
    CGCityMaterialColors m_4;
};

class SData {
public:
    char m_unused0[4];
    CGSurfaceTexManager m_4;
};

class SData2 {
public:
    signed char m_0;
};

int updateTextures2(SData *data, CGSurfaceArea *gSurfaceArea, int value, CGSurfaceTextureJobList *gSurfaceTextureJobList) __asm__("FUN_0935fe38");

CHbDtorObj_7::~CHbDtorObj_7()
{
}

int updateTextures2(SData *data, CGSurfaceArea *gSurfaceArea, int value, CGSurfaceTextureJobList *gSurfaceTextureJobList)
{
    data->m_4.updateTextures();
    return data->m_4.getTextures(*gSurfaceArea, value, *gSurfaceTextureJobList);
}

SData4::SData4(SData2 *object, SData3 *object2)
    : m_0(object->m_0), m_4(*object2)
{
}

SData5::SData5()
    : m_0(0)
{
}

SData6::SData6()
    : m_0(0)
{
}
