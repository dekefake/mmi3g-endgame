/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SDiagItem18C1Ev=0x093a6c94 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN29CRBDiagInputQueueItemMember20C1Ev=0x093a5658 _ZN14CRBDiagRequestC2Eiii=0x093a6d78 _ZN15SDiagSortedMap7C1Ev=0x093a7d18 _ZN21CRBDiagInputQueueItemC1Ev=0x093a58c0 _ZN25CRBDiagExecInfoObjectDataC1Ev=0x093a5640 _ZN28CDiagParameterObjectBaseItemC1Ev=0x093a7d30 _ZTV11SDiagItem18=0x09a249e4 _ZTV21CRBDiagInputQueueItem=0x09a248dc rand=0x0804ae9c */
#pragma interface

class SData;
class SData2;

class CRBDiagExecInfoObjectData {
public:
    CRBDiagExecInfoObjectData();
    ~CRBDiagExecInfoObjectData();

    char m_data0[16];
};

class CRBDiagInputQueueItemMember20 {
public:
    CRBDiagInputQueueItemMember20();
    ~CRBDiagInputQueueItemMember20();

    char m_data0[12];
};

class CHBMutexPair {
public:
    CHBMutexPair(int, int);
    ~CHBMutexPair();

    char m_data[4];
};

class CRBDiagInputQueueItem {
public:
    CRBDiagInputQueueItem();
    virtual void vf00();

    CRBDiagExecInfoObjectData m_4;
    CRBDiagInputQueueItemMember20 m_20;
    CHBMutexPair m_32;
};

class CRBDiagRequest {
public:
    CRBDiagRequest(int, int, int);
    ~CRBDiagRequest();
    virtual void vf00();

    char m_unused4[12];
};

class SDiagItem18 : public CRBDiagRequest {
public:
    SDiagItem18();

    int m_16;
};

class SDiagSortedMap7 {
public:
    SDiagSortedMap7();
    ~SDiagSortedMap7();

    char m_data0[44];
};

class CDiagParameterObjectBaseItem {
public:
    CDiagParameterObjectBaseItem();

    SDiagSortedMap7 m_0;
    int m_44;
    int m_48;
};

class CRBDiagCalculate {
public:
    int get(SData *result) __asm__("FUN_093ac1a8");
    int random(SData2 *result) __asm__("FUN_093ac1e0");

    char m_unused0[40];
    int m_40;
    char m_unused44[24];
    short m_68;
};

class CDiagTelegram {
public:
    void appendNumber(int) __asm__("FUN_08fd6fe4");
};

class SData {
public:
    CDiagTelegram *m_0;
};

class SData2 {
public:
    CDiagTelegram *m_0;
};

extern "C" {
int rand();
}

CDiagTelegram *createTelegram(int, int) __asm__("FUN_08fd6fa4");
void readConstant(int, int, SData2 *) __asm__("FUN_08fd3cdc");

CRBDiagInputQueueItem::CRBDiagInputQueueItem()
    : m_32(1, 0)
{
}

SDiagItem18::SDiagItem18()
    : CRBDiagRequest(0, 0, 0), m_16(0)
{
}

CDiagParameterObjectBaseItem::CDiagParameterObjectBaseItem()
    : m_44(0), m_48(0)
{
}

int CRBDiagCalculate::get(SData *result)
{
    CDiagTelegram *diagTelegram = createTelegram(0, 0);
    result->m_0 = diagTelegram;
    diagTelegram->appendNumber(m_40);
    return 1;
}

int CRBDiagCalculate::random(SData2 *result)
{
    result->m_0 = createTelegram(0, 0);
    int result2 = rand();
    readConstant(result2, m_68, result);
    return 1;
}
