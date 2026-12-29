/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcRdsDriver;
class STmcRdsInput;

class CTmcRdsDriver {
public:
    STmcRdsInput *input() __asm__("FUN_0826b084");

    int m_0[54];
    STmcRdsInput *m_216;
};

STmcRdsInput *readRing() __asm__("FUN_081fc9d0");

STmcRdsInput *CTmcRdsDriver::input()
{
    if (!m_216)
        m_216 = readRing();
    return m_216;
}
