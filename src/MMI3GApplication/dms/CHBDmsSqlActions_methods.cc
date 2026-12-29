/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CDmsStatementC1Ev=0x08309a08 _ZN13CDmsStatementC2Ei=0x08309a28 _ZN14CNavStringListC1Ev=0x080642b0 _ZN16CDmsRequestEntryC1Ei=0x08315e74 _ZN16CHBSqlStringListC1ERKS_=0x0806c508 _ZN19CHBDmsStatementDataC1ERK16CHBSqlStringList=0x08315b9c atomic_add=0x0804992c */
class CHBInputStream;
class CHBDmsSqlRequestPartB;
class CHbForwarder_12;
class CDmsUpdate;
class CDmsForwarder_3;
class CDmsSelect;

class CHBOutputStream {
public:
    int update2(CHBInputStream *) __asm__("FUN_08315694");
    int update6(CHBInputStream *) __asm__("FUN_08315fc8");
};

class CHBDmsSqlRequestPartA {
public:
    int m_0;
};

class CHBInputStream {
public:
    CHBInputStream *query2(CHBInputStream *data) __asm__("FUN_0831578c");
    CHBInputStream *query4(CHBInputStream *object) __asm__("FUN_083160d0");
};

class CHBDmsMultiStatementInfo {
public:
    CHbForwarder_12 *getValue() __asm__("FUN_08315314");
    void add(const CDmsUpdate &update) __asm__("FUN_08315a88");
};

class CDmsStatement {
public:
    CDmsStatement(int);
    CDmsStatement();
    ~CDmsStatement();

    char m_data0[64];
};

class CHBSqlStringList {
public:
    CHBSqlStringList(const CHBSqlStringList &other);
    ~CHBSqlStringList();

    char m_data0[16];
};

class CHBDmsStatementData : public CDmsStatement {
public:
    CHBDmsStatementData(const CHBSqlStringList &hbSqlStringList);

    CHBSqlStringList m_64;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
};

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data[4];
};

class CDmsRequestEntry {
public:
    CDmsRequestEntry(int value);
    int update5(int) __asm__("FUN_08315e1c");

    CDmsStatement m_0;
    CNavStringList m_64;
};

class CHBDmsStatementInfo {
public:
    CDmsForwarder_3 *forward2() __asm__("FUN_08315cb4");
    void add2(const CDmsSelect &select) __asm__("FUN_08316648");
};

class CHBPairList {
public:
    int update3(CHBInputStream &) __asm__("FUN_0806c67c");

    char m_data0[16];
};

class SData {
public:
    int update4(CHBInputStream *) __asm__("FUN_08315718");

    char m_unused0[36];
    CHBPairList m_36;
    long m_52;
    long m_56;
    long m_60;
};

class CHbForwarder_12 {
public:
    int forward(const CDmsUpdate *) __asm__("FUN_08315a74");
};

class SData2 {
public:
    int update7(CHBInputStream *) __asm__("FUN_0831605c");

    char m_unused0[64];
    CHBPairList m_64;
    long m_80;
    long m_84;
    long m_88;
    unsigned m_92;
};

class CDmsForwarder_3 {
public:
    int forward3(const CDmsSelect *) __asm__("FUN_08316634");
};

extern "C" {
int atomic_add(int, int);
}

int query(int value) __asm__("FUN_083152ec");
CHBInputStream *update(const int &) __asm__("FUN_08315358");
CHBInputStream *query2(CHBInputStream *stream, SData *data) __asm__("FUN_0831578c");
int query3(int value) __asm__("FUN_08315c34");
CHBInputStream *dmsAllocRequestId(const CHBDmsSqlRequestPartB *) __asm__("FUN_08315c5c");
CHBInputStream *query4(CHBInputStream *stream, SData2 *object) __asm__("FUN_083160d0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSqlRequestPartA &value) __asm__("FUN_083156ec");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsSqlRequestPartA &value) __asm__("FUN_083157e4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSqlRequestPartB &value) __asm__("FUN_08316030");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsSqlRequestPartB &value) __asm__("FUN_08316138");

int query(int value)
{
    return atomic_add(value, 1);
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSqlRequestPartA &value)
{
    stream.update2(update(value.m_0));
    return stream;
}

CHBInputStream *query2(CHBInputStream *stream, SData *data)
{
    data->m_36.update3(*stream);
    data->update4(stream);
    *stream >> data->m_52;
    *stream >> data->m_56;
    *stream >> data->m_60;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsSqlRequestPartA &value)
{
    stream.query2(update(value.m_0));
    return stream;
}

void CHBDmsMultiStatementInfo::add(const CDmsUpdate &update)
{
    getValue()->forward(&update);
}

CHBDmsStatementData::CHBDmsStatementData(const CHBSqlStringList &hbSqlStringList)
    : CDmsStatement(10), m_64(hbSqlStringList), m_80(0), m_84(-1), m_88(-1), m_92(0)
{
}

int query3(int value)
{
    return atomic_add(value, 1);
}

CDmsRequestEntry::CDmsRequestEntry(int value)
{
    update5(value);
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSqlRequestPartB &value)
{
    stream.update6(dmsAllocRequestId(&value));
    return stream;
}

CHBInputStream *query4(CHBInputStream *stream, SData2 *object)
{
    object->m_64.update3(*stream);
    object->update7(stream);
    *stream >> object->m_80;
    *stream >> object->m_84;
    *stream >> object->m_88;
    *stream >> object->m_92;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBDmsSqlRequestPartB &value)
{
    stream.query4(dmsAllocRequestId(&value));
    return stream;
}

void CHBDmsStatementInfo::add2(const CDmsSelect &select)
{
    forward2()->forward3(&select);
}
