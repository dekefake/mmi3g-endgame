/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTmcSiriusStoreC1Ev=0x0826f068 _ZN9CTmcClockC1Ev=0x0826ebf8 */

class CTmcClock {
public:
    CTmcClock();
    int restore() __asm__("FUN_0826eb8c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CTmcSiriusStore {
public:
    CTmcSiriusStore();
    int commit() __asm__("FUN_0826f1c0");

    int m_0;
    int m_4;
    int m_8;
};

int keepService(CTmcSiriusStore *) __asm__("FUN_0826f024");
int navTime(CTmcSiriusStore *) __asm__("FUN_08e882c4");
int runService(CTmcSiriusStore *) __asm__("FUN_0826f120");

CTmcClock::CTmcClock()
    : m_0(-1), m_4(0), m_8(0), m_12(18000)
{
    restore();
}

CTmcSiriusStore::CTmcSiriusStore()
    : m_0(-18000), m_4(1), m_8(1)
{
    keepService(this);
}

int CTmcSiriusStore::commit()
{
    int result = navTime(this);
    m_4 = 1;
    m_0 = result;
    return runService(this);
}
