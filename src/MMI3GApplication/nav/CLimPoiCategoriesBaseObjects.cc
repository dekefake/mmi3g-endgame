/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CLimPoiCategoriesBase=0x0991e2f0 _ZN25CLimPoiCategoriesBaseBaseD2Ev=0x08f09f38 _ZN21CLimPoiCategoriesBaseD1Ev=0x08f09f70 _ZN21CLimPoiCategoriesBaseD0Ev=0x08f09f90 _ZdlPv=0x0807e414 */

#pragma interface

class CLimPoiCategoriesBaseBase {
public:
    virtual ~CLimPoiCategoriesBaseBase();
};

class CLimPoiCategoriesBase : public CLimPoiCategoriesBaseBase {
public:
    virtual ~CLimPoiCategoriesBase();
};

CLimPoiCategoriesBase::~CLimPoiCategoriesBase()
{
}
