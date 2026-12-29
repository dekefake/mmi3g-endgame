/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class IconRenderingInformation {
public:
    IconRenderingInformation &operator=(const IconRenderingInformation &other) __asm__("FUN_0905e11a");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

IconRenderingInformation &IconRenderingInformation::operator=(const IconRenderingInformation &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
    }
    return *this;
}
