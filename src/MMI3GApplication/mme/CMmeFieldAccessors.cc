/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPIPodPlayerPresCtrl {
public:
    void addDetailInfoListener(int b) __asm__("FUN_08787940");

    int m_padA[36];
    int m_valA;
};

void CPIPodPlayerPresCtrl::addDetailInfoListener(int b)
{
    m_valA = b;
}

class CDSyncPendingMedium {
public:
    void set(const long long * b, const long long * c, int d) __asm__("FUN_08793602");

    int m_valA;
    long long m_valB;
    long long m_valC;
    int m_valD;
};

void CDSyncPendingMedium::set(const long long * b, const long long * c, int d)
{
    m_valB = *b;
    m_valC = *c;
    m_valD = d;
    m_valA = 1;
}

class CPMMEDirectedSyncDetailTr {
public:
    void setEntryID(const long long * b) __asm__("FUN_08793a40");

    int m_padA[6];
    long long m_valA;
};

void CPMMEDirectedSyncDetailTr::setEntryID(const long long * b)
{
    m_valA = *b;
}
