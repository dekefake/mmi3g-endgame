/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CHBDmsTransactionStepC1ERKS_=0x08f61b3c */

class CHBDmsTransactionStep {
public:
    CHBDmsTransactionStep(const CHBDmsTransactionStep &other);
    void init(const CHBDmsTransactionStep &other) __asm__("FUN_08315a44");

private:
    int m_0;
    int m_4;
    int m_8;
};

CHBDmsTransactionStep::CHBDmsTransactionStep(const CHBDmsTransactionStep &other)
{
    init(other);
    m_4 = other.m_4;
    m_8 = other.m_8;
}
