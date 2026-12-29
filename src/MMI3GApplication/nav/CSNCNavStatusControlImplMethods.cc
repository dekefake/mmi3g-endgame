/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CHBMessageAddress;

class CNavStatusControlDsm {
public:
    void requestMdbFindDatabaseResource(const CHBMessageAddress &client, const CHBString &pattern) __asm__("FUN_081f3f2c");

    int m_0;
};

class CNavStatusControlFromICB {
public:
    void setNotification(int isStopped) __asm__("FUN_081f3784");

    int m_0;
};

class CSNCNavStatusControlImpl {
public:
    void requestMdbFindDatabaseResource(const CHBMessageAddress &client, const CHBString &pattern) __asm__("FUN_081f1e68");
    void readRing() __asm__("FUN_081f260c");
    void readRingSpeicher() __asm__("FUN_081f2870");
    void doSetNotification(int isStopped) __asm__("FUN_081f2908");
    void setNotification(int isStopped) __asm__("FUN_081f2980");

private:
    int m_0[116];
    CNavStatusControlDsm m_464;
    int m_468[20];
    CNavStatusControlFromICB m_548;
};

void CSNCNavStatusControlImpl::requestMdbFindDatabaseResource(const CHBMessageAddress &client, const CHBString &pattern)
{
    m_464.requestMdbFindDatabaseResource(client, pattern);
}

void CSNCNavStatusControlImpl::readRingSpeicher()
{
    readRing();
}

void CSNCNavStatusControlImpl::setNotification(int isStopped)
{
    doSetNotification(isStopped);
    m_548.setNotification(isStopped);
}
