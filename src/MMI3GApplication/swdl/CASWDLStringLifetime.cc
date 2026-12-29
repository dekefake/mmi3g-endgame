/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN9CHBStringC2EPKc=0x08078040 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN9CHBStringC2ERKS_=0x08078b38 _ZN12CASWDLStringC1ERKS_=0x08609b84 */

class CHBString {
public:
    CHBString(const CHBString &other);
    CHBString(const char *text);
    ~CHBString();

    int m_0;
};

class CASWDLString : public CHBString {
public:
    CASWDLString(const CASWDLString &other);
    CASWDLString(const char *text);
    ~CASWDLString();

private:
    int m_4;
    int m_8;
};

CASWDLString::~CASWDLString()
{
}

CASWDLString::CASWDLString(const char *text)
    : CHBString(text)
{
    m_4 = 1;
    m_8 = 0;
}

CASWDLString::CASWDLString(const CASWDLString &other)
    : CHBString(other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
}
