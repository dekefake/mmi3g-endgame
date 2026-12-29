/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRouteFromGRM {
public:
    void setNotification(int isStopped) __asm__("FUN_081eccec");

    int m_0;
};

class CNavRouteFromICB {
public:
    void setNotification(int isStopped) __asm__("FUN_081ebfa4");

    int m_0;
};

class CSNCNavRouteImpl {
public:
    void readRing() __asm__("FUN_081e9800");
    void readRingSpeicher() __asm__("FUN_081e9a44");
    void setRingNotification(int isStopped) __asm__("FUN_081e9b64");
    void setNotification(int isStopped) __asm__("FUN_081e9c28");

private:
    int m_0[653];
    CNavRouteFromGRM m_2612;
    int m_2616[5];
    CNavRouteFromICB m_2636;
};

void CSNCNavRouteImpl::readRingSpeicher()
{
    readRing();
}

void CSNCNavRouteImpl::setNotification(int isStopped)
{
    setRingNotification(isStopped);
    m_2612.setNotification(isStopped);
    m_2636.setNotification(isStopped);
}
