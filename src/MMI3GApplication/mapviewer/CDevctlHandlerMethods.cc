/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBPOSIXDevice;
class CIconDeviceCommand;

class CDevctlHandler {
public:
    void devctl(CHBPOSIXDevice *device, int request, const CIconDeviceCommand *command) __asm__("FUN_08c750e8");
    void vf1c() __asm__("FUN_08c75104");
};

class CHBPOSIXDevice {
public:
    int replyError(int request, int error) __asm__("FUN_08c7592c");
};

void CDevctlHandler::devctl(CHBPOSIXDevice *device, int request, const CIconDeviceCommand *command)
{
    device->replyError(request, 89);
}

void CDevctlHandler::vf1c()
{
}
