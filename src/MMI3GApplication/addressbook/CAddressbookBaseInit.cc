/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void invokeAlpha(int) __asm__("FUN_08076dec");

class CAddressbookDerivedAlpha {
public:
    void initialize(int b) __asm__("FUN_08076e4c");

private:
    int m_pad0[5];
    int m_20;
};

void CAddressbookDerivedAlpha::initialize(int b)
{
    invokeAlpha((int)this);
    m_20 = b;
}
