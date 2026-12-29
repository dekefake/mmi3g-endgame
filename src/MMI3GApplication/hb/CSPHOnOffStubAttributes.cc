/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum {
    ATTRIBUTE_VALID = 2
};

class CSPHOnOffStub {
public:
    void setAttribute0f(unsigned char value) __asm__("FUN_0876acc0");
    void setAttribute0e(unsigned char value) __asm__("FUN_0876acfc");
    void setAttribute0d(int value) __asm__("FUN_0876ad38");
    void setAttribute0c(int value) __asm__("FUN_0876ad74");
    void setAttribute0b(const int & value) __asm__("FUN_0876adb0");
    void setAttribute0a(const int & value) __asm__("FUN_0876adf0");
    void setAttribute09(const int & value) __asm__("FUN_0876ae30");
    void setAttribute08(int value) __asm__("FUN_0876ae70");
    void setAttribute07(unsigned char value) __asm__("FUN_0876aeac");
    void setAttribute06(unsigned char value) __asm__("FUN_0876aee8");
    void setAttribute05(const int & value) __asm__("FUN_0876af24");
    void setAttribute03(int value) __asm__("FUN_0876af9c");
    void setAttribute02(const int &value) __asm__("FUN_0876afd8");
    void setAttribute01(int value) __asm__("FUN_0876affc");
    void setAttribute00(int value) __asm__("FUN_0876b038");

private:
    void notify(unsigned id) __asm__("FUN_0876a7d8");

    char m_pad_0[108];
    int m_attr00;
    int m_attr01;
    int m_attr02;
    int m_attr03;
    char m_pad_7c[4];
    int m_attr05;
    unsigned char m_attr06;
    unsigned char m_attr07;
    char m_pad_86[2];
    int m_attr08;
    int m_attr09;
    int m_attr0a;
    int m_attr0b;
    int m_attr0c;
    int m_attr0d;
    unsigned char m_attr0e;
    unsigned char m_attr0f;
    char m_pad_a2[2];
    int m_state00;
    int m_state01;
    char m_pad_ac[4];
    int m_state03;
    char m_pad_b4[4];
    int m_state05;
    int m_state06;
    int m_state07;
    int m_state08;
    int m_state09;
    int m_state0a;
    int m_state0b;
    int m_state0c;
    int m_state0d;
    int m_state0e;
    int m_state0f;
};

void CSPHOnOffStub::setAttribute0f(unsigned char value)
{
    if (m_state0f != ATTRIBUTE_VALID || m_attr0f != value) {
        m_attr0f = value;
        notify(0xc000000f);
    }
}

void CSPHOnOffStub::setAttribute0e(unsigned char value)
{
    if (m_state0e != ATTRIBUTE_VALID || m_attr0e != value) {
        m_attr0e = value;
        notify(0xc000000e);
    }
}

void CSPHOnOffStub::setAttribute0d(int value)
{
    if (m_state0d != ATTRIBUTE_VALID || m_attr0d != value) {
        m_attr0d = value;
        notify(0xc000000d);
    }
}

void CSPHOnOffStub::setAttribute0c(int value)
{
    if (m_state0c != ATTRIBUTE_VALID || m_attr0c != value) {
        m_attr0c = value;
        notify(0xc000000c);
    }
}

void CSPHOnOffStub::setAttribute0b(const int & value)
{
    if (m_state0b != ATTRIBUTE_VALID || m_attr0b != value) {
        m_attr0b = value;
        notify(0xc000000b);
    }
}

void CSPHOnOffStub::setAttribute0a(const int & value)
{
    if (m_state0a != ATTRIBUTE_VALID || m_attr0a != value) {
        m_attr0a = value;
        notify(0xc000000a);
    }
}

void CSPHOnOffStub::setAttribute09(const int & value)
{
    if (m_state09 != ATTRIBUTE_VALID || m_attr09 != value) {
        m_attr09 = value;
        notify(0xc0000009);
    }
}

void CSPHOnOffStub::setAttribute08(int value)
{
    if (m_state08 != ATTRIBUTE_VALID || m_attr08 != value) {
        m_attr08 = value;
        notify(0xc0000008);
    }
}

void CSPHOnOffStub::setAttribute07(unsigned char value)
{
    if (m_state07 != ATTRIBUTE_VALID || m_attr07 != value) {
        m_attr07 = value;
        notify(0xc0000007);
    }
}

void CSPHOnOffStub::setAttribute06(unsigned char value)
{
    if (m_state06 != ATTRIBUTE_VALID || m_attr06 != value) {
        m_attr06 = value;
        notify(0xc0000006);
    }
}

void CSPHOnOffStub::setAttribute05(const int & value)
{
    if (m_state05 != ATTRIBUTE_VALID || m_attr05 != value) {
        m_attr05 = value;
        notify(0xc0000005);
    }
}

void CSPHOnOffStub::setAttribute03(int value)
{
    if (m_state03 != ATTRIBUTE_VALID || m_attr03 != value) {
        m_attr03 = value;
        notify(0xc0000003);
    }
}

void CSPHOnOffStub::setAttribute02(const int &value)
{
    m_attr02 = value;
    notify(0xc0000002);
}

void CSPHOnOffStub::setAttribute01(int value)
{
    if (m_state01 != ATTRIBUTE_VALID || m_attr01 != value) {
        m_attr01 = value;
        notify(0xc0000001);
    }
}

void CSPHOnOffStub::setAttribute00(int value)
{
    if (m_state00 != ATTRIBUTE_VALID || m_attr00 != value) {
        m_attr00 = value;
        notify(0xc0000000);
    }
}
