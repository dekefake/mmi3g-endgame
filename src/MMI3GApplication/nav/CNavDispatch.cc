/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDispatch {
public:
    int get12() const __asm__("FUN_082ee846");

private:
    int m_pad0[3];
    int m_12;
};

int CNavDispatch::get12() const
{
    return m_12;
}
