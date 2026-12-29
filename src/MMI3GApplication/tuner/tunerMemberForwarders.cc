/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSINotificationList {
public:
    int init(int b, int c, int d) __asm__("FUN_08099b5c");
    char m_0;
};

class CTunerForwarder {
public:
    int init(int b, int c, int d) __asm__("FUN_0917c6d4");

private:
    int m_pad;
    CDSINotificationList m_target;
};
int CTunerForwarder::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}
