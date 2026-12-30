/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGPathLocation;
class CGPathLocationRange;

class CGPathLocationRange {
public:
    void clear()
    {
        m_0 = 0;
        m_4 = 0;
    }

    int m_0;
    int m_4;
};

class CGPathLocation {
public:
    void clear() __asm__("FUN_08d31058");

    int m_0;
    int m_4;
    int m_8;
    CGPathLocationRange m_12;
};

void CGPathLocation::clear()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12.clear();
}
