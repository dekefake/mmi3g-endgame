/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV3BDD=0x094eb574 _ZN8CBDDBaseD2Ev=0x08c7c0c8 _ZN3BDDD1Ev=0x083a8218 */

#pragma interface

class CBDDBase {
public:
    virtual ~CBDDBase();
};

class BDD : public CBDDBase {
public:
    virtual ~BDD();
    void release() __asm__("FUN_08c7c054");
};

BDD::~BDD()
{
    release();
}
