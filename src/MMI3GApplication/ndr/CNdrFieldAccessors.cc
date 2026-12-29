/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSISItem {
public:
    unsigned char byteValue() __asm__("FUN_08f51bae");

    int m_padA[2];
    int m_valA;
};

unsigned char CSISItem::byteValue()
{
    int t1 = m_valA;
    return (unsigned char)t1;
}

class CSISItemB {
public:
    unsigned short wordValue() __asm__("FUN_08f51bd2");

    int m_padA[2];
    int m_valA;
};

unsigned short CSISItemB::wordValue()
{
    int t1 = m_valA;
    return (unsigned short)t1;
}
