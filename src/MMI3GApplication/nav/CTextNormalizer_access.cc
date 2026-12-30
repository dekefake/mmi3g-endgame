/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CTextNormalizer {
public:
    int get0() const __asm__("FUN_08e7e160");
    int get4() const __asm__("FUN_08e7e170");

private:
    int m_0;
    int m_4;
};

int CTextNormalizer::get0() const
{
    return m_0;
}

int CTextNormalizer::get4() const
{
    return m_4;
}
