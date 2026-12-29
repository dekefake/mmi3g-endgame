/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void invokeAlpha(int) __asm__("FUN_08e6f974");

class CPatternCursor {
public:
    void initialize(int b) __asm__("FUN_08e6f994");

private:
    int m_pad0[5];
    int m_20;
};

void CPatternCursor::initialize(int b)
{
    invokeAlpha((int)this);
    m_20 = b;
}
