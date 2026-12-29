/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CCdmDetachJob=0x0987ed4c _ZN13CCdmDetachJobC1Ev=0x08e9c80c _ZN11CCdmJobBaseC2Ev=0x08e910ac memset=0x0804b7cc */
#pragma interface

extern "C" void *memset(void *, int, unsigned);

class CCdmJobBase {
public:
    CCdmJobBase();
    virtual ~CCdmJobBase();

    int m_4[3];
    int m_16;
    int m_20[2];
};

class CCdmDetachJob : public CCdmJobBase {
public:
    CCdmDetachJob();

    int m_28;
    char m_32[10112];
    int m_10144;
};

CCdmDetachJob::CCdmDetachJob()
{
    m_28 = 0;
    memset(m_32, 0, sizeof(m_32));
    m_10144 = 0;
    m_16 = 5;
}
