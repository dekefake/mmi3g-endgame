/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpTrigger {
public:
    void setFields(int b, int c, int d) __asm__("FUN_08370368");

private:
    int m_0;
    signed char m_4;
    char m_pad0[3];
    int m_8;
};

void CAmpTrigger::setFields(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
}
