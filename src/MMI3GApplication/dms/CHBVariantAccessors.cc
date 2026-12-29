/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariant {
public:
    void release() __asm__("FUN_08328b84");
    void setUInt(unsigned value) __asm__("FUN_083294e8");

private:
    signed char m_0;
    char m_1[3];
    unsigned m_4;
};

void CHBVariant::setUInt(unsigned value)
{
    release();
    m_4 = value;
    m_0 = 4;
}
