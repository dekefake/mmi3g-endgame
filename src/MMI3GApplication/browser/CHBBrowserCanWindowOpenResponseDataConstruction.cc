/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN35CHBBrowserCanWindowOpenResponseDataD1Ev=0x083a5c4c _ZN9CHBStringC2ERKS_=0x08078b38 _ZN35CHBBrowserCanWindowOpenResponseDataC1ERKS_=0x083ab5e8 */

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

class CHBBrowserCanWindowOpenResponseData : public CHBString {
public:
    CHBBrowserCanWindowOpenResponseData(const CHBBrowserCanWindowOpenResponseData &other);
    ~CHBBrowserCanWindowOpenResponseData();

private:
    int m_4;
    int m_8;
    int m_12;
};

CHBBrowserCanWindowOpenResponseData::~CHBBrowserCanWindowOpenResponseData()
{
}

CHBBrowserCanWindowOpenResponseData::CHBBrowserCanWindowOpenResponseData(const CHBBrowserCanWindowOpenResponseData &other)
    : CHBString(other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
}
