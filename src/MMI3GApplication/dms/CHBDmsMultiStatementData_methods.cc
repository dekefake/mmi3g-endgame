/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListC1ERKS_=0x0806c508 _ZN18CDmsMultiStatementC2Ei=0x083151b0 _ZN24CHBDmsMultiStatementDataC1ERK16CHBSqlStringList=0x08315258 */
class CHBOutputStream;

class CDmsMultiStatement {
public:
    CDmsMultiStatement(int);

    char m_data0[36];
};

class CHBSqlStringList {
public:
    CHBSqlStringList(const CHBSqlStringList &other);
    void clear() __asm__("FUN_0806e1c4");

    char m_data0[16];
};

class CHBDmsMultiStatementData : public CDmsMultiStatement {
public:
    CHBDmsMultiStatementData(const CHBSqlStringList &hbSqlStringList);
    void release() __asm__("FUN_083155c4");

    CHBSqlStringList m_36;
    int m_52;
    int m_56;
    int m_60;
};

class CHBPairList {
public:
    int update2(CHBOutputStream &) __asm__("FUN_0806c720");

    char m_data0[16];
};

class SData2 {
public:
    int update3(CHBOutputStream *) __asm__("FUN_0831562c");

    char m_unused0[36];
    CHBPairList m_36;
    long m_52;
    long m_56;
    long m_60;
};

class SData {
public:
    int update4(CHBOutputStream *) __asm__("FUN_08315f60");

    char m_unused0[64];
    CHBPairList m_64;
    long m_80;
    long m_84;
    long m_88;
    unsigned m_92;
};

void update(CHBDmsMultiStatementData *) __asm__("FUN_08315588");
CHBOutputStream *query(CHBOutputStream *stream, SData2 *object) __asm__("FUN_08315694");
CHBOutputStream *query2(CHBOutputStream *stream, SData *data) __asm__("FUN_08315fc8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");

CHBDmsMultiStatementData::CHBDmsMultiStatementData(const CHBSqlStringList &hbSqlStringList)
    : CDmsMultiStatement(10), m_36(hbSqlStringList), m_52(0), m_56(-1), m_60(-1)
{
}

void CHBDmsMultiStatementData::release()
{
    update(this);
    m_36.clear();
    m_52 = 0;
    m_56 = -1;
    m_60 = -1;
}

CHBOutputStream *query(CHBOutputStream *stream, SData2 *object)
{
    object->m_36.update2(*stream);
    object->update3(stream);
    *stream << object->m_52;
    *stream << object->m_56;
    *stream << object->m_60;
    return stream;
}

CHBOutputStream *query2(CHBOutputStream *stream, SData *data)
{
    data->m_64.update2(*stream);
    data->update4(stream);
    *stream << data->m_80;
    *stream << data->m_84;
    *stream << data->m_88;
    *stream << data->m_92;
    return stream;
}
