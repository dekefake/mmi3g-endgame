/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CSwdlFlashAccessD1Ev=0x086e3144 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZTV16CSwdlFlashAccess=0x095ce68c */
#pragma interface

class CSwdlMutex;

class CSwdlFlashAccess {
public:
    virtual ~CSwdlFlashAccess();
    void close() __asm__("FUN_086e3080");
    void lockDevice() __asm__("FUN_086e2db0");
    void startWatch() __asm__("FUN_086e2df8");

    int m_pad[2];
    int m_value;
    int m_value2;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CHBMutex {
public:
    void unlock() __asm__("FUN_0807c6cc");
};

class CSwdlFlashAccessData {
public:
    int m_pad[3];
    int m_value;
};

class CSwdlFlashAccessData2 {
public:
    int m_pad[4];
    int m_value;
};

extern CHBMutex g_mutex2 __asm__("d_09cf587c");
extern CHBMutex g_mutex __asm__("d_09cf5884");
extern CSwdlMutex g_swdlMutex __asm__("d_09cf588c");

int handle(void *, int) __asm__("FUN_086e2cc0");
void unlock(CSwdlFlashAccessData *swdlFlashAccessData) __asm__("FUN_086e2f34");
void unlock2(CSwdlFlashAccessData2 *swdlFlashAccessData2) __asm__("FUN_086e3038");

void CSwdlFlashAccess::lockDevice()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    handle(&g_mutex, 1);
    m_value = 1;
}

void CSwdlFlashAccess::startWatch()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    handle(&g_mutex2, 1);
    m_value2 = 1;
}

void unlock(CSwdlFlashAccessData *swdlFlashAccessData)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    g_mutex.unlock();
    swdlFlashAccessData->m_value = 0;
}

void unlock2(CSwdlFlashAccessData2 *swdlFlashAccessData2)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    g_mutex2.unlock();
    swdlFlashAccessData2->m_value = 0;
}

CSwdlFlashAccess::~CSwdlFlashAccess()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    close();
}
