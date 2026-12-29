/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavPosition {
public:
    int latitude() const __asm__("FUN_080c0776");

private:
    int m_0;
    int m_latitude;
};

int CNavPosition::latitude() const
{
    return m_latitude;
}
