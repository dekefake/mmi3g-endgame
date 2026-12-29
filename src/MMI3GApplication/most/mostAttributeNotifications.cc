/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHSWDownloadStubDebug {
public:
    void attributeChanged(unsigned id) __asm__("FUN_0872eca8");
    void setAttribute6(const int &value) __asm__("FUN_0872ef20");
    void setAttribute2(int value) __asm__("FUN_0872efc8");

    int m_0[58];
    int m_232;
    int m_236[9];
    int m_272;
};

class CHBMOSTControlStub {
public:
    void attributeChanged(unsigned id) __asm__("FUN_08c56b24");
    void setAttribute1(const int &value) __asm__("FUN_08c56be4");

    int m_0[28];
    int m_112;
};

void CSPHSWDownloadStubDebug::setAttribute6(const int &value)
{
    m_272 = value;
    attributeChanged(0xc0000006);
}

void CSPHSWDownloadStubDebug::setAttribute2(int value)
{
    m_232 = value;
    attributeChanged(0xc0000002);
}

void CHBMOSTControlStub::setAttribute1(const int &value)
{
    m_112 = value;
    attributeChanged(0xc0000001);
}
