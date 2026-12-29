/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum {
    ATTRIBUTE_VALID = 2
};

class CSPHSwdlSelectionStub {
public:
    void setAttribute12(char value) __asm__("FUN_0872b0e8");

private:
    void notify(unsigned id) __asm__("FUN_0872ac94");

    int m_0[65];
    char m_attribute12;
    int m_264[12];
    int m_attribute12State;
};

void CSPHSwdlSelectionStub::setAttribute12(char value)
{
    if (m_attribute12State != ATTRIBUTE_VALID || m_attribute12 != value) {
        m_attribute12 = value;
        notify(0xc000000c);
    }
}
