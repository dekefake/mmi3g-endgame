/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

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
