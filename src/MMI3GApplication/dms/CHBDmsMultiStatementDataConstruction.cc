/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN18CDmsMultiStatementD2Ev=0x083079ac _ZN24CHBDmsMultiStatementDataD1Ev=0x083155f8 _ZN13CDmsStatementD2Ev=0x083078fc _ZN19CHBDmsStatementDataD1Ev=0x08315f2c */

class CDmsMultiStatement {
public:
    ~CDmsMultiStatement();

    int m_0[9];
};

class CDmsStatement {
public:
    ~CDmsStatement();

    int m_0[16];
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CHBDmsMultiStatementData : public CDmsMultiStatement {
public:
    ~CHBDmsMultiStatementData();
    void release() __asm__("FUN_083155c4");

    CHBSqlStringList m_36;
};

class CHBDmsStatementData : public CDmsStatement {
public:
    ~CHBDmsStatementData();
    void release() __asm__("FUN_08315ef8");

    CHBSqlStringList m_64;
};

CHBDmsMultiStatementData::~CHBDmsMultiStatementData()
{
    release();
}

CHBDmsStatementData::~CHBDmsStatementData()
{
    release();
}
