/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_hBDmsSqlFacadeMux=0x08f60eb8 _GLOBAL__I_hBDmsSqlFacadeMux=0x08f60e9c _Z41__static_initialization_and_destruction_0ii=0x08f60e14 _ZN18CHBDmsSqlFacadeMuxC1Ev=0x08f603b4 _ZN18CHBDmsSqlFacadeMuxD1Ev=0x08f60df4 hBDmsSqlFacadeMux=0x09d7695c */
class CHBDmsSqlFacadeMux {
public:
    CHBDmsSqlFacadeMux();
    ~CHBDmsSqlFacadeMux();

private:
    int m_data[4];
};

CHBDmsSqlFacadeMux hBDmsSqlFacadeMux;
