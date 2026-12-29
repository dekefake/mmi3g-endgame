/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void *cpy(void *, const void *, unsigned) __asm__("FUN_08049910");

struct T0846e66c {
    bool eq(const T0846e66c &v) __asm__("FUN_08f7dc4c");
    long long v;
};

struct S0846e66c {
    void set(const T0846e66c &v) __asm__("FUN_0846e66c");
    void notify(unsigned id) __asm__("FUN_0846d8a0");
    int &word(int off) { return *(int *)((char *)this + off); }
    T0846e66c &obj(int off) { return *(T0846e66c *)((char *)this + off); }
};

void S0846e66c::set(const T0846e66c &v)
{
    if (word(0x2a8) != 2 || !obj(0x1fc).eq(v)) {
        ((long long *)((char *)this + 0x1fc))[0] = *(const long long *)&v;
        notify(0xc0000018);
    }
}

struct T084773d8 {
    bool eq(const T084773d8 &v) __asm__("FUN_08473fc0");
    long long v;
};

struct S084773d8 {
    void set(const T084773d8 &v) __asm__("FUN_084773d8");
    void notify(unsigned id) __asm__("FUN_084769a8");
    int &word(int off) { return *(int *)((char *)this + off); }
    T084773d8 &obj(int off) { return *(T084773d8 *)((char *)this + off); }
};

void S084773d8::set(const T084773d8 &v)
{
    if (word(0x238) != 2 || !obj(0x124).eq(v)) {
        ((long long *)((char *)this + 0x124))[0] = *(const long long *)&v;
        notify(0xc000000b);
    }
}

struct T087108dc {
    bool eq(const T087108dc &v) __asm__("FUN_085ceec8");
    long long v;
};

struct S087108dc {
    void set(const T087108dc &v) __asm__("FUN_087108dc");
    void notify(unsigned id) __asm__("FUN_0870ea00");
    int &word(int off) { return *(int *)((char *)this + off); }
    T087108dc &obj(int off) { return *(T087108dc *)((char *)this + off); }
};

void S087108dc::set(const T087108dc &v)
{
    if (word(0x6c0) != 2 || !obj(0x1b0).eq(v)) {
        ((long long *)((char *)this + 0x1b0))[0] = *(const long long *)&v;
        notify(0xc0000009);
    }
}

struct T08710b4c {
    bool eq(const T08710b4c &v) __asm__("FUN_085ceec8");
    long long v;
};

struct S08710b4c {
    void set(const T08710b4c &v) __asm__("FUN_08710b4c");
    void notify(unsigned id) __asm__("FUN_0870ea00");
    int &word(int off) { return *(int *)((char *)this + off); }
    T08710b4c &obj(int off) { return *(T08710b4c *)((char *)this + off); }
};

void S08710b4c::set(const T08710b4c &v)
{
    if (word(0x6a0) != 2 || !obj(0x150).eq(v)) {
        ((long long *)((char *)this + 0x150))[0] = *(const long long *)&v;
        notify(0xc0000015);
    }
}


struct T084424a8 {
    bool eq(const T084424a8 &v) __asm__("FUN_08f6c436");
    int assign(const T084424a8 &v) __asm__("FUN_08f6c4fe");
    char m_raw[16];
};

struct S084424a8 {
    void set(const T084424a8 &v) __asm__("FUN_084424a8");
    void notify(unsigned id) __asm__("FUN_08442424");
    int &word(int off) { return *(int *)((char *)this + off); }
    T084424a8 &obj(int off) { return *(T084424a8 *)((char *)this + off); }
};

void S084424a8::set(const T084424a8 &v)
{
    if (((int *)((char *)this + 124))[4] != 2 || !obj(108).eq(v)) {
        obj(108).assign(v);
        notify(0xc0000000);
    }
}

struct T08443210 {
    bool eq(const T08443210 &v) __asm__("FUN_08f6c5a8");
    int assign(const T08443210 &v) __asm__("FUN_08f6c77c");
    char m_raw[16];
};

struct S08443210 {
    void set(const T08443210 &v) __asm__("FUN_08443210");
    void notify(unsigned id) __asm__("FUN_08443140");
    int &word(int off) { return *(int *)((char *)this + off); }
    T08443210 &obj(int off) { return *(T08443210 *)((char *)this + off); }
};

void S08443210::set(const T08443210 &v)
{
    if (((int *)((char *)this + 124))[5] != 2 || !obj(112).eq(v)) {
        obj(112).assign(v);
        notify(0xc0000001);
    }
}

struct T08469fe8 {
    bool eq(const T08469fe8 &v) __asm__("FUN_08469e90");
    int assign(const T08469fe8 &v) __asm__("FUN_08469dd8");
    char m_raw[16];
};

struct S08469fe8 {
    void set(const T08469fe8 &v) __asm__("FUN_08469fe8");
    void notify(unsigned id) __asm__("FUN_08469f64");
    int &word(int off) { return *(int *)((char *)this + off); }
    T08469fe8 &obj(int off) { return *(T08469fe8 *)((char *)this + off); }
};

void S08469fe8::set(const T08469fe8 &v)
{
    if (((int *)((char *)this + 124))[2] != 2 || !obj(108).eq(v)) {
        obj(108).assign(v);
        notify(0xc0000000);
    }
}

struct T08720864 {
    bool eq(const T08720864 &v) __asm__("FUN_0806d7e8");
    int assign(const T08720864 &v) __asm__("FUN_080641d0");
    char m_raw[16];
};

struct S08720864 {
    void set(const T08720864 &v) __asm__("FUN_08720864");
    void notify(unsigned id) __asm__("FUN_087207e0");
    int &word(int off) { return *(int *)((char *)this + off); }
    T08720864 &obj(int off) { return *(T08720864 *)((char *)this + off); }
};

void S08720864::set(const T08720864 &v)
{
    if (((int *)((char *)this + 64))[12] != 2 || !obj(108).eq(v)) {
        obj(108).assign(v);
        notify(0xc0000000);
    }
}

struct T089cb3a4 {
    bool eq(const T089cb3a4 &v) __asm__("FUN_0806d7e8");
    int assign(const T089cb3a4 &v) __asm__("FUN_080641d0");
    char m_raw[16];
};

struct S089cb3a4 {
    void set(const T089cb3a4 &v) __asm__("FUN_089cb3a4");
    void notify(unsigned id) __asm__("FUN_089cb320");
    int &word(int off) { return *(int *)((char *)this + off); }
    T089cb3a4 &obj(int off) { return *(T089cb3a4 *)((char *)this + off); }
};

void S089cb3a4::set(const T089cb3a4 &v)
{
    if (((int *)((char *)this + 64))[12] != 2 || !obj(108).eq(v)) {
        obj(108).assign(v);
        notify(0xc0000000);
    }
}

struct T08d24208 {
    bool eq(const T08d24208 &v) __asm__("FUN_08d23fb8");
    int assign(const T08d24208 &v) __asm__("FUN_08125720");
    char m_raw[16];
};

struct S08d24208 {
    void set(const T08d24208 &v) __asm__("FUN_08d24208");
    void notify(unsigned id) __asm__("FUN_08d24068");
    int &word(int off) { return *(int *)((char *)this + off); }
    T08d24208 &obj(int off) { return *(T08d24208 *)((char *)this + off); }
};

void S08d24208::set(const T08d24208 &v)
{
    if (((int *)((char *)this + 124))[15] != 2 || !obj(116).eq(v)) {
        obj(116).assign(v);
        notify(0xc0000002);
    }
}

struct S084614e4 {
    void set(const long long &v) __asm__("FUN_084614e4");
    void notify(unsigned id) __asm__("FUN_08460ebc");
    int &word(int off) { return *(int *)((char *)this + off); }
    struct Sub { int p[3]; long long v; };
    long long &ll(int off) { return ((Sub *)((char *)this + off))->v; }
};

void S084614e4::set(const long long &v)
{
    if (word(0x144) != 2 || ll(188) != v) {
        ll(188) = v;
        notify(0xc0000008);
    }
}

struct S08461538 {
    void set(const long long &v) __asm__("FUN_08461538");
    void notify(unsigned id) __asm__("FUN_08460ebc");
    int &word(int off) { return *(int *)((char *)this + off); }
    struct Sub { int p[1]; long long v; };
    long long &ll(int off) { return ((Sub *)((char *)this + off))->v; }
};

void S08461538::set(const long long &v)
{
    if (word(0x140) != 2 || ll(188) != v) {
        ll(188) = v;
        notify(0xc0000005);
    }
}

struct S0845b868 {
    void set(const long long &v) __asm__("FUN_0845b868");
    void notify(unsigned id) __asm__("FUN_0845b56c");
    int &word(int off) { return *(int *)((char *)this + off); }
    struct Sub { long long v; };
    long long &ll(int off) { return ((Sub *)((char *)this + off))->v; }
};

void S0845b868::set(const long long &v)
{
    if (word(0xd8) != 2 || ll(184) != v) {
        ll(184) = v;
        notify(0xc0000002);
    }
}

struct P08167eb8 {
    int x, y;
};

struct S08167eb8 {
    P08167eb8 &obj(int off) { return *(P08167eb8 *)((char *)this + off); }
    void set(const P08167eb8 &v) __asm__("FUN_08167eb8");
    void notify(unsigned id) __asm__("FUN_08166e70");
    int &word(int off) { return *(int *)((char *)this + off); }
};

void S08167eb8::set(const P08167eb8 &v)
{
    if (word(0x32c) != 2 || obj(0x104).x != v.x || obj(0x104).y != v.y) {
        obj(0x104).x = v.x;
        obj(0x104).y = v.y;
        notify(0xc000000c);
    }
}

struct B08447270 {
    char c;
    bool operator==(const B08447270 &o) const {
        char a = c;
        char b = o.c;
        return b == a;
    }
};

struct P08447270 {
    int x;
    B08447270 y;
};

struct S08447270 {
    P08447270 &obj(int off) { return *(P08447270 *)((char *)this + off); }
    void set(const P08447270 &v) __asm__("FUN_08447270");
    void notify(unsigned id) __asm__("FUN_08446a6c");
    int &word(int off) { return *(int *)((char *)this + off); }
};

void S08447270::set(const P08447270 &v)
{
    if (word(0x268) != 2 || obj(0x1e4).x != v.x || !(obj(0x1e4).y == v.y)) {
        cpy(&obj(0x1e4), &v, 5);
        notify(0xc000000f);
    }
}

struct T080edd94 {
    bool eq(const T080edd94 &v) __asm__("FUN_080ed388");
    int m_v;
};

struct S080edd94 {
    void set(const T080edd94 &v) __asm__("FUN_080edd94");
    void notify(unsigned id) __asm__("FUN_080edacc");
};

void S080edd94::set(const T080edd94 &v)
{
    char *b = (char *)this + 124;
    if (((int *)b)[14] != 2 || !((T080edd94 *)((char *)this + 0x94))->eq(v)) {
        ((int *)b)[6] = v.m_v;
        notify(0xc0000006);
    }
}
