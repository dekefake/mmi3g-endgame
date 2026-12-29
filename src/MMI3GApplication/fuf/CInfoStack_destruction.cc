/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CInfoStackD1Ev=0x08e72da8 _ZN8CBDDBaseD2Ev=0x08c7c0c8 _ZTV10CInfoStack=0x0986e874 _ZdlPv=0x0807e414 */
#pragma interface

class CBDDBase {
public:
    virtual ~CBDDBase();
};

class CInfoStack : public CBDDBase {
public:
    virtual ~CInfoStack();
    void release() __asm__("FUN_08c7c054");
};

CInfoStack::~CInfoStack()
{
    release();
}
