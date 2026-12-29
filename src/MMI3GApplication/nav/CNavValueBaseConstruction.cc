/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CNavValueBase=0x09a1a6e4 _ZN13CNavValueBaseC2Ev=0x09374574 _ZN13CNavValueBaseD2Ev=0x0937458c */

#pragma interface

class CNavValueBase {
public:
    CNavValueBase();
    virtual ~CNavValueBase();
};

CNavValueBase::CNavValueBase()
{
}

CNavValueBase::~CNavValueBase()
{
}
