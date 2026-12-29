/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIOCDiagBusCtrl;

class CCarRecord {
public:
    void removeListener(CIOCDiagBusCtrl *listener) __asm__("FUN_08c6e32c");
};

class CDiagBusLogDevice {
public:
    CCarRecord *access() __asm__("FUN_08754f44");
    void removeClient(CIOCDiagBusCtrl *client) __asm__("FUN_08c6f068");
};

class CIOCDiagBusCtrl {
public:
    void release() __asm__("FUN_088fac2c");

private:
    int m_0[5];
    CDiagBusLogDevice *m_20;
};

void CIOCDiagBusCtrl::release()
{
    m_20->access()->removeListener(this);
    m_20->removeClient(this);
}
