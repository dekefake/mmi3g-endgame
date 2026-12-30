/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_gGSMAlphabet=0x08f7953c _GLOBAL__I_gGSMAlphabet=0x08f79520 _Z41__static_initialization_and_destruction_0ii=0x08f794c4 _ZN13CGGSMAlphabetC1Ev=0x08f7b2c0 _ZN13CGGSMAlphabetD1Ev=0x08f7ad00 gGSMAlphabet=0x09d76b0c */
class CGGSMAlphabet {
public:
    CGGSMAlphabet();
    ~CGGSMAlphabet();

private:
    int m_data[9];
};

CGGSMAlphabet gGSMAlphabet;
