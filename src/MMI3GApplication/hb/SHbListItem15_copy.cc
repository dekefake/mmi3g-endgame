/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13SHbListItem15C1ERKS_=0x0833a8ac _ZN9CHBStringC1ERKS_=0x08078b38 _ZN14CHBVariantDataC1ERKS_=0x08101c24 memcpy=0x08049910 */

class CHBString
{
public:
    CHBString(const CHBString &other);
    int m_0;
};

class CHBVariantData
{
public:
    CHBVariantData(const CHBVariantData &other);
    int m_0;
};

struct SHbItemKey {
    char m_0[4];
};

class SHbListItem15
{
public:
    SHbListItem15(const SHbListItem15 &other);
    SHbItemKey m_key;
    CHBString m_name;
    CHBVariantData m_value;
};

SHbListItem15::SHbListItem15(const SHbListItem15 &other)
    : m_key(other.m_key),
      m_name(other.m_name),
      m_value(other.m_value)
{
}
