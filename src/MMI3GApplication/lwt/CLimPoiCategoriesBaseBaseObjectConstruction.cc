/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CLimPoiCategoriesBaseBaseObject=0x0991dc2c _ZN20CCdmFileHandleObjectD2Ev=0x08ebbb60 _ZN31CLimPoiCategoriesBaseBaseObjectD1Ev=0x08f0731c _ZN31CLimPoiCategoriesBaseBaseObjectD0Ev=0x08f0733c _ZdlPv=0x0807e414 _ZN31CLimPoiCategoriesBaseBaseObjectD2Ev=0x08f072fc */

#pragma interface

class CCdmFileHandleObject {
public:
    virtual ~CCdmFileHandleObject();
};

class CLimPoiCategoriesBaseBaseObject : public CCdmFileHandleObject {
public:
    virtual ~CLimPoiCategoriesBaseBaseObject();
};

CLimPoiCategoriesBaseBaseObject::~CLimPoiCategoriesBaseBaseObject()
{
}
