/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CReconnectListHandler {
public:
    void invoke(int) __asm__("FUN_0880a2f8");
    int removeUntrustedDevices() __asm__("FUN_08810660");

    char m_data[4];
};

class CBTReconnect {
public:
    void setTrustedDevices(int devices) __asm__("FUN_0880a310");

    char m_unused0[36];
    CReconnectListHandler m_36;
};

void CBTReconnect::setTrustedDevices(int devices)
{
    m_36.invoke(devices);
    m_36.removeUntrustedDevices();
}
