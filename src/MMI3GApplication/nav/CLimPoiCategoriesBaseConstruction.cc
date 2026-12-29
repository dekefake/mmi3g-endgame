/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CLimPoiCategoriesBaseBase=0x0991e300 _ZN25CLimPoiCategoriesBaseBaseD2Ev=0x08f09f38 _ZTV21CLimPoiCategoriesBase=0x0991e2f0 _ZN25CLimPoiCategoriesBaseBaseC2Ev=0x08f0ae04 _ZN21CLimPoiCategoriesBaseC2Ev=0x08f0ae1c */

#pragma interface

class CLimPoiCategoriesBaseBase {
public:
    CLimPoiCategoriesBaseBase();
    virtual ~CLimPoiCategoriesBaseBase();

    int m_4[8];
};

class CLimPoiCategoriesBase : public CLimPoiCategoriesBaseBase {
public:
    CLimPoiCategoriesBase();
    virtual ~CLimPoiCategoriesBase();

    int m_36;
};

CLimPoiCategoriesBaseBase::~CLimPoiCategoriesBaseBase()
{
}

CLimPoiCategoriesBase::CLimPoiCategoriesBase()
{
    m_36 = 0;
}
