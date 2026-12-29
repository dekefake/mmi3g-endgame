/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogDevBase {
public:
    int sendNotificationToAll(int b) __asm__("FUN_08c6f5f0");
};

class CTVLogDev : public CHBLogDevBase {
public:
    int sendNotificationToAll(unsigned char control) __asm__("FUN_08c6f78c");
};

int CTVLogDev::sendNotificationToAll(unsigned char control)
{
    return CHBLogDevBase::sendNotificationToAll(0);
}
