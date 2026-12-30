/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum {
    ATTRIBUTE_VALID = 2
};

class SSGDriveControlAttribute0 {
public:
    bool operator==(const SSGDriveControlAttribute0 &other) const __asm__("FUN_08f700d4");
    SSGDriveControlAttribute0 &operator=(const SSGDriveControlAttribute0 &other) __asm__("FUN_08f700b8");

private:
    int m_0[4];
};

class CSGDriveControlStub {
public:
    void setAttribute0(const SSGDriveControlAttribute0 &value) __asm__("FUN_0844c530");

private:
    void notify(unsigned id) __asm__("FUN_0844c26c");

    int m_0[48];
    SSGDriveControlAttribute0 m_attribute0;
    int m_208[8];
    int m_attribute0State;
};

void CSGDriveControlStub::setAttribute0(const SSGDriveControlAttribute0 &value)
{
    if (m_attribute0State != ATTRIBUTE_VALID || !(m_attribute0 == value)) {
        m_attribute0 = value;
        notify(0xc0000000);
    }
}
