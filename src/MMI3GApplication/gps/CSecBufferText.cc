/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CDay {
public:
    unsigned short getDayAmount() __asm__("FUN_08e7c560");

    unsigned short m_value;
    unsigned char m_flag;
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
unsigned short getDaysInMonth(unsigned short, unsigned char) __asm__("FUN_08e7c524");
unsigned short readShort(const void *value) __asm__("FUN_08e7d17c");
unsigned short readShort2(void *value) __asm__("FUN_08e7d1c0");

unsigned short CDay::getDayAmount()
{
    return getDaysInMonth(m_value, m_flag);
}

unsigned short readShort(const void *value)
{
    unsigned short value2;
    copyMemory(&value2, value, 2);
    return value2;
}

unsigned short readShort2(void *value)
{
    unsigned short value2;
    copyMemory(&value2, value, 2);
    return value2;
}
