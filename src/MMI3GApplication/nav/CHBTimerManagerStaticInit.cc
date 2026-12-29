/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_timerManager=0x08094880 _GLOBAL__I_timerManager=0x08094864 _Z41__static_initialization_and_destruction_0ii=0x080947dc _ZN20CHBTimerManagerLocalC1Ev=0x08094798 _ZN20CHBTimerManagerLocalD1Ev=0x080947bc timerManager=0x09a6b88c */
class CHBTimerManagerLocal {
public:
    CHBTimerManagerLocal();
    ~CHBTimerManagerLocal();

private:
    int m_data[4];
};

CHBTimerManagerLocal timerManager;
