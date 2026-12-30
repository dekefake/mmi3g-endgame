/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPendingAttributes;

class CPendingAttributes {
public:
    void update(int value) __asm__("FUN_088c7e06");
    void clear(int bit) __asm__("FUN_088c7e1a");

    int m_0;
};

void CPendingAttributes::update(int value)
{
    m_0 |= value;
}

void CPendingAttributes::clear(int bit)
{
    m_0 &= ~bit;
}
