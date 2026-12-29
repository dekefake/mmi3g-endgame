/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct S091c955c {
    void set(const int &v) __asm__("FUN_091c955c");
    void notify(unsigned id) __asm__("FUN_091c94e8");
    struct Sub { char m_pad[44]; int m_v; };
    Sub &sub() { return *(Sub *)((char *)this + 64); }
};

void S091c955c::set(const int &v)
{
    sub().m_v = v;
    notify(0xc0000000);
}
