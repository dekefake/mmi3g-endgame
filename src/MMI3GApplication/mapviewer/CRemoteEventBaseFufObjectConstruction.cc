/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CRemoteEventBaseFufObject=0x093d52e0 _ZN10CFufObjectC2Ev=0x08084be0 _ZN25CRemoteEventBaseFufObjectC1Ev=0x0807679c */

#pragma interface

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CRemoteEventBaseFufObject : public CFufObject {
public:
    CRemoteEventBaseFufObject();
    virtual ~CRemoteEventBaseFufObject();
};

CRemoteEventBaseFufObject::CRemoteEventBaseFufObject()
{
}
