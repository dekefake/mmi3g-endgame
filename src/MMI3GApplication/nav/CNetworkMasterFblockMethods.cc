/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNetworkMasterFblock {
public:
    void setNotificationMode(int mode) __asm__("FUN_0808e90a");

private:
    int m_0[38];
    int m_notificationMode;
};

void CNetworkMasterFblock::setNotificationMode(int mode)
{
    m_notificationMode = mode;
}
