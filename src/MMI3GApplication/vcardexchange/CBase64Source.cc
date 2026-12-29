/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBase64Source {
public:
    int atEnd() const __asm__("FUN_088a9308");

private:
    int m_pad0;
    int m_atEnd;
};

int CBase64Source::atEnd() const
{
    return m_atEnd;
}
