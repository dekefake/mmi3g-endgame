/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBParaStream {
public:
    unsigned maxLength() __asm__("FUN_0809be2c");

private:
    int m_0[16];
    unsigned m_maxLength;
};

unsigned CHBParaStream::maxLength()
{
    return m_maxLength;
}
