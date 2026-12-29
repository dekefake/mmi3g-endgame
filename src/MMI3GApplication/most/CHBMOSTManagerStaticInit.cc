/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_mostDispatcher=0x080641b4 _GLOBAL__I_mostDispatcher=0x08064198 _Z41__static_initialization_and_destruction_0ii=0x08064110 _ZN20CMostDispatcherLocalC1Ev=0x08063db8 _ZN20CMostDispatcherLocalD1Ev=0x080640f0 mostDispatcher=0x09a6af60 */
class CMostDispatcherLocal {
public:
    CMostDispatcherLocal();
    ~CMostDispatcherLocal();

private:
    int m_data[4];
};

CMostDispatcherLocal mostDispatcher;
