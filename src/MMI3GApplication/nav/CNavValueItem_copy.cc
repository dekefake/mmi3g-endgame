/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN13CNavValueItemC1ERKS_=0x0833aa28 */

class CNavValueItem
{
public:
    CNavValueItem(const CNavValueItem &other);
    CNavValueItem &operator=(const CNavValueItem &other) __asm__("FUN_0833abdc");
    char m_0;
    char m_1;
    int m_4;
    char m_8;
    int m_12;
    char m_16;
    int m_20;
    char m_24;
    int m_28;
    char m_32;
    int m_36;
    char m_40;
    int m_44;
    char m_48;
    char m_49;
};

CNavValueItem::CNavValueItem(const CNavValueItem &other)
{
    m_0 = other.m_0;
    m_1 = other.m_1;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_49 = other.m_49;
}

CNavValueItem &CNavValueItem::operator=(const CNavValueItem &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_1 = other.m_1;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_32 = other.m_32;
        m_36 = other.m_36;
        m_40 = other.m_40;
        m_44 = other.m_44;
        m_48 = other.m_48;
        m_49 = other.m_49;
    }
    return *this;
}
