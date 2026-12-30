/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09554678 */
class CNdrObject2;
class CNdrService;
class CNdrServiceImpl;

class CNdrServiceImpl {
public:
    bool connect() __asm__("FUN_08541464");
};

class CNdrService {
public:
    void reconnect() __asm__("FUN_08540e54");
    void restoreNotifications() __asm__("FUN_08540e3c");

    int m_0[5];
    CNdrServiceImpl m_20;
};

class CNdrObject2 {
public:
    int cancelThread() __asm__("FUN_085410f8");

    int m_0[6];
    unsigned short m_24;
};

int hbCancelThread(int) __asm__("FUN_080836a4");
int hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

void CNdrService::reconnect()
{
    if (m_20.connect())
        restoreNotifications();
}

int CNdrObject2::cancelThread()
{
    int value = hbCancelThread(m_24);
    if (value)
        return value;
    return hbAssertFailed(130, "CNdrNotifyController.cpp");
}
