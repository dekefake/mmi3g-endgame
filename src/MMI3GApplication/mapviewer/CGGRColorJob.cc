/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGGRColorJob {
public:
    unsigned color() const __asm__("FUN_092f2408");

private:
    int m_pad0[10];
    unsigned m_color;
};

unsigned CGGRColorJob::color() const
{
    return m_color;
}
