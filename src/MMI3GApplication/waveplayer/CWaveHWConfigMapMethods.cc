/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWaveHWConfig;
class SWaveFileConfigMapEntry;
class SWaveHWConfigMapEntry;

class CWaveFileConfig {
public:
    int m_0;
};

class CWaveFileConfigMap {
public:
    SWaveFileConfigMapEntry &doAt(int position) __asm__("FUN_085447c0");
    CWaveFileConfig &at(int position) __asm__("FUN_085447f8");
};

class CWaveHWConfigMap {
public:
    SWaveHWConfigMapEntry &doAt(int position) __asm__("FUN_08544960");
    CWaveHWConfig *&at(int position) __asm__("FUN_08544998");
};

class SWaveFileConfigMapEntry {
public:
    int m_0;
    CWaveFileConfig m_4;
};

class SWaveHWConfigMapEntry {
public:
    int m_0;
    CWaveHWConfig *m_4;
};

CWaveFileConfig &CWaveFileConfigMap::at(int position)
{
    return doAt(position).m_4;
}

CWaveHWConfig *&CWaveHWConfigMap::at(int position)
{
    return doAt(position).m_4;
}
