/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x095d58f8 */
class CDSIVector;

class CDSIVector {
public:
    signed char getInt8(int pos) const __asm__("FUN_08700438");

    int m_0[2];
    int m_8;
    int m_12;
    const signed char *m_16;
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

signed char CDSIVector::getInt8(int pos) const
{
    if (pos > (m_8 - 1))
        hbAssertFailed(227, "CDSIVector.cpp");
    return m_16[pos];
}
