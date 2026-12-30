/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum {
    ATTRIBUTE_VALID = 2
};

class SSPHSwdlSelectionStubAttr1 {
public:
    int operator==(const SSPHSwdlSelectionStubAttr1 &other) const __asm__("FUN_08728188");
    SSPHSwdlSelectionStubAttr1 &operator=(const SSPHSwdlSelectionStubAttr1 &other) __asm__("FUN_08728218");

private:
    int m_0;
};

class SSPHSwdlSelectionStubAttr2 {
public:
    int operator==(const SSPHSwdlSelectionStubAttr2 &other) const __asm__("FUN_0806d7e8");
    SSPHSwdlSelectionStubAttr2 &operator=(const SSPHSwdlSelectionStubAttr2 &other) __asm__("FUN_080641d0");

private:
    int m_0;
};

class SSPHSwdlSelectionStubAttr3 {
public:
    int operator==(const SSPHSwdlSelectionStubAttr3 &other) const __asm__("FUN_0860e960");
    SSPHSwdlSelectionStubAttr3 &operator=(const SSPHSwdlSelectionStubAttr3 &other) __asm__("FUN_0832d5f8");

private:
    int m_0;
};

class CSPHSwdlSelectionStub {
public:
    void setAttribute0a(const SSPHSwdlSelectionStubAttr1 & value) __asm__("FUN_0872b124");
    void setAttribute09(const SSPHSwdlSelectionStubAttr2 & value) __asm__("FUN_0872b184");
    void setAttribute0b(const SSPHSwdlSelectionStubAttr1 & value) __asm__("FUN_0872b1e4");
    void setAttribute08(int value) __asm__("FUN_0872b244");
    void setAttribute07(int value) __asm__("FUN_0872b280");
    void setAttribute06(int value) __asm__("FUN_0872b2bc");
    void setAttribute04(int value) __asm__("FUN_0872b2f8");
    void setAttribute03(int value) __asm__("FUN_0872b334");
    void setAttribute05(int value) __asm__("FUN_0872b370");
    void setAttribute02(const SSPHSwdlSelectionStubAttr3 & value) __asm__("FUN_0872b3ac");
    void setAttribute01(const SSPHSwdlSelectionStubAttr3 & value) __asm__("FUN_0872b40c");

private:
    void notify(unsigned id) __asm__("FUN_0872ac94");

    char m_pad_0[128];
    SSPHSwdlSelectionStubAttr3 m_attr01;
    char m_pad_84[12];
    SSPHSwdlSelectionStubAttr3 m_attr02;
    char m_pad_94[12];
    int m_attr05;
    int m_attr03;
    int m_attr04;
    int m_attr06;
    int m_attr07;
    int m_attr08;
    SSPHSwdlSelectionStubAttr1 m_attr0b;
    char m_pad_bc[32];
    SSPHSwdlSelectionStubAttr2 m_attr09;
    SSPHSwdlSelectionStubAttr1 m_attr0a;
    char m_pad_e4[40];
    int m_state01;
    int m_state02;
    int m_state05;
    int m_state03;
    int m_state04;
    int m_state06;
    int m_state07;
    int m_state08;
    int m_state0b;
    int m_state09;
    int m_state0a;
};

void CSPHSwdlSelectionStub::setAttribute0a(const SSPHSwdlSelectionStubAttr1 & value)
{
    if (m_state0a != ATTRIBUTE_VALID || !(m_attr0a == value)) {
        m_attr0a = value;
        notify(0xc000000a);
    }
}

void CSPHSwdlSelectionStub::setAttribute09(const SSPHSwdlSelectionStubAttr2 & value)
{
    if (m_state09 != ATTRIBUTE_VALID || !(m_attr09 == value)) {
        m_attr09 = value;
        notify(0xc0000009);
    }
}

void CSPHSwdlSelectionStub::setAttribute0b(const SSPHSwdlSelectionStubAttr1 & value)
{
    if (m_state0b != ATTRIBUTE_VALID || !(m_attr0b == value)) {
        m_attr0b = value;
        notify(0xc000000b);
    }
}

void CSPHSwdlSelectionStub::setAttribute08(int value)
{
    if (m_state08 != ATTRIBUTE_VALID || m_attr08 != value) {
        m_attr08 = value;
        notify(0xc0000008);
    }
}

void CSPHSwdlSelectionStub::setAttribute07(int value)
{
    if (m_state07 != ATTRIBUTE_VALID || m_attr07 != value) {
        m_attr07 = value;
        notify(0xc0000007);
    }
}

void CSPHSwdlSelectionStub::setAttribute06(int value)
{
    if (m_state06 != ATTRIBUTE_VALID || m_attr06 != value) {
        m_attr06 = value;
        notify(0xc0000006);
    }
}

void CSPHSwdlSelectionStub::setAttribute04(int value)
{
    if (m_state04 != ATTRIBUTE_VALID || m_attr04 != value) {
        m_attr04 = value;
        notify(0xc0000004);
    }
}

void CSPHSwdlSelectionStub::setAttribute03(int value)
{
    if (m_state03 != ATTRIBUTE_VALID || m_attr03 != value) {
        m_attr03 = value;
        notify(0xc0000003);
    }
}

void CSPHSwdlSelectionStub::setAttribute05(int value)
{
    if (m_state05 != ATTRIBUTE_VALID || m_attr05 != value) {
        m_attr05 = value;
        notify(0xc0000005);
    }
}

void CSPHSwdlSelectionStub::setAttribute02(const SSPHSwdlSelectionStubAttr3 & value)
{
    if (m_state02 != ATTRIBUTE_VALID || !(m_attr02 == value)) {
        m_attr02 = value;
        notify(0xc0000002);
    }
}

void CSPHSwdlSelectionStub::setAttribute01(const SSPHSwdlSelectionStubAttr3 & value)
{
    if (m_state01 != ATTRIBUTE_VALID || !(m_attr01 == value)) {
        m_attr01 = value;
        notify(0xc0000001);
    }
}
