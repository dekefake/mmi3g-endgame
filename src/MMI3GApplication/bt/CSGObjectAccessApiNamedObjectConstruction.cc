/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CSGObjectAccessApiNamedObject=0x0952b7a0 _ZN14CHBNamedObjectD2Ev=0x084814e8 _ZN29CSGObjectAccessApiNamedObjectD1Ev=0x08493fec _ZN29CSGObjectAccessApiNamedObjectD0Ev=0x0849bb1c _ZdlPv=0x0807e414 _ZTV30CSGObjectAccessApiNamedObject2=0x0952b7d0 _ZN30CSGObjectAccessApiNamedObject2D1Ev=0x08494130 _ZN30CSGObjectAccessApiNamedObject2D0Ev=0x0849bb48 */

#pragma interface

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();
};

class CSGObjectAccessApiNamedObject : public CHBNamedObject {
public:
    virtual ~CSGObjectAccessApiNamedObject();
};

class CSGObjectAccessApiNamedObject2 : public CHBNamedObject {
public:
    virtual ~CSGObjectAccessApiNamedObject2();
};

CSGObjectAccessApiNamedObject::~CSGObjectAccessApiNamedObject()
{
}

CSGObjectAccessApiNamedObject2::~CSGObjectAccessApiNamedObject2()
{
}
