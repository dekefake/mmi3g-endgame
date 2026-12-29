/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIOSTraceName {
public:
    void clear() __asm__("FUN_08f588fc");

private:
    int m_0;
};

void CIOSTraceName::clear()
{
    m_0 = 0;
}
