/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAddressbookEntry {
public:
    void setId(const long long * b) __asm__("FUN_085bd384");

    int m_padA[1];
    long long m_valA;
};

void CAddressbookEntry::setId(const long long * b)
{
    m_valA = *b;
}

class CAddressbookEntryB {
public:
    void setId(const long long * b) __asm__("FUN_09073104");

    long long m_valA;
};

void CAddressbookEntryB::setId(const long long * b)
{
    m_valA = *b;
}

class CAddressbookEntrySummary {
public:
    void setId(const long long * b) __asm__("FUN_09073300");

    long long m_valA;
};

void CAddressbookEntrySummary::setId(const long long * b)
{
    m_valA = *b;
}
