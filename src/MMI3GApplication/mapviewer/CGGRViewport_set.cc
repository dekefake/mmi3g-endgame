/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CGGRViewport
{
public:
    void set(int x, int y, int width, int height)
    {
        m_left = x;
        m_right = x + width - 1;
        m_bottom = m_screenHeight - y - 1;
        m_top = m_bottom - height + 1;
    }

    int m_0;
    int m_left;
    int m_top;
    int m_right;
    int m_bottom;
    int m_screenHeight;
};

class CGGRDisplay
{
public:
    void setViewport(int x, int y, int width, int height) __asm__("FUN_0933037a");
    int m_0[16];
    CGGRViewport m_viewport;
};

void CGGRDisplay::setViewport(int x, int y, int width, int height)
{
    m_viewport.set(x, y, width, height);
}
