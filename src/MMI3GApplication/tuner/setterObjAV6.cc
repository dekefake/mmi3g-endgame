/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct T09084688 {
    bool eq(const T09084688 &v) __asm__("FUN_0806d7e8");
    int assign(const T09084688 &v) __asm__("FUN_080641d0");
    char m_raw[16];
};

struct S09084688 {
    void set(const T09084688 &v) __asm__("FUN_09084688");
    void notify(unsigned id) __asm__("FUN_09084130");
    int &word(int off) { return *(int *)((char *)this + off); }
    T09084688 &obj(int off) { return *(T09084688 *)((char *)this + off); }
};

void S09084688::set(const T09084688 &v)
{
    if (word(224) != 2 || !obj(164).eq(v)) {
        obj(164).assign(v);
        notify(0xc0000007);
    }
}

struct T09084748 {
    bool eq(const T09084748 &v) __asm__("FUN_0806d7e8");
    int assign(const T09084748 &v) __asm__("FUN_080641d0");
    char m_raw[16];
};

struct S09084748 {
    void set(const T09084748 &v) __asm__("FUN_09084748");
    void notify(unsigned id) __asm__("FUN_09084130");
    int &word(int off) { return *(int *)((char *)this + off); }
    T09084748 &obj(int off) { return *(T09084748 *)((char *)this + off); }
};

void S09084748::set(const T09084748 &v)
{
    if (word(216) != 2 || !obj(144).eq(v)) {
        obj(144).assign(v);
        notify(0xc0000005);
    }
}

struct T090847a8 {
    bool eq(const T090847a8 &v) __asm__("FUN_0806d7e8");
    int assign(const T090847a8 &v) __asm__("FUN_080641d0");
    char m_raw[16];
};

struct S090847a8 {
    void set(const T090847a8 &v) __asm__("FUN_090847a8");
    void notify(unsigned id) __asm__("FUN_09084130");
    int &word(int off) { return *(int *)((char *)this + off); }
    T090847a8 &obj(int off) { return *(T090847a8 *)((char *)this + off); }
};

void S090847a8::set(const T090847a8 &v)
{
    if (word(212) != 2 || !obj(140).eq(v)) {
        obj(140).assign(v);
        notify(0xc0000004);
    }
}

struct T09084808 {
    bool eq(const T09084808 &v) __asm__("FUN_0806d7e8");
    int assign(const T09084808 &v) __asm__("FUN_080641d0");
    char m_raw[16];
};

struct S09084808 {
    void set(const T09084808 &v) __asm__("FUN_09084808");
    void notify(unsigned id) __asm__("FUN_09084130");
    int &word(int off) { return *(int *)((char *)this + off); }
    T09084808 &obj(int off) { return *(T09084808 *)((char *)this + off); }
};

void S09084808::set(const T09084808 &v)
{
    if (word(208) != 2 || !obj(136).eq(v)) {
        obj(136).assign(v);
        notify(0xc000000c);
    }
}

struct T09156a24 {
    bool eq(const T09156a24 &v) __asm__("FUN_0806d7e8");
    int assign(const T09156a24 &v) __asm__("FUN_080641d0");
    char m_raw[16];
};

struct S09156a24 {
    void set(const T09156a24 &v) __asm__("FUN_09156a24");
    void notify(unsigned id) __asm__("FUN_0915625c");
    int &word(int off) { return *(int *)((char *)this + off); }
    T09156a24 &obj(int off) { return *(T09156a24 *)((char *)this + off); }
};

void S09156a24::set(const T09156a24 &v)
{
    if (word(548) != 2 || !obj(456).eq(v)) {
        obj(456).assign(v);
        notify(0xc0000015);
    }
}

struct T09171998 {
    bool eq(const T09171998 &v) __asm__("FUN_0917116a");
    int assign(const T09171998 &v) __asm__("FUN_09171140");
    char m_raw[16];
};

struct S09171998 {
    void set(const T09171998 &v) __asm__("FUN_09171998");
    void notify(unsigned id) __asm__("FUN_0917173c");
    int &word(int off) { return *(int *)((char *)this + off); }
    T09171998 &obj(int off) { return *(T09171998 *)((char *)this + off); }
};

void S09171998::set(const T09171998 &v)
{
    if (word(196) != 2 || !obj(164).eq(v)) {
        obj(164).assign(v);
        notify(0xc0000005);
    }
}

struct T091719f8 {
    bool eq(const T091719f8 &v) __asm__("FUN_0917116a");
    int assign(const T091719f8 &v) __asm__("FUN_09171140");
    char m_raw[16];
};

struct S091719f8 {
    void set(const T091719f8 &v) __asm__("FUN_091719f8");
    void notify(unsigned id) __asm__("FUN_0917173c");
    int &word(int off) { return *(int *)((char *)this + off); }
    T091719f8 &obj(int off) { return *(T091719f8 *)((char *)this + off); }
};

void S091719f8::set(const T091719f8 &v)
{
    if (word(192) != 2 || !obj(156).eq(v)) {
        obj(156).assign(v);
        notify(0xc0000004);
    }
}

struct T09171a58 {
    bool eq(const T09171a58 &v) __asm__("FUN_0917116a");
    int assign(const T09171a58 &v) __asm__("FUN_09171140");
    char m_raw[16];
};

struct S09171a58 {
    void set(const T09171a58 &v) __asm__("FUN_09171a58");
    void notify(unsigned id) __asm__("FUN_0917173c");
    int &word(int off) { return *(int *)((char *)this + off); }
    T09171a58 &obj(int off) { return *(T09171a58 *)((char *)this + off); }
};

void S09171a58::set(const T09171a58 &v)
{
    if (word(188) != 2 || !obj(148).eq(v)) {
        obj(148).assign(v);
        notify(0xc0000003);
    }
}

struct T091a7a54 {
    bool eq(const T091a7a54 &v) __asm__("FUN_0806d7e8");
    int assign(const T091a7a54 &v) __asm__("FUN_080641d0");
    char m_raw[16];
};

struct S091a7a54 {
    void set(const T091a7a54 &v) __asm__("FUN_091a7a54");
    void notify(unsigned id) __asm__("FUN_091a77ac");
    int &word(int off) { return *(int *)((char *)this + off); }
    T091a7a54 &obj(int off) { return *(T091a7a54 *)((char *)this + off); }
};

void S091a7a54::set(const T091a7a54 &v)
{
    if (word(224) != 2 || !obj(196).eq(v)) {
        obj(196).assign(v);
        notify(0xc0000005);
    }
}
