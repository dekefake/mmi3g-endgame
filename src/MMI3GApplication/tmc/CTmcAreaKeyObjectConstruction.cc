/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CTmcAreaKeyObject=0x093e7ccc _ZN21CTmcAreaKeyObjectBaseC2Ev=0x08d7b9e4 _ZN17CTmcAreaKeyObjectC1Ev=0x080fb8d4 */

#pragma interface

class CTmcAreaKeyObjectBase {
public:
    CTmcAreaKeyObjectBase();
    virtual ~CTmcAreaKeyObjectBase();
};

class CTmcAreaKeyObject : public CTmcAreaKeyObjectBase {
public:
    CTmcAreaKeyObject();
    virtual ~CTmcAreaKeyObject();
};

CTmcAreaKeyObject::CTmcAreaKeyObject()
{
}
