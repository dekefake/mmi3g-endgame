/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN13SHbListItem77C1ERKS_=0x0907a5fc _ZN9CHBStringC1ERKS_=0x08078b38 */

class CHBString
{
public:
    CHBString(const CHBString &other);
    int m_0;
};

class SHbListItem77
{
public:
    SHbListItem77(const SHbListItem77 &other);
    char m_0;
    char m_1;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    char m_16;
};

SHbListItem77::SHbListItem77(const SHbListItem77 &other)
    : m_0(other.m_0),
      m_1(other.m_1),
      m_4(other.m_4),
      m_8(other.m_8),
      m_12(other.m_12),
      m_16(other.m_16)
{
}
