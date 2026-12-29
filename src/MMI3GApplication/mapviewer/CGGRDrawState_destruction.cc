/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairD1Ev=0x080847ec _ZN13CGGRDrawStateD1Ev=0x092aff80 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN27CMapviewerNosibForwarder_14D2Ev=0x092aff68 _ZN8CHBMutexD1Ev=0x08081b8c */

class CMapviewerNosibForwarder_14 {
public:
    ~CMapviewerNosibForwarder_14();

    char m_data0[48];
};

class CHBMutex {
public:
    ~CHBMutex();

    char m_data0[8];
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    char m_data0[16];
};

class CHBMutexPair {
public:
    ~CHBMutexPair();

    char m_data[4];
};

class CGGRDrawState : public CMapviewerNosibForwarder_14 {
public:
    ~CGGRDrawState();

    CHBMutex m_48;
    CHBRecordColumn m_56;
    CHBMutexPair m_72;
};

CGGRDrawState::~CGGRDrawState()
{
}
