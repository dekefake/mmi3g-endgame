/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CHBSqlJob=0x09488984 _ZN6CHBJobC2Ev=0x08c78038 _ZN12CHBSqlResultC1Ei=0x08323508 _ZN9CHBSqlJobC2EiiP14CHBSqlDatabase=0x08321cc0 _ZN17CHBSqlTransactionC1EP14CHBSqlDatabase=0x08321df4 _ZN14CBinaryRefBaseC2Ev=0x08322d94 _ZN12CHBBinaryRefC1EP15CHBBinaryBuffer=0x08322db8 */

#pragma interface

class CHBBinaryBuffer;
class CHBSqlDatabase;

class CBinaryRefBase {
public:
    CBinaryRefBase();

    int m_0;
};

class CHBBinaryRef : public CBinaryRefBase {
public:
    CHBBinaryRef(CHBBinaryBuffer *binaryBuffer);
};

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();

    int m_4[8];
};

class CHBSqlResult {
public:
    CHBSqlResult(int value);

    int m_0;
};

class CHBSqlJob : public CHBJob {
public:
    CHBSqlJob(int value1, int value2, CHBSqlDatabase *sqlDatabase);
    virtual ~CHBSqlJob();

    int m_36;
    int m_40;
    CHBSqlDatabase *m_44;
    int m_48;
    CHBSqlResult m_52;
};

class CHBSqlTransaction {
public:
    CHBSqlTransaction(CHBSqlDatabase *sqlDatabase);

    CHBSqlDatabase *m_0;
    int m_4;
};

CHBSqlJob::CHBSqlJob(int value1, int value2, CHBSqlDatabase *sqlDatabase)
    : m_36(value1), m_40(value2), m_44(sqlDatabase), m_48(0), m_52(0)
{
}

CHBSqlTransaction::CHBSqlTransaction(CHBSqlDatabase *sqlDatabase)
{
    m_0 = sqlDatabase;
    m_4 = 0;
}

CHBBinaryRef::CHBBinaryRef(CHBBinaryBuffer *binaryBuffer)
{
}
