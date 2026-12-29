/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLClient {
public:
    void setDownloadFinished() __asm__("FUN_086b1fa4");
    void onStartApplication() __asm__("FUN_086b2e78");

    int m_0;
};

class CSwdlIocTarget : public CASWDLClient {
public:
    void setDownloadFinished() __asm__("FUN_086d4f20");
    void readVersions() __asm__("FUN_086d5cc4");
    void vf28() __asm__("FUN_086d5e3c");
};

void CSwdlIocTarget::setDownloadFinished()
{
    CASWDLClient::setDownloadFinished();
}

void CSwdlIocTarget::vf28()
{
    readVersions();
    onStartApplication();
}
