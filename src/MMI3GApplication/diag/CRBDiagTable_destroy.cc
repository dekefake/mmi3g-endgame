/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTimerKeysD1Ev=0x0804d504 _ZN11CTimerNamesD1Ev=0x080624a4 _ZN12CRBDiagBlockD2Ev=0x093ac7f4 _ZN12CRBDiagTableD0Ev=0x093ad308 _ZN13CTimerEntriesD1Ev=0x0808588c _ZTV12CRBDiagTable=0x09a254e4 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CTimerKeys {
public:
    ~CTimerKeys();

private:
    int m_0;
};

class CTimerEntries {
public:
    ~CTimerEntries();

private:
    int m_0;
};

class CTimerNames {
public:
    ~CTimerNames();

private:
    int m_0;
};

class CRBDiagBlock {
public:
    virtual ~CRBDiagBlock();

private:
    int m_4[9];
};

class CRBDiagTable : public CRBDiagBlock {
public:
    virtual ~CRBDiagTable();

private:
    int m_40;
    int m_44[3];
    char *m_56;
    int m_60[2];
    CTimerNames m_68;
    int m_72[3];
    CTimerEntries m_84;
    int m_88[3];
    CTimerKeys m_100;
};

CRBDiagTable::~CRBDiagTable()
{
    delete[] m_56;
    m_40 = 0;
}
