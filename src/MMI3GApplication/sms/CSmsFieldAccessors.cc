/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SSmsRecordASubA {
    int m_padA[92];
    signed char m_valA;
};

class CSmsRecordA {
public:
    int opA(const signed char * b) __asm__("FUN_08f79f2c");

    int m_padA[1];
    SSmsRecordASubA * m_ptrA;
};

int CSmsRecordA::opA(const signed char * b)
{
    SSmsRecordASubA *t1 = m_ptrA;
    signed char t2 = *b;
    t1->m_valA = t2;
    return 0;
}

struct SSmsRecordBSubA {
    int m_padA[92];
    signed char m_valA;
};

class CSmsRecordB {
public:
    int opB(const signed char * b) __asm__("FUN_08f7a520");

    int m_padA[1];
    SSmsRecordBSubA * m_ptrA;
};

int CSmsRecordB::opB(const signed char * b)
{
    SSmsRecordBSubA *t1 = m_ptrA;
    signed char t2 = *b;
    t1->m_valA = t2;
    return 0;
}
