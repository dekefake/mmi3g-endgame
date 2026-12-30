/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CNavSegmentDescription {
public:
    void setCountry(unsigned value) __asm__("FUN_08e37c12");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    unsigned char m_16;
    unsigned char m_17;
};

void CNavSegmentDescription::setCountry(unsigned value)
{
    m_17 = value & 7;
    value >>= 3;
    m_16 = value & 7;
    value >>= 3;
    m_4 = value & 255;
    value >>= 8;
    m_12 = value & 1;
    value >>= 1;
    m_8 = value;
}
