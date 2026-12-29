/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CHBString
{
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_08315a20");
    int m_0;
};

class CHBDmsMultiStatementInfo
{
public:
    CHBDmsMultiStatementInfo &operator=(const CHBDmsMultiStatementInfo &other) __asm__("FUN_08f61bb8");
    CHBString m_statement;
    int m_4;
    int m_8;
};

CHBDmsMultiStatementInfo &CHBDmsMultiStatementInfo::operator=(const CHBDmsMultiStatementInfo &other)
{
    if (this != &other) {
        m_statement = other.m_statement;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}
