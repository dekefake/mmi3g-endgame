/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SotAcdLockC1Ei=0x08f43030 _ZN12SotAcdCDReadC1Ei=0x08f44148 */

class SotAcdLock {
public:
    SotAcdLock(int value);

    int m_0;
};

class SotAcdList {
public:
    int clear() __asm__("FUN_08f430d0");
    void init(int memory) __asm__("FUN_08f43178");

    int m_0;
};

class SNavState_51 {
public:
    void assign() __asm__("FUN_08f4644c");

    char m_data0[4];
};

class SData {
public:
    void update() __asm__("FUN_08f466f0");

    char m_data0[280];
};

class SotAcdCDRead {
public:
    SotAcdCDRead(int value);

    int m_0;
    signed char m_4;
    char m_unused5[3];
    int m_8;
    int m_12;
    int m_16;
    SNavState_51 m_20;
    int m_24;
    int m_28;
    int m_32;
    SData m_36;
    int m_316;
    int m_320;
};

int acquireCdmMutex(int) __asm__("FUN_08e88f4c");

SotAcdLock::SotAcdLock(int value)
    : m_0(value)
{
    acquireCdmMutex(value);
}

void SotAcdList::init(int memory)
{
    m_0 = memory;
    clear();
}

SotAcdCDRead::SotAcdCDRead(int value)
    : m_0(0), m_4(-1), m_8(0), m_12(0), m_16(value)
{
    m_20.assign();
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36.update();
    m_316 = 0;
    m_320 = 0;
}
