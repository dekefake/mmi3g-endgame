/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTServiceAddressList;
class CHBLogDeviceRegistry;

class SData {
public:
    int update(int) __asm__("FUN_08de2f84");

    char m_data[4];
};

class CHBMOSTDispatchDataBase {
public:
    void initialize(CHBMOSTServiceAddressList &services, CHBLogDeviceRegistry &logDevices, unsigned short &deviceId) __asm__("FUN_08de2f9c");

    CHBMOSTServiceAddressList *m_0;
    CHBLogDeviceRegistry *m_4;
    unsigned short *m_8;
    SData m_12;
};

void CHBMOSTDispatchDataBase::initialize(CHBMOSTServiceAddressList &services, CHBLogDeviceRegistry &logDevices, unsigned short &deviceId)
{
    m_0 = &services;
    m_4 = &logDevices;
    m_8 = &deviceId;
    m_12.update(0);
}
