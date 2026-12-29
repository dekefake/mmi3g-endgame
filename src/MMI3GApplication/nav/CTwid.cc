/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTwid;

class CTwid {
public:
    int setValue(int value) __asm__("FUN_082825ae");
    int xacReadNumber() __asm__("FUN_082825ec");
    int xacReadNumber2() __asm__("FUN_08282c28");
    int clear() __asm__("FUN_08285cf4");
    int setValue2(int value) __asm__("FUN_08285d32");
    int xacReadNumber3() __asm__("FUN_08285d9c");
    int xacReadNumber4() __asm__("FUN_08285e50");

    int m_0;
    int m_4[4];
    char m_20[2];
    char m_22;
    char m_23;
    int m_24;
    char m_28[2];
    char m_30;
    char m_31;
    char m_32;
};

unsigned xacReadNumber(const char *, int) __asm__("FUN_08277f3c");

int CTwid::setValue(int value)
{
    if (!this)
        return -1;
    m_0 = value;
    return 0;
}

int CTwid::xacReadNumber()
{
    int result = 0;
    if (this)
        result = ::xacReadNumber(&m_22, 4);
    return result;
}

int CTwid::xacReadNumber2()
{
    int result = 0;
    if (this)
        result = ::xacReadNumber(&m_30, 4);
    return result;
}

int CTwid::clear()
{
    if (!this)
        return -1;
    m_0 = 0;
    return 0;
}

int CTwid::setValue2(int value)
{
    if (!this)
        return -1;
    m_0 = value;
    return 0;
}

int CTwid::xacReadNumber3()
{
    int result = 0;
    if (this)
        result = ::xacReadNumber(&m_22, 2);
    return result;
}

int CTwid::xacReadNumber4()
{
    int result = 0;
    if (this)
        result = ::xacReadNumber(&m_32, 4);
    return result;
}
