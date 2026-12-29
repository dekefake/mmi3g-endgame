/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct S09171ab8 {
    void set(char v) __asm__("FUN_09171ab8");
    void notify(unsigned id) __asm__("FUN_0917173c");
    struct Sub1 { char m_pad[60]; int m_v; };
    Sub1 &sub1() { return *(Sub1 *)((char *)this + 124); }
    char &a2() { return *(char *)((char *)this + 145); }
};

void S09171ab8::set(char v)
{
    if (sub1().m_v != 2 || a2() != v) {
        a2() = v;
        notify(0xc0000006);
    }
}

struct S09171af4 {
    void set(char v) __asm__("FUN_09171af4");
    void notify(unsigned id) __asm__("FUN_0917173c");
    struct Sub1 { char m_pad[56]; int m_v; };
    Sub1 &sub1() { return *(Sub1 *)((char *)this + 124); }
    char &a2() { return *(char *)((char *)this + 144); }
};

void S09171af4::set(char v)
{
    if (sub1().m_v != 2 || a2() != v) {
        a2() = v;
        notify(0xc0000002);
    }
}

struct S0919c630 {
    void set(const int & v) __asm__("FUN_0919c630");
    void notify(unsigned id) __asm__("FUN_0919c5bc");
    struct Sub1 { char m_pad[48]; int m_v; };
    Sub1 &sub1() { return *(Sub1 *)((char *)this + 64); }
    struct Sub2 { char m_pad[44]; int m_v; };
    Sub2 &sub2() { return *(Sub2 *)((char *)this + 64); }
};

void S0919c630::set(const int & v)
{
    if (sub1().m_v != 2 || sub2().m_v != v) {
        sub2().m_v = v;
        notify(0xc0000000);
    }
}

struct S0919cef4 {
    void set(const int & v) __asm__("FUN_0919cef4");
    void notify(unsigned id) __asm__("FUN_0919ce80");
    struct Sub1 { char m_pad[48]; int m_v; };
    Sub1 &sub1() { return *(Sub1 *)((char *)this + 64); }
    struct Sub2 { char m_pad[44]; int m_v; };
    Sub2 &sub2() { return *(Sub2 *)((char *)this + 64); }
};

void S0919cef4::set(const int & v)
{
    if (sub1().m_v != 2 || sub2().m_v != v) {
        sub2().m_v = v;
        notify(0xc0000000);
    }
}
