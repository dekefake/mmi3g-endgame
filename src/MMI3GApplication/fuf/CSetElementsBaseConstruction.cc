/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSetElementsBase=0x0986e804 _ZN10CFufObjectD2Ev=0x08084bf8 _ZN16CSetElementsBaseD1Ev=0x08e729c8 _ZN16CSetElementsBaseD0Ev=0x08e729e8 _ZdlPv=0x0807e414 _ZTV14CTypeMapObject=0x0986e820 _ZN14CTypeMapObjectD1Ev=0x08e72a54 _ZN14CTypeMapObjectD0Ev=0x08e72a6c _ZN14CTypeMapObjectD2Ev=0x08e72a3c */

#pragma interface

class CFufObject {
public:
    virtual ~CFufObject();
};

class CSetElementsBase : public CFufObject {
public:
    virtual ~CSetElementsBase();
};

class CTypeMapObject {
public:
    virtual ~CTypeMapObject();
};

CSetElementsBase::~CSetElementsBase()
{
}

CTypeMapObject::~CTypeMapObject()
{
}
