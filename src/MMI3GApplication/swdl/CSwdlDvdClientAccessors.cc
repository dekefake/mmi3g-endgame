/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLClient {
public:
    void sendDeviceDescription(int blocks) __asm__("FUN_086b2bd4");
    void onStartApplication() __asm__("FUN_086b2e78");

    int m_0[122];
};

class CSwdlDvdClient : public CASWDLClient {
public:
    void updateModuleInfo() __asm__("FUN_086b0984");
    void setVersion(unsigned swVersion, unsigned hwIndex) __asm__("FUN_086b0a74");
    void onStartApplication() __asm__("FUN_086b0aa4");

private:
    unsigned m_488;
    unsigned m_492;
};

void CSwdlDvdClient::setVersion(unsigned swVersion, unsigned hwIndex)
{
    m_488 = swVersion;
    m_492 = hwIndex;
    updateModuleInfo();
    sendDeviceDescription(0);
}

void CSwdlDvdClient::onStartApplication()
{
    updateModuleInfo();
    CASWDLClient::onStartApplication();
}
