/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC2ERKS_=0x08078b38 _ZN17CBrowserAlertDataC1ERKiRK9CHBString=0x083a4f80 _ZN9CHBStringD2Ev=0x08077774 _ZN17CBrowserAlertDataD1Ev=0x083a4fa8 _ZN17CBrowserAlertDataC1ERKS_=0x083b5f40 */

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

class CBrowserAlertData : public CHBString {
public:
    CBrowserAlertData(const CBrowserAlertData &other);
    CBrowserAlertData(const int &value, const CHBString &string);
    ~CBrowserAlertData();

private:
    int m_4;
};

CBrowserAlertData::CBrowserAlertData(const int &value, const CHBString &string)
    : CHBString(string)
{
    m_4 = value;
}

CBrowserAlertData::~CBrowserAlertData()
{
}

CBrowserAlertData::CBrowserAlertData(const CBrowserAlertData &other)
    : CHBString(other)
{
    m_4 = other.m_4;
}
