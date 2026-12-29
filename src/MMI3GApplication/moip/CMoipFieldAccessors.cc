/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMoipRecordA {
public:
    int opA() __asm__("FUN_08182004");

    int m_padA[10];
    int m_valA;
};

int CMoipRecordA::opA()
{
    int t1 = m_valA;
    return t1 + 17;
}

class CMoipRecordB {
public:
    void opB(const long long * b) __asm__("FUN_08df57c8");

    int m_valA;
    long long m_valB;
};

void CMoipRecordB::opB(const long long * b)
{
    m_valA = 7;
    m_valB = *b;
}
