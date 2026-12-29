/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CNavValueBase=0x09a1a6e4 _ZN13CNavValueBaseD1Ev=0x093745a4 _ZN13CNavValueBaseD0Ev=0x093745bc _ZdlPv=0x0807e414 */

#pragma interface

class CNavValueBase {
public:
    virtual ~CNavValueBase();
};

CNavValueBase::~CNavValueBase()
{
}
