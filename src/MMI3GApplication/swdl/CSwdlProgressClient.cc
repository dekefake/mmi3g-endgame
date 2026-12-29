/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
struct CSwdlProgress {
    int m_0[5];
    signed char m_percent;
};

struct CSwdlProgressClient {
    void reportPhase(const CSwdlProgress *progress) __asm__("FUN_086d4ffc");
    void setPercent(signed char percent) __asm__("FUN_086b1aec");
    int m_0[85];
    int m_phase;
};

void CSwdlProgressClient::reportPhase(const CSwdlProgress *progress)
{
    if (m_phase == 1)
        setPercent(progress->m_percent / 10);
    else if (m_phase == 2)
        setPercent(progress->m_percent * 89 / 100 + 10);
    else if (m_phase == 3)
        setPercent(100);
}
