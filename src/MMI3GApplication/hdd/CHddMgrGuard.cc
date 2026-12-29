/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHddMgrGuard {
public:
    void set0(int value) __asm__("FUN_0853d274");

private:
    int m_0;
};

void CHddMgrGuard::set0(int value)
{
    m_0 = value;
}
