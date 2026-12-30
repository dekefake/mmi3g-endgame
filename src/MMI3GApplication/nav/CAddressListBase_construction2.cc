/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SNavState_9C1Ev=0x0822f690 _ZN12SNavRecord_5C1Ev=0x08227758 _ZN6SData2C1Ei=0x0822776c */
class SData;

class SNavState_9 {
public:
    SNavState_9();

    char m_data0[4];
};

class SNavRecord_5 {
public:
    SNavRecord_5();

    char m_data0[8];
};

class SData2 {
public:
    SData2(int value);

    SData *m_0;
    SNavState_9 m_4;
    SNavRecord_5 m_8;
    signed char m_16;
    char m_unused17[3];
    int m_20;
    int m_24;
};

extern SData g_data __asm__("d_0941df2c");
extern SData g_data2 __asm__("d_0941defc");

int getNewJobId() __asm__("FUN_0822f624");

SData2::SData2(int value)
    : m_0(&g_data)
{
    m_0 = &g_data2;
    m_16 = value;
    m_20 = 0;
    m_24 = getNewJobId();
}
