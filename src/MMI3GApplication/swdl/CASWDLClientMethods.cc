/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLClient {
public:
    void onPrepareDownload() __asm__("FUN_086b1620");
    void onUserInfo() __asm__("FUN_086b192c");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char textCASWDLClientCpp[] __asm__("s_095c4b84");

void CASWDLClient::onPrepareDownload()
{
    hbAssertFailed(260, textCASWDLClientCpp);
}

void CASWDLClient::onUserInfo()
{
    hbAssertFailed(450, textCASWDLClientCpp);
}
