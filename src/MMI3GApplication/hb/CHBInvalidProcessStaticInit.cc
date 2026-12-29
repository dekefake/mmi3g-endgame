/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_invalidProcess=0x08072744 _GLOBAL__I_invalidProcess=0x08072728 _Z41__static_initialization_and_destruction_0ii=0x080726f4 _ZN10CHBProcessC1Ev=0x08072630 invalidProcess=0x09a6b37c */
class CHBProcess {
public:
    CHBProcess();
    ~CHBProcess() {}

private:
    int m_data[2];
};

CHBProcess invalidProcess;
