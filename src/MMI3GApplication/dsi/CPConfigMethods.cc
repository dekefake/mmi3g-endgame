/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPConfig {
public:
    int vf10() const __asm__("FUN_086efc70");
    int vf14() const __asm__("FUN_086efc84");

private:
    int m_0;
    unsigned char m_4;
    unsigned char m_5;
};

int CPConfig::vf10() const
{
    return m_4;
}

int CPConfig::vf14() const
{
    return m_5;
}
