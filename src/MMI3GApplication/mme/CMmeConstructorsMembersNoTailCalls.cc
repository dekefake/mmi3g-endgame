/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CDvdObjectC1Ev=0x085f10dc _ZN14CDvdObjectBaseC2Ev=0x08f8e180 _ZTV10CDvdObject=0x09599fec .LC0=0x09599ffc */
#include "CHBString.h"

#pragma interface

class CDvdObject;
class CDvdObjectBase;

class CDvdObjectBase {
public:
    CDvdObjectBase();
    virtual ~CDvdObjectBase();

    CHBString m_4;
};

class CDvdObject : public CDvdObjectBase {
public:
    virtual ~CDvdObject();
    CDvdObject();
};

CDvdObject::CDvdObject()
{
    m_4 = "/srv/hbdrv0";
}
