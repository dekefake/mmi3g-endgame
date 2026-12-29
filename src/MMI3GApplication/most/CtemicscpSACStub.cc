/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    int m_0;
};

class CtemicscpSACStub {
public:
    int notify(int id) __asm__("FUN_089ee094");
    int update(const CHBString &value) __asm__("FUN_089ee118");

private:
    int m_pad[27];
    CHBString m_param;
};

int CtemicscpSACStub::update(const CHBString &value)
{
    m_param = value;
    return notify(-1073741824);
}
