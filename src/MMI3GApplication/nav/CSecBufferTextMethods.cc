/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSecBufferTextData;

class CSecBufferText {
public:
    void clear() __asm__("FUN_082f6690");

    int m_0[2];
    SSecBufferTextData *m_8;
};

class CSecTimer {
public:
    void start() __asm__("FUN_082f70fc");

    int m_0;
};

class SSecBufferTextData {
public:
    signed char m_0;
};

int navTime() __asm__("FUN_08e882c4");

void CSecBufferText::clear()
{
    m_8->m_0 = 0;
}

void CSecTimer::start()
{
    m_0 = navTime();
}
