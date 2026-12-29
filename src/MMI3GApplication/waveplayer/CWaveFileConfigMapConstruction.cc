/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CWaveFileConfig=0x093cb0f8 _ZN14CNavStringListC1Ev=0x080642b0 _ZN15CWaveFileConfigC1ERKS_=0x085446f0 _ZN15CWaveFileConfigC1Ev=0x0854435c _ZN16SWaveplayerItem6C1Ev=0x08544de4 _ZN22CWaveFileConfigMapBaseD2Ev=0x08544e20 _ZN18CWaveFileConfigMapD1Ev=0x08544e38 _ZN20CWaveHWConfigMapBaseD2Ev=0x08544e50 _ZN16CWaveHWConfigMapD1Ev=0x08544e68 _ZTV13CWaveHWConfig=0x09554e2c _ZN14CSyncSourceMapD1Ev=0x081c412c _ZN9CHBStringD1Ev=0x08077774 _ZN13CWaveHWConfigD1Ev=0x08544f38 _ZN18CWaveHWConfigEntryC1Ev=0x08545700 _ZN22CWaveFileConfigMapBaseC2Ev=0x08545b38 _ZN18CWaveFileConfigMapC1ERKS_=0x08545b70 */
#include "CHBString.h"

#pragma interface

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CSyncSourceMap {
public:
    ~CSyncSourceMap();

    int m_0;
};

class CWaveFileConfig {
public:
    CWaveFileConfig();
    CWaveFileConfig(const CWaveFileConfig &other);
    virtual ~CWaveFileConfig();
    CWaveFileConfig &operator=(const CWaveFileConfig &config) __asm__("FUN_085446a4");

    int m_4[2];
    CHBString m_12;
    CNavStringList m_16;
};

class CWaveFileConfigMapBase {
public:
    CWaveFileConfigMapBase();
    ~CWaveFileConfigMapBase();

    int m_0;
};

class CWaveFileConfigMap : public CWaveFileConfigMapBase {
public:
    CWaveFileConfigMap(const CWaveFileConfigMap &other);
    ~CWaveFileConfigMap();
};

class CWaveHWConfig {
public:
    virtual ~CWaveHWConfig();

    int m_4;
    CHBString m_8;
    int m_12;
    CHBString m_16;
    CWaveFileConfigMap m_20;
    int m_24[15];
    CSyncSourceMap m_84;
};

class CWaveHWConfigEntry {
public:
    CWaveHWConfigEntry();

    signed char m_0;
    char m_1[3];
    int m_4;
};

class CWaveHWConfigMapBase {
public:
    ~CWaveHWConfigMapBase();

    int m_0;
};

class CWaveHWConfigMap : public CWaveHWConfigMapBase {
public:
    ~CWaveHWConfigMap();
};

class SWaveplayerItem6 {
public:
    SWaveplayerItem6();

    signed char m_0;
    char m_1[3];
    CWaveFileConfig m_4;
};

CWaveFileConfig::CWaveFileConfig(const CWaveFileConfig &other)
{
    operator=(other);
}

SWaveplayerItem6::SWaveplayerItem6()
    : m_0(0)
{
}

CWaveFileConfigMap::~CWaveFileConfigMap()
{
}

CWaveHWConfigMap::~CWaveHWConfigMap()
{
}

CWaveHWConfig::~CWaveHWConfig()
{
}

CWaveHWConfigEntry::CWaveHWConfigEntry()
{
    m_0 = 0;
    m_4 = 0;
}

CWaveFileConfigMap::CWaveFileConfigMap(const CWaveFileConfigMap &other)
{
}
