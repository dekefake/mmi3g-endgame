/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTextData {
public:
    int opB() __asm__("FUN_0805ef50");

    int m_padA[5];
    unsigned short m_valA;
};

int CHBTextData::opB()
{
    unsigned short t1 = m_valA;
    return t1 + 1;
}

class CMostRecordC {
public:
    void opC(const signed char * b, const int * c) __asm__("FUN_08065afa");

    signed char m_valA;
    char m_padA[3];
    int m_valB;
};

void CMostRecordC::opC(const signed char * b, const int * c)
{
    signed char t1 = *b;
    m_valA = t1;
    int t2 = *c;
    m_valB = t2;
}

struct SMostRecordDSubA {
    int m_padA[1];
    unsigned char m_valA;
};

class CObjectPushWriter {
public:
    unsigned char fblockId() __asm__("FUN_089d9f2a");

    int m_padA[9];
    SMostRecordDSubA * m_ptrA;
};

unsigned char CObjectPushWriter::fblockId()
{
    SMostRecordDSubA *t1 = m_ptrA;
    unsigned char t2 = t1->m_valA;
    return t2;
}

struct SMostRecordESubA {
    char m_padA[5];
    unsigned char m_valA;
};

class CObjectPushWriterE {
public:
    unsigned char instanceId() __asm__("FUN_089d9f40");

    int m_padA[9];
    SMostRecordESubA * m_ptrA;
};

unsigned char CObjectPushWriterE::instanceId()
{
    SMostRecordESubA *t1 = m_ptrA;
    unsigned char t2 = t1->m_valA;
    return t2;
}

struct SMostRecordFSubA {
    int m_padA[1];
    unsigned char m_valA;
};

class CPhoneWriter {
public:
    unsigned char fblockId() __asm__("FUN_089e73b4");

    int m_padA[110];
    SMostRecordFSubA * m_ptrA;
};

unsigned char CPhoneWriter::fblockId()
{
    SMostRecordFSubA *t1 = m_ptrA;
    unsigned char t2 = t1->m_valA;
    return t2;
}

struct SMostRecordGSubA {
    char m_padA[5];
    unsigned char m_valA;
};

class CPhoneWriterG {
public:
    unsigned char instanceId() __asm__("FUN_089e73ce");

    int m_padA[110];
    SMostRecordGSubA * m_ptrA;
};

unsigned char CPhoneWriterG::instanceId()
{
    SMostRecordGSubA *t1 = m_ptrA;
    unsigned char t2 = t1->m_valA;
    return t2;
}

class CMostRecordH {
public:
    int opH(signed char * b) __asm__("FUN_08f783ac");

    char m_padA[369];
    signed char m_valA;
};

int CMostRecordH::opH(signed char * b)
{
    signed char t1 = m_valA;
    *b = t1;
    return 0;
}
