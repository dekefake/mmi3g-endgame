/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceWavePlayerHWConfig __asm__("d_09cdfe58");
extern const char sLoopEndNotLoopable[] __asm__("s_09555120");
extern const char sLoopEndNotKnown[] __asm__("s_09555168");
extern const char sLoopBodyNotLoopable[] __asm__("s_095551ac");
extern const char sLoopBodyNotKnown[] __asm__("s_095551f4");
extern const char sLoopBeginNotLoopable[] __asm__("s_09555238");
extern const char sLoopBeginNotKnown[] __asm__("s_09555280");

class CWaveFileIndexMap {
public:
    int find(const unsigned char &key) __asm__("FUN_0854516c");
};

class CGWavePlayerHWConfig {
public:
    int getEntryField(int index, int field) __asm__("FUN_08544810");
    int getLoopEnd(unsigned char key) __asm__("FUN_08545380");
    int getLoopBody(unsigned char key) __asm__("FUN_08545414");
    int getLoopBegin(unsigned char key) __asm__("FUN_085454a8");

private:
    char m_0[20];
    CWaveFileIndexMap m_map;
};

struct CWaveFileConfigList {
    void copyFrom(const CWaveFileConfigList &other) __asm__("FUN_081c4e1c");

    int m_0;
    int m_1;
    int m_2;
};

class CGWavePlayerConfig {
public:
    CWaveFileConfigList getConfigList() __asm__("FUN_085465a0");
    short get146() const __asm__("FUN_085442e6");
    unsigned char get4() const __asm__("FUN_085442fa");
    unsigned char get5() const __asm__("FUN_0854430e");

private:
    char m_0[4];
    unsigned char m_4;
    unsigned char m_5;
    char m_pad6[78];
    CWaveFileConfigList m_configList;
    char m_pad96[50];
    short m_146;
};

class CWaveFileConfigMap {
public:
    int assignBase(const CWaveFileConfigMap &other) __asm__("FUN_08545ac8");
    CWaveFileConfigMap &assign(const CWaveFileConfigMap &other) __asm__("FUN_08545b08");

    int m_0[14];
    int m_flags;
};

int CGWavePlayerHWConfig::getLoopEnd(unsigned char key)
{
    CHBTrace trace(&traceWavePlayerHWConfig);
    int result = -1;
    int index = m_map.find(key);
    if (index != -1) {
        result = getEntryField(index, 2);
        if (result == -1)
            trace.warning(sLoopEndNotLoopable, key);
    } else {
        trace.warning(sLoopEndNotKnown, key);
    }
    return result;
}

int CGWavePlayerHWConfig::getLoopBody(unsigned char key)
{
    CHBTrace trace(&traceWavePlayerHWConfig);
    int result = -1;
    int index = m_map.find(key);
    if (index != -1) {
        result = getEntryField(index, 1);
        if (result == -1)
            trace.warning(sLoopBodyNotLoopable, key);
    } else {
        trace.warning(sLoopBodyNotKnown, key);
    }
    return result;
}

int CGWavePlayerHWConfig::getLoopBegin(unsigned char key)
{
    CHBTrace trace(&traceWavePlayerHWConfig);
    int result = -1;
    int index = m_map.find(key);
    if (index != -1) {
        result = getEntryField(index, 0);
        if (result == -1)
            trace.warning(sLoopBeginNotLoopable, key);
    } else {
        trace.warning(sLoopBeginNotKnown, key);
    }
    return result;
}

CWaveFileConfigList CGWavePlayerConfig::getConfigList()
{
    CWaveFileConfigList result;
    result.copyFrom(m_configList);
    return result;
}

CWaveFileConfigMap &CWaveFileConfigMap::assign(const CWaveFileConfigMap &other)
{
    if (this != &other) {
        assignBase(other);
        m_flags = other.m_flags;
    }
    return *this;
}

short CGWavePlayerConfig::get146() const
{
    return m_146;
}

unsigned char CGWavePlayerConfig::get4() const
{
    return m_4;
}

unsigned char CGWavePlayerConfig::get5() const
{
    return m_5;
}
