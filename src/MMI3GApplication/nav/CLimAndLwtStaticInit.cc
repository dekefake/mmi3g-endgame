/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_lim=0x08efa034 _GLOBAL__I_lim=0x08efa018 _Z41__static_initialization_and_destruction_0ii=0x08ef9fbc _ZN4CLimC1Ev=0x08efa114 _ZN4CLimD1Ev=0x08efa1b8 lim=0x09d32ea4 */
class CLim {
public:
    CLim();
    ~CLim();

private:
    int m_data[20005];
};

CLim lim;
