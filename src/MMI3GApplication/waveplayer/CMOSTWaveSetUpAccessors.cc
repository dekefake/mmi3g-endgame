/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBParaTag {
public:
    unsigned char currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CMOSTWaveSetUp {
public:
    unsigned char getPauseTime() __asm__("FUN_085520d4");

private:
    int m_0[107];
    CHBParaTag m_pauseTime;
};

unsigned char CMOSTWaveSetUp::getPauseTime()
{
    return m_pauseTime.currentValue();
}
