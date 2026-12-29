/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC2EPKc=0x08078040 _ZN27CMlDeviceInfoListeningEventC1EPKc=0x085df32c _ZN9CHBStringD2Ev=0x08077774 _ZN26CMlDeviceInfoListeningDataD1Ev=0x085df340 _ZN9CHBStringC2ERKS_=0x08078b38 _ZN26CMlDeviceInfoListeningDataC1ERKS_=0x085df500 */

class CHBString {
public:
    CHBString(const CHBString &other);
    CHBString(const char *text);
    ~CHBString();

    int m_0;
};

class CMlDeviceInfoListeningData : public CHBString {
public:
    CMlDeviceInfoListeningData(const CMlDeviceInfoListeningData &other);
    ~CMlDeviceInfoListeningData();
};

class CMlDeviceInfoListeningEvent : public CHBString {
public:
    CMlDeviceInfoListeningEvent(const char *text);
};

CMlDeviceInfoListeningEvent::CMlDeviceInfoListeningEvent(const char *text)
    : CHBString(text)
{
}

CMlDeviceInfoListeningData::~CMlDeviceInfoListeningData()
{
}

CMlDeviceInfoListeningData::CMlDeviceInfoListeningData(const CMlDeviceInfoListeningData &other)
    : CHBString(other)
{
}
