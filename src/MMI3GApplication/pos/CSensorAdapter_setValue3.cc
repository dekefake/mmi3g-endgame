/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSensorPart4412 {
public:
    void set(int value) __asm__("FUN_083047bc");

private:
    int m_0[455];
};

class CSensorAdapter {
public:
    void setValue3(int value) __asm__("FUN_08eef7ac");

private:
    int m_0[1103];
    CSensorPart4412 m_4412;
    int m_value3;
};

void CSensorAdapter::setValue3(int value)
{
    m_value3 = value;
    m_4412.set(value);
}
