/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CAliasByText {
public:
    int find(const unsigned &, int &) __asm__("FUN_08f28f20");
    int findCosts(int &value) __asm__("FUN_08f28fc0");

    int m_pad[5];
    int m_value;
};

int CAliasByText::findCosts(int &value)
{
    unsigned value2;
    int index = find(value2, value);
    m_value = value;
    return index;
}
