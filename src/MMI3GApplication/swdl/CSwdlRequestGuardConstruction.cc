/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC2ERKS_=0x08078b38 _ZN17CSwdlRequestGuardC1ERK9CHBString=0x0862383c _ZN9CHBStringD2Ev=0x08077774 _ZN17CSwdlRequestGuardD1Ev=0x08623850 _ZN19CSwdlDeviceTypeListC1Ev=0x08623868 _ZN19CSwdlDeviceInfoDataD1Ev=0x08626f14 _ZN9CHBStringD1Ev=0x08077774 _ZN15CSwdlDeviceInfoD1Ev=0x08626f6c */

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

class CSwdlDeviceInfoData {
public:
    ~CSwdlDeviceInfoData();

    int m_0;
};

class CSwdlDeviceInfo {
public:
    ~CSwdlDeviceInfo();

    CHBString m_0;
    CHBString m_4;
    int m_8;
    CSwdlDeviceInfoData m_12;
};

class CSwdlDeviceTypeList {
public:
    CSwdlDeviceTypeList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CSwdlRequestGuard : public CHBString {
public:
    CSwdlRequestGuard(const CHBString &string);
    ~CSwdlRequestGuard();
};

CSwdlRequestGuard::CSwdlRequestGuard(const CHBString &string)
    : CHBString(string)
{
}

CSwdlRequestGuard::~CSwdlRequestGuard()
{
}

CSwdlDeviceTypeList::CSwdlDeviceTypeList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CSwdlDeviceInfo::~CSwdlDeviceInfo()
{
}
