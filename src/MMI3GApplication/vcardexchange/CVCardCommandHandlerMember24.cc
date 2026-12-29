/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CVCardCommandHandlerMember24 {
public:
    void set(int b, int c) __asm__("FUN_088aa8ec");

private:
    int m_pad0[3];
    int m_12;
    int m_16;
};

void CVCardCommandHandlerMember24::set(int b, int c)
{
    m_12 = b;
    m_16 = c;
}
