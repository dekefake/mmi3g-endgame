/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SMmeItem25C1Ev=0x0877198c _ZN19CMediaListQueryDataC1Ev=0x08771a3c */

class CMediaListQueryData {
public:
    CMediaListQueryData();
    void init(int value7) __asm__("FUN_08771a0c");
};

class CMmeItem25Data {
public:
    int m_0;
};

class SMmeItem25 {
public:
    SMmeItem25();

    int m_0;
    CMmeItem25Data m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

SMmeItem25::SMmeItem25()
{
    m_0 = 0;
    hbMemset(&m_4, 0, 16);
}

CMediaListQueryData::CMediaListQueryData()
{
    init(0);
}
