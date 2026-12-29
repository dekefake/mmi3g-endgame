/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class ACItem {
public:
    void getSource(int &a, int &b, unsigned short &c) __asm__("FUN_083853dc");
    void getSink(int &a, int &b, unsigned short &c) __asm__("FUN_083853f8");
    void setChannel(unsigned short ch) __asm__("FUN_08385528");

private:
    int m_0[3];
    int m_12;
    int m_16;
    short m_20;
    short m_22;
    int m_24;
    int m_28;
    short m_32;
    unsigned short m_channel;
};

void ACItem::getSource(int &a, int &b, unsigned short &c)
{
    a = m_12;
    b = m_16;
    c = m_20;
}

void ACItem::getSink(int &a, int &b, unsigned short &c)
{
    a = m_24;
    b = m_28;
    c = m_32;
}

void ACItem::setChannel(unsigned short ch)
{
    m_channel = ch;
}
