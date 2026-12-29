/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV34CSGTelDevVersionInfoApiNamedObject=0x0952e410 _ZN14CHBNamedObjectD2Ev=0x084814e8 _ZN34CSGTelDevVersionInfoApiNamedObjectD1Ev=0x084a6b20 _ZN34CSGTelDevVersionInfoApiNamedObjectD0Ev=0x084a6d10 _ZdlPv=0x0807e414 */

#pragma interface

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();
};

class CSGTelDevVersionInfoApiNamedObject : public CHBNamedObject {
public:
    virtual ~CSGTelDevVersionInfoApiNamedObject();
};

CSGTelDevVersionInfoApiNamedObject::~CSGTelDevVersionInfoApiNamedObject()
{
}
