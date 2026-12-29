/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CNavLocationDetailsC1ERKS_=0x083453cc _ZN9SNavEntryC1ERKS_=0x0814d8ec _ZN16CHBMessageStreamC1ERKS_=0x0807d454 _ZN10SNavEntry2C1ERKS_=0x081537a0 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN10SNavEntry3C1ERKS_=0x08166848 _ZN9CNavRouteC1ERKS_=0x0833ee94 _ZN10SNavEntry4C1ERKS_=0x0816fc38 */
class CNavLocationDetails {
public:
    CNavLocationDetails(const CNavLocationDetails &other);

    int m_0[1];
};

class SNavEntry {
public:
    SNavEntry(const SNavEntry &other);

    int m_key;
    CNavLocationDetails m_value;
};

class CHBMessageStream {
public:
    CHBMessageStream(const CHBMessageStream &other);

    int m_0[1];
};

class SNavEntry2 {
public:
    SNavEntry2(const SNavEntry2 &other);

    int m_key;
    CHBMessageStream m_value;
};

class CHBString {
public:
    CHBString(const CHBString &other);

    int m_0[1];
};

class SNavEntry3 {
public:
    SNavEntry3(const SNavEntry3 &other);

    int m_key;
    CHBString m_value;
};

class CNavRoute {
public:
    CNavRoute(const CNavRoute &other);

    int m_0[1];
};

class SNavEntry4 {
public:
    SNavEntry4(const SNavEntry4 &other);

    int m_key;
    CNavRoute m_value;
};

SNavEntry::SNavEntry(const SNavEntry &other) : m_key(other.m_key), m_value(other.m_value)
{
}

SNavEntry2::SNavEntry2(const SNavEntry2 &other) : m_key(other.m_key), m_value(other.m_value)
{
}

SNavEntry3::SNavEntry3(const SNavEntry3 &other) : m_key(other.m_key), m_value(other.m_value)
{
}

SNavEntry4::SNavEntry4(const SNavEntry4 &other) : m_key(other.m_key), m_value(other.m_value)
{
}
