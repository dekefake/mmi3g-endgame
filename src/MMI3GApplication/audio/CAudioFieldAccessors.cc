/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioRecordA {
public:
    void opA(int b, int c, int d, int s0) __asm__("FUN_08063ac0");

    short m_valA;
    short m_valB;
    short m_valC;
    char m_padA[2];
    int m_valD;
};

void CAudioRecordA::opA(int b, int c, int d, int s0)
{
    m_valB = c;
    m_valC = d;
    m_valA = b;
    m_valD = s0;
}

class CAudioRecordB {
public:
    unsigned char opB() __asm__("FUN_085442ac");

    int m_padA[2];
    int m_valA;
};

unsigned char CAudioRecordB::opB()
{
    int t1 = m_valA;
    return (unsigned char)t1;
}

class CAudioRecordC {
public:
    void construct() __asm__("FUN_09154c16");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
    int m_valF;
    int m_valG;
    int m_valH;
    int m_valI;
    int m_valJ;
    int m_valK;
    int m_valL;
    int m_valM;
    int m_valN;
    int m_valO;
    int m_valP;
};

void CAudioRecordC::construct()
{
    m_valA = 0;
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    m_valE = 0;
    m_valF = 0;
    m_valG = 0;
    m_valH = 0;
    m_valI = 0;
    m_valJ = 0;
    m_valK = 0;
    m_valL = 0;
    m_valM = 0;
    m_valN = 0;
    m_valO = 0;
    m_valP = 0;
}

class CAudioRecordD {
public:
    void opD() __asm__("FUN_09154d70");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
    int m_valF;
    int m_valG;
    int m_valH;
    int m_valI;
    int m_valJ;
    int m_valK;
    int m_valL;
};

void CAudioRecordD::opD()
{
    m_valA = 0;
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    m_valE = 0;
    m_valF = 0;
    m_valG = 0;
    m_valH = 0;
    m_valI = 0;
    m_valJ = 0;
    m_valK = 0;
    m_valL = 0;
}
