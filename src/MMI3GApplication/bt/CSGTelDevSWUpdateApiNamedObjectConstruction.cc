/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV32CSGTelDevSWUpdateApiNamedObject2=0x09537abc _ZN14CHBNamedObjectD2Ev=0x084814e8 _ZN32CSGTelDevSWUpdateApiNamedObject2D1Ev=0x084bc3f0 _ZN32CSGTelDevSWUpdateApiNamedObject2D0Ev=0x084bc8e8 _ZdlPv=0x0807e414 _ZTV31CSGTelDevSWUpdateApiNamedObject=0x09537a9c _ZN31CSGTelDevSWUpdateApiNamedObjectD1Ev=0x084bc5a0 _ZN31CSGTelDevSWUpdateApiNamedObjectD0Ev=0x084bc914 */

#pragma interface

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();
};

class CSGTelDevSWUpdateApiNamedObject : public CHBNamedObject {
public:
    virtual ~CSGTelDevSWUpdateApiNamedObject();
};

class CSGTelDevSWUpdateApiNamedObject2 : public CHBNamedObject {
public:
    virtual ~CSGTelDevSWUpdateApiNamedObject2();
};

CSGTelDevSWUpdateApiNamedObject2::~CSGTelDevSWUpdateApiNamedObject2()
{
}

CSGTelDevSWUpdateApiNamedObject::~CSGTelDevSWUpdateApiNamedObject()
{
}
