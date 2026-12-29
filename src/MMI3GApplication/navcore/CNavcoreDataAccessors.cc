/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavcoreAccessorAlpha {
public:
    void reset() __asm__("FUN_08ee061c");

private:
    int m_pad[3391];
    int m_13564;
};

void CNavcoreAccessorAlpha::reset()
{
    m_13564 = 1;
}
