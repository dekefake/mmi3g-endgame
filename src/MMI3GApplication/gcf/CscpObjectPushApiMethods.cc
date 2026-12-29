/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CscpObjectPushApi {
public:
    void sendRegisterEvent() __asm__("FUN_0922ef04");
    void registered() __asm__("FUN_0922f010");
};

void CscpObjectPushApi::registered()
{
    sendRegisterEvent();
}
