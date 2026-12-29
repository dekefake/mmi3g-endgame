/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN14CHBIpcProtocolC1Ev=0x093ca540 _ZN14CMostInitObj_5C1Ev=0x093ca504 _ZN14CtemicscpMutexC1Eii=0x08084800 */

class CHBMutexPair {
public:
    CHBMutexPair(int, int);
    ~CHBMutexPair();

    char m_data0[8];
};

class CtemicscpMutex {
public:
    CtemicscpMutex(int, int);
    ~CtemicscpMutex();

    char m_data0[32];
};

class CMostInitObj_5 {
public:
    CMostInitObj_5();
    ~CMostInitObj_5();

    char m_data0[16];
};

class CHBIpcProtocol {
public:
    CHBIpcProtocol();
    void update() __asm__("FUN_093ca524");

    signed char m_0;
    signed char m_1;
    char m_unused2[2];
    int m_4;
    CHBMutexPair m_8;
    int m_16;
    int m_20;
    int m_24;
    CtemicscpMutex m_28;
    int m_60;
    CMostInitObj_5 m_64;
    int m_80;
};

CHBIpcProtocol::CHBIpcProtocol()
    : m_0(0), m_1(0), m_4(-1), m_8(1, 0), m_16(0), m_20(0), m_24(254), m_28(1, 0), m_60(0), m_80(10)
{
    update();
}
