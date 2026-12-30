/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_dmsTransaction=0x0831ef10 _GLOBAL__I_dmsTransaction=0x0831eef4 _Z41__static_initialization_and_destruction_0ii=0x0831eda4 _ZN22CHBDmsTransactionLocalC1Ev=0x0831dd5c _ZN22CHBDmsTransactionLocalD1Ev=0x0831ed84 dmsTransaction=0x09cd8bcc */
class CHBDmsTransactionLocal {
public:
    CHBDmsTransactionLocal();
    ~CHBDmsTransactionLocal();

private:
    int m_data[4];
};

CHBDmsTransactionLocal dmsTransaction;
