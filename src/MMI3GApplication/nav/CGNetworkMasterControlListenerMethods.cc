/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGDeviceNetworkMasterController {
public:
    void updateMaxNode() __asm__("FUN_08dd99fc");
    void updateConfiguration() __asm__("FUN_08dd9a6c");
};

class CGNetworkMasterControlListener {
public:
    void updateMaxNode() __asm__("FUN_08dd9fe0");
    void updateConfiguration() __asm__("FUN_08dd9ff8");

private:
    int m_0[4];
    CGDeviceNetworkMasterController *m_16;
};

void CGNetworkMasterControlListener::updateMaxNode()
{
    m_16->updateMaxNode();
}

void CGNetworkMasterControlListener::updateConfiguration()
{
    m_16->updateConfiguration();
}
