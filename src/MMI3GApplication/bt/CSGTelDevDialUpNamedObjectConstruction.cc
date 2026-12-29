/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CSGTelDevDialUpNamedObject=0x0952bf9c _ZN14CHBNamedObjectD2Ev=0x084814e8 _ZN26CSGTelDevDialUpNamedObjectD1Ev=0x0849ec84 _ZN26CSGTelDevDialUpNamedObjectD0Ev=0x0849f26c _ZdlPv=0x0807e414 */

#pragma interface

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();
};

class CSGTelDevDialUpNamedObject : public CHBNamedObject {
public:
    virtual ~CSGTelDevDialUpNamedObject();
};

CSGTelDevDialUpNamedObject::~CSGTelDevDialUpNamedObject()
{
}
