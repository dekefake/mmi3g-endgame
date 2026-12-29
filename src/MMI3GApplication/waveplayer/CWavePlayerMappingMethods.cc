/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWavePlayerMapping {
public:
    int instance() const __asm__("FUN_089b7628");
    int sampleRate() const __asm__("FUN_089b767e");

private:
    unsigned char m_instance;
    char m_1[11];
    int m_sampleRate;
};

int CWavePlayerMapping::instance() const
{
    return m_instance;
}

int CWavePlayerMapping::sampleRate() const
{
    return m_sampleRate;
}
