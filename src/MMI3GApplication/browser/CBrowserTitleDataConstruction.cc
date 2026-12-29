/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC2ERKS_=0x08078b38 _ZN17CBrowserTitleDataC1ERKiRK9CHBString=0x083a3aa8 _ZN9CHBStringD2Ev=0x08077774 _ZN17CBrowserTitleDataD1Ev=0x083a3ad0 _ZN17CBrowserTitleDataC1ERKS_=0x083b5860 */

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

class CBrowserTitleData : public CHBString {
public:
    CBrowserTitleData(const CBrowserTitleData &other);
    CBrowserTitleData(const int &value, const CHBString &string);
    ~CBrowserTitleData();

private:
    int m_4;
};

CBrowserTitleData::CBrowserTitleData(const int &value, const CHBString &string)
    : CHBString(string)
{
    m_4 = value;
}

CBrowserTitleData::~CBrowserTitleData()
{
}

CBrowserTitleData::CBrowserTitleData(const CBrowserTitleData &other)
    : CHBString(other)
{
    m_4 = other.m_4;
}
