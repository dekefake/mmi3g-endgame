/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void invokeAlpha(int) __asm__("FUN_088f3a14");

class CEngineeringSessions {
public:
    void initialize(int b) __asm__("FUN_088f3d14");

private:
    int m_pad0[4];
    int m_16;
};

void CEngineeringSessions::initialize(int b)
{
    invokeAlpha((int)this);
    m_16 = b;
}
