/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNdrServiceImpl {
public:
    void restoreNotifications() __asm__("FUN_0854193c");

    int m_0;
};

class CNdrService {
public:
    void restoreNotifications() __asm__("FUN_08540e3c");

private:
    int m_0[5];
    CNdrServiceImpl m_20;
};

void CNdrService::restoreNotifications()
{
    m_20.restoreNotifications();
}
