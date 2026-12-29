/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SDmsClientViewD1Ev=0x087d1970 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN24CPMMEBaseDBLCtrlMember56D1Ev=0x087d19ec */

struct SDmsClientView {
    ~SDmsClientView();
    int m_0;
};

struct CHBRecordColumn {
    ~CHBRecordColumn();
    int m_0;
};

struct CPMMEBaseDBLCtrlMember56 {
    ~CPMMEBaseDBLCtrlMember56();
    CHBRecordColumn m_0;
    int m_pad1[3];
    SDmsClientView m_16;
};

CPMMEBaseDBLCtrlMember56::~CPMMEBaseDBLCtrlMember56()
{
}
