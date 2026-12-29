/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNaviSubSystemData;
class COnOffShutdownData;

class CNaviSubSystem {
public:
    void start() __asm__("FUN_08df65c8");

    int m_0[4];
    CNaviSubSystemData *m_16;
};

class CNaviSubSystemData {
public:
    void start() __asm__("FUN_08e45260");
};

class COnOffShutdown {
public:
    void requestCancelShutdown() __asm__("FUN_08df65b0");

    int m_0[4];
    COnOffShutdownData *m_16;
};

class COnOffShutdownData {
public:
    void requestCancelShutdown() __asm__("FUN_08e45238");
};

void COnOffShutdown::requestCancelShutdown()
{
    m_16->requestCancelShutdown();
}

void CNaviSubSystem::start()
{
    m_16->start();
}
