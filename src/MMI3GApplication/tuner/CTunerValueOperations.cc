/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */
class CSPHSDARSTunerStub;
class CSPHSDARSTunerStubData;

class CSPHSDARSTunerStubData {
public:
    bool operator==(const CSPHSDARSTunerStubData &other) const __asm__("FUN_0907ac02");

    int m_0[5];
};

class CSPHSDARSTunerStub {
public:
    void vf1c(CSPHSDARSTunerStubData *data) __asm__("FUN_091a24e4");
    int sendAttribute(unsigned id) __asm__("FUN_091a1ee0");

    int m_0[30];
    CSPHSDARSTunerStubData m_120;
    int m_140[49];
    int m_336;
};

void CSPHSDARSTunerStub::vf1c(CSPHSDARSTunerStubData *data)
{
    if (m_336 == 2 && m_120 == *data)
        return;
    m_120 = *data;
    sendAttribute(-1073741822);
}
