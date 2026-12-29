/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CRoutePart;
class CRoutePartInfo;

class CRoutePartInfo {
public:
};

class CRoutePart {
public:
    int memcpy() __asm__("FUN_082802b8");
    int clear() __asm__("FUN_08281508");
    int setValue(int value) __asm__("FUN_08281522");
    int xacReadNumber() __asm__("FUN_082815b0");
    int xacReadNumber2() __asm__("FUN_08281664");

    int m_0;
    int m_4[4];
    char m_20[2];
    char m_22;
    char m_23;
    int m_24[4];
    char m_40[2];
    char m_42;
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
unsigned xacReadNumber(const char *, int) __asm__("FUN_08277f3c");
extern CRoutePartInfo s_routePartValue __asm__("d_09c9a668");

int CRoutePart::memcpy()
{
    if (!this)
        return -1;
    copyMemory(this, &s_routePartValue, 14);
    return 0;
}

int CRoutePart::clear()
{
    if (!this)
        return -1;
    m_0 = 0;
    return 0;
}

int CRoutePart::setValue(int value)
{
    if (!this)
        return -1;
    m_0 = value;
    return 0;
}

int CRoutePart::xacReadNumber()
{
    int result = 0;
    if (this)
        result = ::xacReadNumber(&m_22, 2);
    return result;
}

int CRoutePart::xacReadNumber2()
{
    int result = 0;
    if (this)
        result = ::xacReadNumber(&m_42, 4);
    return result;
}
