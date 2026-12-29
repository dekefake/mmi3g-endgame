/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CNavCharacterSetsFufObject=0x0986af04 _ZN10CFufObjectC2Ev=0x08084be0 _ZN26CNavCharacterSetsFufObjectC1Ev=0x08e3f768 */

#pragma interface

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CNavCharacterSetsFufObject : public CFufObject {
public:
    CNavCharacterSetsFufObject();
    virtual ~CNavCharacterSetsFufObject();
};

CNavCharacterSetsFufObject::CNavCharacterSetsFufObject()
{
}
