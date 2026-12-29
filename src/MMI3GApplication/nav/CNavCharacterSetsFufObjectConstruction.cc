/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CNavCharacterSetsFufObject=0x0986af04 _ZN10CFufObjectD2Ev=0x08084bf8 _ZN26CNavCharacterSetsFufObjectD1Ev=0x08e3f7ac _ZN26CNavCharacterSetsFufObjectD0Ev=0x08e3f7cc _ZdlPv=0x0807e414 _ZN26CNavCharacterSetsFufObjectD2Ev=0x08e3f78c */

#pragma interface

class CFufObject {
public:
    virtual ~CFufObject();
};

class CNavCharacterSetsFufObject : public CFufObject {
public:
    virtual ~CNavCharacterSetsFufObject();
};

CNavCharacterSetsFufObject::~CNavCharacterSetsFufObject()
{
}
