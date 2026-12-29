/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CISLitArea {
public:
    void reset() __asm__("FUN_08301d58");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

void CISLitArea::reset()
{
    m_20 = 0;
    m_16 = 0;
    m_12 = 0;
    m_8 = 0;
    m_4 = 0;
    m_0 = 0;
}
