/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CSGTelDevVCardApiNamedObject2=0x0952c818 _ZN14CHBNamedObjectD2Ev=0x084814e8 _ZN29CSGTelDevVCardApiNamedObject2D1Ev=0x0849fe00 _ZN29CSGTelDevVCardApiNamedObject2D0Ev=0x084a05ac _ZdlPv=0x0807e414 _ZTV28CSGTelDevVCardApiNamedObject=0x0952c7f8 _ZN28CSGTelDevVCardApiNamedObjectD1Ev=0x084a0104 _ZN28CSGTelDevVCardApiNamedObjectD0Ev=0x084a05d8 */

#pragma interface

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();
};

class CSGTelDevVCardApiNamedObject : public CHBNamedObject {
public:
    virtual ~CSGTelDevVCardApiNamedObject();
};

class CSGTelDevVCardApiNamedObject2 : public CHBNamedObject {
public:
    virtual ~CSGTelDevVCardApiNamedObject2();
};

CSGTelDevVCardApiNamedObject2::~CSGTelDevVCardApiNamedObject2()
{
}

CSGTelDevVCardApiNamedObject::~CSGTelDevVCardApiNamedObject()
{
}
