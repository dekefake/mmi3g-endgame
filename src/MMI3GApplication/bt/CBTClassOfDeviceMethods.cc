/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBTDeviceRecord;
class CBTInquiryResult;

class CBTClassOfDevice {
public:
    CBTClassOfDevice &operator=(const CBTClassOfDevice &value) __asm__("FUN_08f6edea");
    unsigned value() const __asm__("FUN_08f6ee72");

    unsigned m_value;
};

class CBTDevice {
public:
    CBTDevice &operator=(const CBTDevice &device) __asm__("FUN_08f6e78c");

    int m_0;
};

class CBTDeviceList {
public:
    void doAppend(const CBTDeviceRecord &record) __asm__("FUN_08f6e680");
    void append(const CBTDeviceRecord &record) __asm__("FUN_08f6e69c");
};

class CHBString {
public:
    CHBString &operator=(const CBTInquiryResult &other) __asm__("FUN_080641d0");

    int m_0;
};

class CBTServiceClassList {
public:
    CBTServiceClassList &operator=(const CBTServiceClassList &other) __asm__("FUN_08f6e17c");

    int m_0;
};

class CBTProfileIdList {
public:
    CBTProfileIdList &operator=(const CBTProfileIdList &other) __asm__("FUN_0848977c");

    int m_0;
};

class CBTInquiryResult : public CHBString {
public:
    CBTInquiryResult &operator=(const CBTInquiryResult &result) __asm__("FUN_08f6e1bc");

    CBTDevice m_4;
    int m_8[4];
    CBTClassOfDevice m_24;
    int m_28;
    int m_32;
    CBTServiceClassList m_36;
    int m_40[5];
    int m_60;
    CBTProfileIdList m_64;
};

CBTInquiryResult &CBTInquiryResult::operator=(const CBTInquiryResult &result)
{
    CHBString::operator=(result);
    m_4 = result.m_4;
    m_24 = result.m_24;
    m_28 = result.m_28;
    m_32 = result.m_32;
    m_36 = result.m_36;
    m_60 = result.m_60;
    m_64 = result.m_64;
    return *this;
}

void CBTDeviceList::append(const CBTDeviceRecord &record)
{
    doAppend(record);
}

unsigned CBTClassOfDevice::value() const
{
    return m_value;
}
