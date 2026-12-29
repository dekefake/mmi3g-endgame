/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEZPlusWave {
public:
    void setHorizontalBar(int bar) __asm__("FUN_083c20d4");
    void setVerticalBar(int bar) __asm__("FUN_083c20e6");

private:
    int m_0[23];
    int m_horizontalBar;
    int m_verticalBar;
};

void CHBEZPlusWave::setHorizontalBar(int bar)
{
    m_horizontalBar = bar;
}

void CHBEZPlusWave::setVerticalBar(int bar)
{
    m_verticalBar = bar;
}
