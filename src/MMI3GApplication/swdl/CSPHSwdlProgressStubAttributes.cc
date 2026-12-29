/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum {
    ATTRIBUTE_VALID = 2
};

class SSPHSwdlProgressStubAttr1 {
public:
    int operator==(const SSPHSwdlProgressStubAttr1 &other) const __asm__("FUN_081d7d04");
    SSPHSwdlProgressStubAttr1 &operator=(const SSPHSwdlProgressStubAttr1 &other) __asm__("FUN_080b1208");

private:
    int m_0;
};

class CSPHSwdlProgressStub {
public:
    void setAttribute05(const SSPHSwdlProgressStubAttr1 & value) __asm__("FUN_087263c8");
    void setAttribute04(const int & value) __asm__("FUN_08726428");
    void setAttribute03(const SSPHSwdlProgressStubAttr1 & value) __asm__("FUN_08726468");
    void setAttribute02(const int &value) __asm__("FUN_087264c8");

private:
    void notify(unsigned id) __asm__("FUN_087261b0");

    char m_pad_0[136];
    int m_attr02;
    SSPHSwdlProgressStubAttr1 m_attr03;
    char m_pad_90[12];
    int m_attr04;
    SSPHSwdlProgressStubAttr1 m_attr05;
    char m_pad_a4[24];
    int m_state03;
    int m_state04;
    int m_state05;
};

void CSPHSwdlProgressStub::setAttribute05(const SSPHSwdlProgressStubAttr1 & value)
{
    if (m_state05 != ATTRIBUTE_VALID || !(m_attr05 == value)) {
        m_attr05 = value;
        notify(0xc0000005);
    }
}

void CSPHSwdlProgressStub::setAttribute04(const int & value)
{
    if (m_state04 != ATTRIBUTE_VALID || m_attr04 != value) {
        m_attr04 = value;
        notify(0xc0000004);
    }
}

void CSPHSwdlProgressStub::setAttribute03(const SSPHSwdlProgressStubAttr1 & value)
{
    if (m_state03 != ATTRIBUTE_VALID || !(m_attr03 == value)) {
        m_attr03 = value;
        notify(0xc0000003);
    }
}

void CSPHSwdlProgressStub::setAttribute02(const int &value)
{
    m_attr02 = value;
    notify(0xc0000002);
}
