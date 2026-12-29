/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN10SDiagEntryC1ERKS_=0x08955220 */
class CHBString {
public:
    CHBString(const CHBString &other);

    int m_0[1];
};

class SDiagEntry {
public:
    SDiagEntry(const SDiagEntry &other);

    int m_key;
    CHBString m_value;
};

SDiagEntry::SDiagEntry(const SDiagEntry &other) : m_key(other.m_key), m_value(other.m_value)
{
}
