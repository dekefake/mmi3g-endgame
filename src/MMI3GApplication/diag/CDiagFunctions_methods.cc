/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SDiagListInsert1C1Ev=0x086f2784 _ZN9CDSIValueC1Ev=0x086f1758 */
class SData3;

class CDSIValue {
public:
    CDSIValue();

    char m_data[4];
};

class SDiagListInsert1 {
public:
    SDiagListInsert1();

    int m_0;
    CDSIValue m_4;
};

class CPDiagnosis {
public:
    void activate(int stream) __asm__("FUN_086f4c58");

    char m_unused0[244];
    SData3 *m_244;
};

class CMostProperty {
public:
    int update() __asm__("FUN_08099b1a");

    char m_data[4];
};

class SData3 {
public:
    char m_unused0[1528];
    CMostProperty m_1528;
};

class CMemoryRanges {
public:
    void clear() __asm__("FUN_086f6ab4");

    char m_data[4];
};

class SData {
public:
    CMemoryRanges m_0;
};

class SData2 {
public:
    CMemoryRanges m_0;
};

extern SData g_data __asm__("d_09cf5c88");
extern SData2 g_data2 __asm__("d_09cf5c6c");

int setRangeSize(CMostProperty *, int) __asm__("FUN_0874cddc");
int routineRequest11(int self, int request, int answer) __asm__("FUN_086f7d14");

SDiagListInsert1::SDiagListInsert1()
    : m_0(0)
{
}

void CPDiagnosis::activate(int stream)
{
    setRangeSize(&m_244->m_1528, stream);
    m_244->m_1528.update();
}

int routineRequest11(int self, int request, int answer)
{
    g_data.m_0.clear();
    g_data2.m_0.clear();
    return 0;
}
