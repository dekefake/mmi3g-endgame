/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void invokeAlpha(int) __asm__("FUN_08070110");

class CSaDerivedAlpha {
public:
    void initialize(int b) __asm__("FUN_080701ac");

private:
    int m_pad0[6];
    int m_24;
};

void CSaDerivedAlpha::initialize(int b)
{
    invokeAlpha((int)this);
    m_24 = b;
}
