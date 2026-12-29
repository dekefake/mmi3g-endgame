/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHVCardExchangeStub {
public:
    int sendAttribute(int) __asm__("FUN_091c3d48");
    int sendAttribute2(int value) __asm__("FUN_091c3fb0");

    char m_unused0[136];
    int m_136;
};

int CSPHVCardExchangeStub::sendAttribute2(int value)
{
    m_136 = value;
    return sendAttribute(-1073741817);
}
