/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SPersistenceRecordASubA {
    int m_padA[2];
    int m_valA;
};

class CPersistencyFileHeader {
public:
    int size() __asm__("FUN_08522024");

    int m_padA[2];
    SPersistenceRecordASubA * m_ptrA;
};

int CPersistencyFileHeader::size()
{
    SPersistenceRecordASubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    return t2 + 4;
}

class CPersistencyDataSetStreams {
public:
    int doSetId(int b) __asm__("FUN_08c7bdd4");

    int m_raw;
};

int CPersistencyDataSetStreams::doSetId(int b)
{
    return b;
}
