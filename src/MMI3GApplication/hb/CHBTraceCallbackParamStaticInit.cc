/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_nullEventCreator=0x0807c8e4 _GLOBAL__I_nullEventCreator=0x0807c8c8 _Z41__static_initialization_and_destruction_0ii=0x0807c86c _ZN19CHBNullEventCreatorC1Ev=0x0807c7c0 _ZN19CHBNullEventCreatorD1Ev=0x0807c7e4 nullEventCreator=0x09a6b554 */
class CHBNullEventCreator {
public:
    CHBNullEventCreator();
    ~CHBNullEventCreator();

private:
    int m_data;
};

CHBNullEventCreator nullEventCreator;
