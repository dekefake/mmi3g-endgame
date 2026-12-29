/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN25CHBSqlSerializedRecordsetD1Ev=0x08322154 _ZN17CHBDmsTableChangeD2Ev=0x0832d01c _ZN17CHBDmsSqlResponseD1Ev=0x0832dd54 */

class CHBDmsTableChange {
public:
    ~CHBDmsTableChange();

    int m_0[5];
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CHBSqlSerializedRecordset {
public:
    ~CHBSqlSerializedRecordset();

    int m_0;
};

class CHBDmsSqlResponse : public CHBDmsTableChange {
public:
    ~CHBDmsSqlResponse();

private:
    CHBSqlSerializedRecordset m_20;
    int m_24[21];
    CPersistenceIntArray m_108;
};

CHBDmsSqlResponse::~CHBDmsSqlResponse()
{
}
