/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CHBVariantMapC1Ei=0x08327244 _ZN13CHBVariantMapD1Ev=0x08327254 */

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

private:
    const char *m_p;
};

class CHBVariantMap {
public:
    CHBVariantMap(int value);
    ~CHBVariantMap();
    void assign(const CHBVariantMap &other) __asm__("FUN_0832738c");
    void clear() __asm__("FUN_083273c4");

private:
    int m_data;
};

class CHBVariant {
public:
    int toMap(CHBVariantMap &map) const __asm__("FUN_08329968");

private:
    char m_type;
    int m_value;
};

int CHBVariant::toMap(CHBVariantMap &map) const
{
    if (m_type == 13) {
        map.assign(CHBVariantMap(m_value));
        return 1;
    }
    map.clear();
    return 0;
}

struct SDmsColumn {
    SDmsColumn &operator=(const SDmsColumn &other) __asm__("FUN_0832cc74");

    CHBString m_table;
    CHBString m_name;
    int m_8;
    int m_12;
    int m_16;
};

SDmsColumn &SDmsColumn::operator=(const SDmsColumn &other)
{
    if (this != &other) {
        m_table = other.m_table;
        m_name = other.m_name;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
    }
    return *this;
}
