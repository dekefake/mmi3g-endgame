/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLanguage {
public:
    void split(unsigned char &language, unsigned char &region, unsigned short &variant) const __asm__("FUN_08e3c038");

    int m_0;
};

class CNavSpeaker {
public:
    void language(unsigned char &first, unsigned char &second, unsigned short &country) const __asm__("FUN_08e33304");

private:
    int m_0[2];
    CNavLanguage m_8;
};

void CNavSpeaker::language(unsigned char &first, unsigned char &second, unsigned short &country) const
{
    m_8.split(first, second, country);
}
