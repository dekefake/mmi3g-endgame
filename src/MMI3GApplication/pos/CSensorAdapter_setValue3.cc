/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSensorValueList {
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
    CSensorValueList m_values;
    int m_value3;
};

void CSensorAdapter::setValue3(int value)
{
    m_value3 = value;
    m_values.set(value);
}
