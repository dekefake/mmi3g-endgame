/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_mostConfigManager=0x080659d8 _GLOBAL__I_mostConfigManager=0x080659bc _Z41__static_initialization_and_destruction_0ii=0x08065808 _ZN23CMostConfigManagerLocalC1Ev=0x08064338 _ZN23CMostConfigManagerLocalD1Ev=0x080657e8 mostConfigManager=0x09a6af70 */
class CMostConfigManagerLocal {
public:
    CMostConfigManagerLocal();
    ~CMostConfigManagerLocal();

private:
    int m_data[4];
};

CMostConfigManagerLocal mostConfigManager;
