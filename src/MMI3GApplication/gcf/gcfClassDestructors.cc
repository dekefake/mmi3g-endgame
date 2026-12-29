/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9O08fbfa90=0x0996ee1c _ZN9O08fbfa90D1Ev=0x08fd1518 _ZN9O08fbfa90D0Ev=0x08fd1538 _ZN13CGcfDtorBase1D2Ev=0x0923a89c _ZdlPv=0x0807e414 */

#pragma interface

class CGcfDtorBase1 {
public:
    virtual ~CGcfDtorBase1();
};

class O08fbfa90 : public CGcfDtorBase1 {
public:
    virtual ~O08fbfa90();
};
O08fbfa90::~O08fbfa90()
{
}
