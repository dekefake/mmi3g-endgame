/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class ACItem {
public:
    void setSource(unsigned a, unsigned b, unsigned short c) __asm__("FUN_083854fc");
    void setSink(unsigned a, unsigned b, unsigned short c) __asm__("FUN_08385512");

private:
    int m_0[3];
    unsigned m_12;
    unsigned m_16;
    unsigned short m_20;
    short m_22;
    unsigned m_24;
    unsigned m_28;
    unsigned short m_32;
};

void ACItem::setSource(unsigned a, unsigned b, unsigned short c)
{
    m_12 = a;
    m_16 = b;
    m_20 = c;
}

void ACItem::setSink(unsigned a, unsigned b, unsigned short c)
{
    m_24 = a;
    m_28 = b;
    m_32 = c;
}
