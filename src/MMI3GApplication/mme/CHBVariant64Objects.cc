/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBVariant64C1Ei=0x08328d14 */

class CHBVariant64 {
public:
    CHBVariant64(int value);

private:
    signed char m_0;
    char m_1[3];
    int m_4;
};

CHBVariant64::CHBVariant64(int value)
{
    m_0 = 4;
    m_4 = value;
}
