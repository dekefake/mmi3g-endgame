/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_mostConfigManager=0x08c59bc0 _GLOBAL__I_mostConfigManager=0x08c59ba4 _Z41__static_initialization_and_destruction_0ii=0x08c59b1c _ZN26CHBMOSTConfigManagerStaticC1Ev=0x08c58fe4 _ZN26CHBMOSTConfigManagerStaticD1Ev=0x08c59afc mostConfigManager=0x09d0a818 */
class CHBMOSTConfigManagerStatic {
public:
    CHBMOSTConfigManagerStatic();
    ~CHBMOSTConfigManagerStatic();

private:
    int m_data[4];
};

CHBMOSTConfigManagerStatic mostConfigManager;
