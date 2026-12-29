/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CPatternItemTableBaseD1Ev=0x08e67c0c _ZN8CBDDBaseD2Ev=0x08c7c0c8 _ZTV21CPatternItemTableBase=0x0986dfb0 _ZdlPv=0x0807e414 */
#pragma interface

class CBDDBase {
public:
    virtual ~CBDDBase();
};

class CPatternItemTableBase : public CBDDBase {
public:
    virtual ~CPatternItemTableBase();
    void release() __asm__("FUN_08c7c054");
};

CPatternItemTableBase::~CPatternItemTableBase()
{
    release();
}
