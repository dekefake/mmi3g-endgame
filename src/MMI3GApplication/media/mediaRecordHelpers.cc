/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMediaString {
public:
    CMediaString &operator=(const CMediaString &other) __asm__("FUN_080641d0");
    int operator==(const CMediaString &other) const __asm__("FUN_0806d7e8");

private:
    char *m_data;
};

struct SMediaNamedId {
    CMediaString m_name;
    int m_id;

    SMediaNamedId &operator=(const SMediaNamedId &other) __asm__("FUN_0846b940");
    int operator==(const SMediaNamedId &other) const __asm__("FUN_0846b988");
};

SMediaNamedId &SMediaNamedId::operator=(const SMediaNamedId &other)
{
    if (&other != this) {
        m_name = other.m_name;
        m_id = other.m_id;
    }
    return *this;
}

int SMediaNamedId::operator==(const SMediaNamedId &other) const
{
    if (this == &other)
        return 1;
    int equal = m_name == other.m_name;
    if (equal)
        equal = m_id == other.m_id;
    return equal;
}

struct SMediaEntryInfo {
    int m_a;
    int m_b;
    int m_c;
    CMediaString m_name;
    short m_type;
    int m_flags;

    SMediaEntryInfo &operator=(const SMediaEntryInfo &other) __asm__("FUN_0846bb0c");
};

SMediaEntryInfo &SMediaEntryInfo::operator=(const SMediaEntryInfo &other)
{
    m_a = other.m_a;
    m_b = other.m_b;
    m_c = other.m_c;
    m_name = other.m_name;
    m_type = other.m_type;
    m_flags = other.m_flags;
    return *this;
}

struct SMediaStringTriple {
    CMediaString m_first;
    CMediaString m_second;
    CMediaString m_third;

    int operator==(const SMediaStringTriple &other) const __asm__("FUN_08469b04");
};

int SMediaStringTriple::operator==(const SMediaStringTriple &other) const
{
    int equal = 0;
    if (m_first == other.m_first && m_second == other.m_second && m_third == other.m_third)
        equal = 1;
    return equal;
}
