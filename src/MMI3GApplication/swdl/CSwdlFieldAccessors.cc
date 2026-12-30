/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CACtrlSoftwareDownload {
public:
    void countProcessing() __asm__("FUN_08669214");

    int m_padA[31];
    short m_valA;
};

void CACtrlSoftwareDownload::countProcessing()
{
    short t1 = m_valA;
    m_valA = t1 + 1;
}

class CASWDLMetaInfoReader {
public:
    void countAttempt() __asm__("FUN_086a5ad8");

    int m_padA[53];
    int m_valA;
};

void CASWDLMetaInfoReader::countAttempt()
{
    int t1 = m_valA;
    m_valA = t1 + 1;
}

struct SSwdlRecordCSubA {
    int m_padA[2];
    int m_valA;
};

class CSwdlRecordC {
public:
    int opC() __asm__("FUN_08c57d64");

    int m_padA[3];
    SSwdlRecordCSubA * m_ptrA;
};

int CSwdlRecordC::opC()
{
    SSwdlRecordCSubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    return t2 + 1;
}
