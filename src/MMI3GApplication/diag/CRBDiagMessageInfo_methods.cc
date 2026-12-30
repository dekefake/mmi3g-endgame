/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CRBDiagBlockC2Eiii=0x093ac814 _ZN13CRBDiagLengthC1Eiiii=0x093b163c _ZN26CRBDiagExecInfoRBDiagBlockC1Eiiii=0x093b6680 _ZTV13CRBDiagLength=0x09a25dc4 _ZTV26CRBDiagExecInfoRBDiagBlock=0x09a26830 */
#pragma interface

class SData2;

class CDiagParameters {
public:
    CDiagParameters &operator=(const CDiagParameters &other) __asm__("FUN_08fd48cc");

    char m_data[4];
};

class CRBDiagMessageInfo {
public:
    int getParams(int execInfo, int values, SData2 *result) __asm__("FUN_093b11ac");

    char m_unused0[204];
    CDiagParameters m_204;
};

class CRBDiagBlock {
public:
    CRBDiagBlock(int, int, int);
    virtual void vf00();

    char m_unused4[36];
};

class CRBDiagLength : public CRBDiagBlock {
public:
    CRBDiagLength(int value4, int value3, int value, int value2);

    int m_40;
    int m_44;
};

class CRBDiagExecInfoRBDiagBlock : public CRBDiagBlock {
public:
    CRBDiagExecInfoRBDiagBlock(int value3, int value4, int value, int value2);

    int m_40;
    int m_44;
    int m_48;
};

class SData {
public:
    CDiagParameters m_0;
};

class SData2 {
public:
    SData *m_0;
};

SData *createTelegram(int, int) __asm__("FUN_08fd6fa4");

int CRBDiagMessageInfo::getParams(int execInfo, int values, SData2 *result)
{
    SData *data = createTelegram(0, 0);
    result->m_0 = data;
    data->m_0 = m_204;
    return 1;
}

CRBDiagLength::CRBDiagLength(int value4, int value3, int value, int value2)
    : CRBDiagBlock(value, 6, value2), m_40(value3), m_44(value4)
{
}

CRBDiagExecInfoRBDiagBlock::CRBDiagExecInfoRBDiagBlock(int value3, int value4, int value, int value2)
    : CRBDiagBlock(value, 6, value2), m_40(value3), m_44(value4), m_48(0)
{
}
