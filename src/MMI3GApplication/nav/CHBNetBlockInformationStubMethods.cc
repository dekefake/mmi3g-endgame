/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */


class CHBNetBlockVersion {
public:
    CHBNetBlockVersion &operator=(const CHBNetBlockVersion &other) __asm__("FUN_08de9128");

    int m_0;
};

class CHBNetBlockDeviceInfoRequest {
public:
    CHBNetBlockDeviceInfoRequest &operator=(const CHBNetBlockDeviceInfoRequest &other) __asm__("FUN_08de90d8");

    int m_0;
};

class CHBNetBlockInformationStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_08de9ae0");
    void setNetBlockVersion(const CHBNetBlockVersion &value) __asm__("FUN_08de9cc0");
    void set116(const CHBNetBlockDeviceInfoRequest &value) __asm__("FUN_08de9cec");

private:
    int m_0[29];
    CHBNetBlockDeviceInfoRequest m_116;
    CHBNetBlockVersion m_120;
};

void CHBNetBlockInformationStub::setNetBlockVersion(const CHBNetBlockVersion &value)
{
    m_120 = value;
    sendAttribute(0xc0000003);
}

void CHBNetBlockInformationStub::set116(const CHBNetBlockDeviceInfoRequest &value)
{
    m_116 = value;
    sendAttribute(-1073741822);
}
