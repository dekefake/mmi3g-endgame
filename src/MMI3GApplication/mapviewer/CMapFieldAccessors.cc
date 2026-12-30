/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMapRecordA {
public:
    void opA(int b, int c) __asm__("FUN_08d5e29c");

    int m_valA;
    int m_valB;
    int m_valC;
};

void CMapRecordA::opA(int b, int c)
{
    m_valA = b;
    m_valB = b + c;
    m_valC = 0;
}

class CGGRTileJobHeap {
public:
    int firstChildOf(int b) __asm__("FUN_092b303c");

    int m_raw;
};

int CGGRTileJobHeap::firstChildOf(int b)
{
    return (b + b) + 1;
}

class CMapRecordC {
public:
    int opC() __asm__("FUN_092f2bf0");

    int m_padA[10];
    int m_valA;
};

int CMapRecordC::opC()
{
    int t1 = m_valA;
    return t1 + 52;
}

class CMapRecordD {
public:
    CMapRecordD * rectangles() __asm__("FUN_09312e5e");

    int m_raw;
};

CMapRecordD * CMapRecordD::rectangles()
{
    return this;
}

class CMapRecordE {
public:
    void opE(const int * b) __asm__("FUN_0931b3b8");

    int m_padA[116];
    int m_valA;
};

void CMapRecordE::opE(const int * b)
{
    int t1 = *b;
    m_valA = t1;
}

struct SMapRecordFSubA {
    int m_valA;
    int m_valB;
};

struct SMapRecordFArgB {
    int m_valA;
    int m_valB;
};

class CMapRecordF {
public:
    int opF(SMapRecordFArgB * b) __asm__("FUN_0931b494");

    int m_padA[115];
    SMapRecordFSubA * m_ptrA;
};

int CMapRecordF::opF(SMapRecordFArgB * b)
{
    SMapRecordFSubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    b->m_valA = t2;
    int t3 = t1->m_valB;
    b->m_valB = t3;
    return 460;
}

class JobQueueHolder {
public:
    void opG(int b) __asm__("FUN_09323ad8");

    int m_padA[31];
    int m_valA;
};

void JobQueueHolder::opG(int b)
{
    m_valA = b;
}

class CGGRPainter {
public:
    void finish() __asm__("FUN_093c5420");

    int m_valA;
};

void CGGRPainter::finish()
{
    int t1 = m_valA;
    m_valA = t1 + 1;
}
