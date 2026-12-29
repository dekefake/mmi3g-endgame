/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CDiagBase1C2Ev=0x093a6430 _ZTV12CRBDiagBlock=0x09a2529c _ZN12CRBDiagBlockC1Ev=0x093ac814 */

#pragma interface

class CDiagBase1 {
public:
    CDiagBase1();
    virtual void vf0();
};

class CRBDiagBlock : public CDiagBase1 {
public:
    CRBDiagBlock();
    virtual void vf0();
};
CRBDiagBlock::CRBDiagBlock()
{
}
