/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_global0907f7cc=0x0907f840 _GLOBAL__I_global0907f7cc=0x0907f824 _Z41__static_initialization_and_destruction_0ii=0x0907f7c8 _ZN9SphGlobalC1Ev=0x0907d6c0 _ZN9SphGlobalD1Ev=0x0907e804 global0907f7cc=0x09d7e3e8 */
class SphGlobal {
public:
    SphGlobal();
    ~SphGlobal();

private:
    int m_data;
};

SphGlobal global0907f7cc;
