/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLClient {
public:
    void onStartApplication() __asm__("FUN_086b2e78");

    int m_0;
};

class CSwdlGpsClient : public CASWDLClient {
public:
    void updateModuleInfo() __asm__("FUN_086aac78");
    void onStartApplication() __asm__("FUN_086aada8");
};

void CSwdlGpsClient::onStartApplication()
{
    updateModuleInfo();
    CASWDLClient::onStartApplication();
}
