/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC2ERKS_=0x08078b38 _ZN15CBrowserUrlDataC1ERKiRK9CHBString=0x083a39cc _ZN9CHBStringD2Ev=0x08077774 _ZN15CBrowserUrlDataD1Ev=0x083a39f4 _ZN15CBrowserUrlDataC1ERKS_=0x083b56b4 */

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

class CBrowserUrlData : public CHBString {
public:
    CBrowserUrlData(const CBrowserUrlData &other);
    CBrowserUrlData(const int &value, const CHBString &string);
    ~CBrowserUrlData();

private:
    int m_4;
};

CBrowserUrlData::CBrowserUrlData(const int &value, const CHBString &string)
    : CHBString(string)
{
    m_4 = value;
}

CBrowserUrlData::~CBrowserUrlData()
{
}

CBrowserUrlData::CBrowserUrlData(const CBrowserUrlData &other)
    : CHBString(other)
{
    m_4 = other.m_4;
}
