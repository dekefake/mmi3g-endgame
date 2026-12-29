/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSignFinder {
public:
    int get8() const __asm__("FUN_082c327c");

private:
    int m_pad0[2];
    int m_8;
};

int CSignFinder::get8() const
{
    return m_8;
}
