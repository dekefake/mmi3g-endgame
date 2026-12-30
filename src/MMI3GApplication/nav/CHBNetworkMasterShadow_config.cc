/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern unsigned short centralRegistryAddress __asm__("d_09853f74");

class CHBNetworkMasterTimer {
public:
    void stop() __asm__("FUN_08094a38");

private:
    int m_data[4];
};

class CHBNetworkAddresses {
public:
    void resize(int count, const unsigned short &fill) __asm__("FUN_0806b6c8");
    void append(const unsigned short &address) __asm__("FUN_08064768");
};

class CHBNetworkMasterShadow {
public:
    void onConfigOk() __asm__("FUN_08dd9180");

private:
    void changeToStateOn() __asm__("FUN_08dd8ff8");
    void requestCentralRegistry() __asm__("FUN_08dd8d6c");

    int m_0[10];
    int m_state;
    int m_44[4];
    CHBNetworkMasterTimer m_timer;
    char m_76;
    int m_80;
    CHBNetworkAddresses m_addresses;
};

void CHBNetworkMasterShadow::onConfigOk()
{
    if (m_state == 0) {
        changeToStateOn();
    } else {
        m_timer.stop();
        m_76 = 0;
        m_addresses.resize(0, 0);
        m_addresses.append(centralRegistryAddress);
    }
    requestCentralRegistry();
}
