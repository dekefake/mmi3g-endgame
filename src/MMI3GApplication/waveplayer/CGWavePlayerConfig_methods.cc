/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CWaveFileConfigMap {
public:
    void clear() __asm__("FUN_085462ac");
    int assign(const CWaveFileConfigMap &) __asm__("FUN_08545b08");

    char m_data[4];
};

class CGWavePlayerConfig {
public:
    void loadB(CWaveFileConfigMap *waveFileConfigMap) __asm__("FUN_085462e8");

    char m_unused0[60];
    CWaveFileConfigMap m_60;
};

void CGWavePlayerConfig::loadB(CWaveFileConfigMap *waveFileConfigMap)
{
    m_60.clear();
    m_60.assign(*waveFileConfigMap);
}
