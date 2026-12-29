/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    int m_0;
};

class CPhonePart15Base {
public:
    int notify(int id) __asm__("FUN_091b55bc");
    int update(const CHBString &value) __asm__("FUN_091b5780");

private:
    int m_pad[28];
    CHBString m_param;
};

int CPhonePart15Base::update(const CHBString &value)
{
    m_param = value;
    return notify(-1073741823);
}
