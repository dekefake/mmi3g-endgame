/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CAudioMixer {
public:
    void clearSteps() __asm__("FUN_08378a50");

private:
    int m_0[108];
    short m_432;
    short m_434;
    short m_436;
    short m_438;
    short m_440;
    short m_442;
    short m_444;
    short m_446;
};

void CAudioMixer::clearSteps()
{
    m_432 = 32767;
    m_434 = 32767;
    m_436 = 32767;
    m_438 = 32767;
    m_440 = 32767;
    m_442 = 32767;
    m_444 = 32767;
    m_446 = 32767;
}
