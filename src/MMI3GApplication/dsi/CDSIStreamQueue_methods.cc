/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CDSIDeviceFuncsC1Ev=0x08701dfc iofunc_func_init=0x0804c834 */

class CHBMutex {
public:
    void lock() __asm__("FUN_0807c6b4");
    void unlock() __asm__("FUN_0807c6cc");

    char m_data[4];
};

class CDSIStreamQueue {
public:
    int size() __asm__("FUN_086fc4fc");

    char m_unused0[56];
    int m_56;
    char m_unused60[8];
    CHBMutex m_68;
};

class SData {
public:
    char m_data0[36];
};

class SData2 {
public:
    char m_data[4];
};

class CDSIDeviceFuncs {
public:
    CDSIDeviceFuncs();

    int m_0;
    SData m_4;
    SData2 m_40;
};

extern "C" {
int iofunc_func_init(int, SData *, int, SData2 *);
}

int CDSIStreamQueue::size()
{
    m_68.lock();
    int value = m_56;
    m_68.unlock();
    return value;
}

CDSIDeviceFuncs::CDSIDeviceFuncs()
    : m_0(-1)
{
    iofunc_func_init(8, &m_4, 26, &m_40);
}
