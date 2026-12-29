/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogDevBase {
public:
    int sendNotificationToAll(unsigned char control) __asm__("FUN_08c6f5f0");

    int m_0;
};

class CTVLogDev : public CHBLogDevBase {
public:
    int clearAllNotifications() __asm__("FUN_08c6f774");
};

int CTVLogDev::clearAllNotifications()
{
    return sendNotificationToAll(2);
}
