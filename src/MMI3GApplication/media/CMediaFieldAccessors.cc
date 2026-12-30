/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaRecordA {
public:
    void opA() __asm__("FUN_08787952");

    int m_padA[36];
    int m_valA;
};

void CMediaRecordA::opA()
{
    m_valA = 0;
}

class CMediaRecordB {
public:
    CMediaRecordB * getX() __asm__("FUN_087b2b0a");

    int m_raw;
};

CMediaRecordB * CMediaRecordB::getX()
{
    return this;
}

class CMediaRecordC {
public:
    CMediaRecordC * opC() __asm__("FUN_087b59ee");

    int m_raw;
};

CMediaRecordC * CMediaRecordC::opC()
{
    return this;
}
