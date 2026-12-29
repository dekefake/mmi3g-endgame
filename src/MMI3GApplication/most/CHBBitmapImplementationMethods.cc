/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBBitmapImplementation {
public:
    void setAlpha(int levels, int transparent, int opaque) __asm__("FUN_08c83986");

private:
    int m_0[5];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

void CHBBitmapImplementation::setAlpha(int levels, int transparent, int opaque)
{
    m_32 = 8;
    m_20 = levels;
    m_24 = transparent;
    m_28 = opaque;
}
