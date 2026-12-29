/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLanguage {
public:
    void split(unsigned char &language, unsigned char &region, unsigned short &variant) const __asm__("FUN_08e3c038");

private:
    int m_0;
    signed char m_4;
    signed char m_5;
    short m_6;
};

void CNavLanguage::split(unsigned char &language, unsigned char &region, unsigned short &variant) const
{
    language = m_4;
    region = m_5;
    variant = m_6;
}
