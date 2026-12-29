/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CTmcTableQueueC1Ev=0x0825631c _ZN15CTmcTableQueue2C1Ev=0x0825633c */

class CTmcTableQueue {
public:
    CTmcTableQueue();

    char m_data[4];
};

class CTmcTableQueue2 {
public:
    CTmcTableQueue2();

    int m_0;
    int m_4;
    CTmcTableQueue m_8;
};

class CTmcEventDecoder {
public:
    void update(int) __asm__("FUN_0825b6ac");
};

int tmcTableLanguage(int, int, int, int) __asm__("FUN_08255e9c");
int isoCountryCode(int countryCode, int tableNumber, int extended) __asm__("FUN_08256000");
CTmcEventDecoder *tmcMessageStorage() __asm__("FUN_08258c3c");
int openStorage(CTmcEventDecoder *, int) __asm__("FUN_0825916c");
int tmcInitSharedMemory(int value2, int value) __asm__("FUN_08258c78");
int tmcMessageStorage2(int value) __asm__("FUN_08258e74");
int tmcUpdateStore(CTmcEventDecoder *, int) __asm__("FUN_0825bba4");
int tmcMessagesWork(int events) __asm__("FUN_08258ef0");

int isoCountryCode(int countryCode, int tableNumber, int extended)
{
    return tmcTableLanguage(countryCode, tableNumber, extended, 0);
}

CTmcTableQueue2::CTmcTableQueue2()
    : m_0(0), m_4(-1)
{
}

int tmcInitSharedMemory(int value2, int value)
{
    return openStorage(tmcMessageStorage(), value);
}

int tmcMessageStorage2(int value)
{
    tmcMessageStorage()->update(value);
    return 1;
}

int tmcMessagesWork(int events)
{
    return tmcUpdateStore(tmcMessageStorage(), events);
}
