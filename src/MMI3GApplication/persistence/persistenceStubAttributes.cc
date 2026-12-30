/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum {
    ATTRIBUTE_VALID = 2
};

class SSGDriveControlAttribute4 {
public:
    bool operator==(const SSGDriveControlAttribute4 &other) const __asm__("FUN_0844ba9c");
    SSGDriveControlAttribute4 &operator=(const SSGDriveControlAttribute4 &other) __asm__("FUN_0844bb40");

private:
    int m_0[4];
};

class SSGDriveControlAttribute2 {
public:
    bool operator==(const SSGDriveControlAttribute2 &other) const __asm__("FUN_08f6ff98");
    SSGDriveControlAttribute2 &operator=(const SSGDriveControlAttribute2 &other) __asm__("FUN_08f6ff7c");

private:
    int m_0[3];
};

class SSGDriveControlAttribute5 {
public:
    bool operator==(const SSGDriveControlAttribute5 &other) const __asm__("FUN_0844bc20");
    SSGDriveControlAttribute5 &operator=(const SSGDriveControlAttribute5 &other) __asm__("FUN_0844c22c");

private:
    int m_0[4];
};

class CSGDriveControlStub {
public:
    void setAttribute4(const SSGDriveControlAttribute4 &value) __asm__("FUN_0844c5f0");
    void setAttribute2(const SSGDriveControlAttribute2 &value) __asm__("FUN_0844c650");
    void setAttribute5(const SSGDriveControlAttribute5 &value) __asm__("FUN_0844c70c");

private:
    void notify(unsigned id) __asm__("FUN_0844c26c");

    int m_0[38];
    SSGDriveControlAttribute2 m_attribute2;
    SSGDriveControlAttribute4 m_attribute4;
    int m_180[6];
    SSGDriveControlAttribute5 m_attribute5;
    int m_220[2];
    int m_attribute2State;
    int m_attribute4State;
    int m_236[2];
    int m_attribute5State;
};

void CSGDriveControlStub::setAttribute4(const SSGDriveControlAttribute4 &value)
{
    if (m_attribute4State != ATTRIBUTE_VALID || !(m_attribute4 == value)) {
        m_attribute4 = value;
        notify(0xc0000004);
    }
}

void CSGDriveControlStub::setAttribute2(const SSGDriveControlAttribute2 &value)
{
    if (m_attribute2State != ATTRIBUTE_VALID || !(m_attribute2 == value)) {
        m_attribute2 = value;
        notify(0xc0000002);
    }
}

void CSGDriveControlStub::setAttribute5(const SSGDriveControlAttribute5 &value)
{
    if (m_attribute5State != ATTRIBUTE_VALID || !(m_attribute5 == value)) {
        m_attribute5 = value;
        notify(0xc0000005);
    }
}
