/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SStreetAttributes {
    unsigned m_name : 16;
    unsigned m_kind : 3;
    unsigned m_19 : 13;
};

class CStreetInfo {
public:
    int isSame(CStreetInfo *other) __asm__("FUN_082965a4");
    int kind() __asm__("FUN_08296920");

private:
    void load() __asm__("FUN_08296578");

    int m_street;
    union {
        unsigned m_attributes;
        SStreetAttributes m_attributeBits;
    };
    int m_8[61];
    int m_isLoaded;
};

int CStreetInfo::isSame(CStreetInfo *other)
{
    if (!m_isLoaded)
        load();
    if (!other->m_isLoaded)
        other->load();
    return m_isLoaded && other->m_isLoaded && m_street == other->m_street
           && (m_attributes & 0x7ffff) == (other->m_attributes & 0x7ffff);
}

int CStreetInfo::kind()
{
    if (!m_isLoaded)
        load();
    return m_attributeBits.m_kind;
}
