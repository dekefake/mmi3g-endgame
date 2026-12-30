/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtRecordA {
public:
    int opA() __asm__("FUN_08f103e6");

    int m_valA;
};

int CLwtRecordA::opA()
{
    int t1 = m_valA;
    return t1;
}

class SLwtConfiguration {
public:
    int testBestMatch(int b) __asm__("FUN_08f115c0");

    int m_raw;
};

int SLwtConfiguration::testBestMatch(int b)
{
    return b;
}

class CLwtRecordC {
public:
    void opC() __asm__("FUN_08f23978");

    int m_valA;
    int m_padA[450];
    int m_valB;
};

void CLwtRecordC::opC()
{
    m_valA = 0;
    m_valB = 0;
}

class CLwtRecordD {
public:
    void opD() __asm__("FUN_093850e4");

    int m_padA[1];
    int m_valA;
    int m_padB[258];
    int m_valB;
};

void CLwtRecordD::opD()
{
    m_valA = 0;
    m_valB = 0;
}

class CLwtDetailParts {
public:
    unsigned short getPartKind() __asm__("FUN_0938a8d0");

    unsigned short m_valA;
};

unsigned short CLwtDetailParts::getPartKind()
{
    unsigned short t1 = m_valA;
    return t1;
}

class CLwtEntryDetails {
public:
    CLwtEntryDetails * getDetails(short * b) __asm__("FUN_0938b314");

    int m_padA[11];
    short m_valA;
};

CLwtEntryDetails * CLwtEntryDetails::getDetails(short * b)
{
    short t1 = m_valA;
    *b = t1;
    return this;
}

class CLwtRecordG {
public:
    void opG(int b, int c, int d) __asm__("FUN_0938b3b0");

    int m_valA;
    short m_valB;
    short m_valC;
    int m_valD;
};

void CLwtRecordG::opG(int b, int c, int d)
{
    m_valB = c;
    m_valC = d;
    m_valA = b;
    m_valD = 0;
}

class SLwtLinkedEntry {
public:
    void setEntrySize(int b) __asm__("FUN_0938b3ce");

    int m_padA[31];
    int m_valA;
};

void SLwtLinkedEntry::setEntrySize(int b)
{
    m_valA = b;
}
