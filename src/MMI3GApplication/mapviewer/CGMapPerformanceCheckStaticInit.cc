/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_mapTestTimers=0x0935b7d8 _GLOBAL__I_mapTestTimers=0x0935b7bc _Z41__static_initialization_and_destruction_0ii=0x0935b760 _ZN15CGMapTestTimersC1Ev=0x0935b460 _ZN15CGMapTestTimersD1Ev=0x0935b5d4 mapTestTimers=0x09d8bb34 */
class CGMapTestTimers {
public:
    CGMapTestTimers();
    ~CGMapTestTimers();

private:
    int m_data[3];
};

CGMapTestTimers mapTestTimers;
