/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CSpeechSourceD1Ev=0x081c3cc4 _ZN11CSyncSourceC1Ev=0x081c3c40 _ZN11SMostItem29C1Ev=0x081c40d8 _ZN18CSyncSourceMapBaseD2Ev=0x081c4114 _ZN14CSyncSourceMapD1Ev=0x081c412c */
#include "CHBString.h"

class CSpeechSource {
public:
    ~CSpeechSource();

    CHBString m_0;
    int m_4;
    CHBString m_8;
};

class CSyncSource {
public:
    CSyncSource();

    int m_0;
};

class CSyncSourceMapBase {
public:
    ~CSyncSourceMapBase();

    int m_0;
};

class CSyncSourceMap : public CSyncSourceMapBase {
public:
    ~CSyncSourceMap();
};

class SMostItem29 {
public:
    SMostItem29();

    signed char m_0;
    char m_1[3];
    CSyncSource m_4;
};

CSpeechSource::~CSpeechSource()
{
}

SMostItem29::SMostItem29()
    : m_0(0)
{
}

CSyncSourceMap::~CSyncSourceMap()
{
}
