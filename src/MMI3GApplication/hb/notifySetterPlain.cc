/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct S08167e4c {
    void set(unsigned short v) __asm__("FUN_08167e4c");
    void notify(unsigned id) __asm__("FUN_08166e70");
    char m_0[276];
    unsigned short m_value;
    char m_278[542];
    int m_state;
};

void S08167e4c::set(unsigned short v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc000001f);
}

struct S08168248 {
    void set(unsigned char v) __asm__("FUN_08168248");
    void notify(unsigned id) __asm__("FUN_08166e70");
    char m_0[112];
    unsigned char m_value;
    char m_113[639];
    int m_state;
};

void S08168248::set(unsigned char v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc0000003);
}

struct S0817405c {
    void set(unsigned char v) __asm__("FUN_0817405c");
    void notify(unsigned id) __asm__("FUN_08171a1c");
    char m_0[2352];
    unsigned char m_value;
    char m_2353[2231];
    int m_state;
};

void S0817405c::set(unsigned char v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc000000a);
}

struct S0817506c {
    void set(unsigned char v) __asm__("FUN_0817506c");
    void notify(unsigned id) __asm__("FUN_08171a1c");
    char m_0[204];
    unsigned char m_value;
    char m_205[4159];
    int m_state;
};

void S0817506c::set(unsigned char v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc0000046);
}

struct S084db590 {
    void set(unsigned char v) __asm__("FUN_084db590");
    void notify(unsigned id) __asm__("FUN_084db518");
    char m_0[108];
    unsigned char m_value;
    char m_109[3];
    int m_state;
};

void S084db590::set(unsigned char v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc0000000);
}

struct S08524520 {
    void set(const int &v) __asm__("FUN_08524520");
    void notify(unsigned id) __asm__("FUN_085244ac");
    char m_0[108];
    int m_value;
    int m_state;
};

void S08524520::set(const int &v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc0000000);
}

struct S085f3228 {
    void set(const int &v) __asm__("FUN_085f3228");
    void notify(unsigned id) __asm__("FUN_085f31b4");
    char m_0[108];
    int m_value;
    int m_state;
};

void S085f3228::set(const int &v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc0000000);
}

struct S089c93f8 {
    void set(const int &v) __asm__("FUN_089c93f8");
    void notify(unsigned id) __asm__("FUN_089c9384");
    char m_0[108];
    int m_value;
    int m_state;
};

void S089c93f8::set(const int &v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc0000000);
}

struct S08d24190 {
    void set(unsigned short v) __asm__("FUN_08d24190");
    void notify(unsigned id) __asm__("FUN_08d24068");
    char m_0[112];
    unsigned short m_value;
    char m_114[66];
    int m_state;
};

void S08d24190::set(unsigned short v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc0000001);
}

struct S08e44de8 {
    void set(const int &v) __asm__("FUN_08e44de8");
    void notify(unsigned id) __asm__("FUN_08e44d74");
    char m_0[108];
    int m_value;
    int m_state;
};

void S08e44de8::set(const int &v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc0000000);
}

struct S0902a0b4 {
    void set(const int &v) __asm__("FUN_0902a0b4");
    void notify(unsigned id) __asm__("FUN_0902a040");
    char m_0[108];
    int m_value;
    int m_state;
};

void S0902a0b4::set(const int &v)
{
    if (m_state == 2 && m_value == v)
        return;
    m_value = v;
    notify(0xc0000000);
}
