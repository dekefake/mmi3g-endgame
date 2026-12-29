/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CLwtTripStarterC1Ev=0x08f09d8a _ZTV21CLimPoiCategoriesBase=0x0991e2f0 _ZN25CLimPoiCategoriesBaseBaseD2Ev=0x08f09f38 _ZN21CLimPoiCategoriesBaseD2Ev=0x08f09f50 _ZTV17CLimPoiCategories=0x0991e2e0 _ZN21CLimPoiCategoriesBaseC2Ev=0x08f0ae1c _ZN17CLimPoiCategoriesC1Ev=0x08f0ae44 _ZN13CLimRectangleC2Ev=0x08f09b6c _ZN12CRequestAreaC1Ev=0x08f0b484 */

#pragma interface

class CLimPoiCategoriesBaseBase {
public:
    virtual ~CLimPoiCategoriesBaseBase();
};

class CLimPoiCategoriesBase : public CLimPoiCategoriesBaseBase {
public:
    CLimPoiCategoriesBase();
    virtual ~CLimPoiCategoriesBase();
};

class CLimPoiCategories : public CLimPoiCategoriesBase {
public:
    CLimPoiCategories();
    virtual ~CLimPoiCategories();
};

class CLimRectangle {
public:
    CLimRectangle();

    int m_0;
};

class CLwtTripStarter {
public:
    CLwtTripStarter();

    int m_0;
    int m_4;
    int m_8;
};

class CRequestArea : public CLimRectangle {
public:
    CRequestArea();
};

CLwtTripStarter::CLwtTripStarter()
{
    m_0 = 0;
    m_8 = -1;
}

CLimPoiCategoriesBase::~CLimPoiCategoriesBase()
{
}

CLimPoiCategories::CLimPoiCategories()
{
}

CRequestArea::CRequestArea()
{
}
