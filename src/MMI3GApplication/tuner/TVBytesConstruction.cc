/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7TVBytesC1Ehh=0x089b5c58 */

class TVBytes {
public:
    TVBytes(unsigned char value1, unsigned char value2);

private:
    unsigned char m_0;
    unsigned char m_1;
};

TVBytes::TVBytes(unsigned char value1, unsigned char value2)
{
    m_0 = value1;
    m_1 = value2;
}
