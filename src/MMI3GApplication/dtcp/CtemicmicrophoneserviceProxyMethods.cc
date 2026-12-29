/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CtemicmicrophoneserviceProxy {
public:
    const char *getName() const __asm__("FUN_08fe38d0");
};

extern const char textMicrophone[] __asm__("s_0997098c");

const char *CtemicmicrophoneserviceProxy::getName() const
{
    return textMicrophone;
}
