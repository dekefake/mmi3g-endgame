/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
class CHBString;

class CNavDataBuffer {
public:
    int writeText(const CHBString &text) __asm__("FUN_08df07ac");
    int writeAscii(const CHBString &text) __asm__("FUN_08df073c");
    int writeUtf8(const CHBString &text) __asm__("FUN_08df0564");

private:
    int m_0[8];
    int m_encoding;
};

int CNavDataBuffer::writeText(const CHBString &text)
{
    if (m_encoding == 1)
        return writeAscii(text);
    return writeUtf8(text);
}
