/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13SHbListItem76C1ERKS_=0x09075d30 _ZN9CHBStringC1ERKS_=0x08078b38 */

class CHBString
{
public:
    CHBString(const CHBString &other);
    int m_0;
};

class SHbListItem76
{
public:
    SHbListItem76(const SHbListItem76 &other);
    short m_0;
    char m_2;
    short m_4;
    CHBString m_8;
    CHBString m_12;
};

SHbListItem76::SHbListItem76(const SHbListItem76 &other)
    : m_0(other.m_0),
      m_2(other.m_2),
      m_4(other.m_4),
      m_8(other.m_8),
      m_12(other.m_12)
{
}
