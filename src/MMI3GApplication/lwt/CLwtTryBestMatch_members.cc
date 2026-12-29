/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CLwtTryBestMatch {
public:
    void set(int b, int c) __asm__("FUN_08f071aa");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

void CLwtTryBestMatch::set(int b, int c)
{
    m_8 = b;
    m_4 = c;
}
