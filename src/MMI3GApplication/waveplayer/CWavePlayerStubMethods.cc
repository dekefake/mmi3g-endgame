/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHWavePlayerStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_091c63b0");

    int m_0[27];
};

class CWavePlayerStub : public CSPHWavePlayerStub {
public:
    void setSampleRate(short rate) __asm__("FUN_091c6494");

private:
    short m_108;
};

void CWavePlayerStub::setSampleRate(short rate)
{
    m_108 = rate;
    sendAttribute(-1073741824);
}
