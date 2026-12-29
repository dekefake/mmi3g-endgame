/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSpan {
public:
    int get4() const __asm__("FUN_082c4512");

private:
    int m_pad0;
    int m_4;
};

int SSpan::get4() const
{
    return m_4;
}
