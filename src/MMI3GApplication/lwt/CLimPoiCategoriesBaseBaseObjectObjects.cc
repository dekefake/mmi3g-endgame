/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CLimPoiCategoriesBaseBaseObject=0x0991dc2c _ZN35CLimPoiCategoriesBaseBaseObjectBaseC2Ev=0x08ebbb08 _ZN35CLimPoiCategoriesBaseBaseObjectDataC1Ev=0x08f09248 _ZN36CLimPoiCategoriesBaseBaseObjectData2C1Ev=0x08f09264 _ZN31CLimPoiCategoriesBaseBaseObjectC1Ev=0x08f09280 */

#pragma interface

class CLimPoiCategoriesBaseBaseObjectBase {
public:
    CLimPoiCategoriesBaseBaseObjectBase();
    virtual ~CLimPoiCategoriesBaseBaseObjectBase();

    int m_4[5946];
};

class CLimPoiCategoriesBaseBaseObjectData {
public:
    CLimPoiCategoriesBaseBaseObjectData();

    int m_0;
};

class CLimPoiCategoriesBaseBaseObjectData2 {
public:
    CLimPoiCategoriesBaseBaseObjectData2();

    int m_0;
};

class CLimPoiCategoriesBaseBaseObject : public CLimPoiCategoriesBaseBaseObjectBase {
public:
    CLimPoiCategoriesBaseBaseObject();
    virtual ~CLimPoiCategoriesBaseBaseObject();

private:
    CLimPoiCategoriesBaseBaseObjectData m_23788;
    int m_23792[1122];
    CLimPoiCategoriesBaseBaseObjectData2 m_28280;
};

CLimPoiCategoriesBaseBaseObject::CLimPoiCategoriesBaseBaseObject()
{
}
