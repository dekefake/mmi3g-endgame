/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC2ERKS_=0x08078b38 _ZN23CBrowserSetLocationDataC1ERKiRK9CHBString=0x083a4490 _ZN9CHBStringD2Ev=0x08077774 _ZN23CBrowserSetLocationDataD1Ev=0x083a44b8 _ZN23CBrowserSetLocationDataC1ERKS_=0x083b5b3c */

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

class CBrowserSetLocationData : public CHBString {
public:
    CBrowserSetLocationData(const CBrowserSetLocationData &other);
    CBrowserSetLocationData(const int &value, const CHBString &string);
    ~CBrowserSetLocationData();

private:
    int m_4;
};

CBrowserSetLocationData::CBrowserSetLocationData(const int &value, const CHBString &string)
    : CHBString(string)
{
    m_4 = value;
}

CBrowserSetLocationData::~CBrowserSetLocationData()
{
}

CBrowserSetLocationData::CBrowserSetLocationData(const CBrowserSetLocationData &other)
    : CHBString(other)
{
    m_4 = other.m_4;
}
