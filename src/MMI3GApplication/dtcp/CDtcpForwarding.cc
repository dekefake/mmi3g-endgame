/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CInputManagerBase;
class CInputSource;
class CSyncSourceMap;
class CVideoChannel;

class CVideoChannel {
public:
    bool traceInit() __asm__("FUN_08436660");
    void insert(int value2, int value) __asm__("FUN_08436868");
    void insert(int index, int count, int *tiles) __asm__("FUN_0805f480");

    int m_0[2];
    int m_8;
};

class CSyncSourceMap {
public:
    int insert(const unsigned char &id, const CInputSource &source) __asm__("FUN_081c4668");
};

class CInputManagerBase {
public:
    void addInput(unsigned char id, const CInputSource &source) __asm__("FUN_08fe5f9c");

    int m_0[2];
    CSyncSourceMap m_8;
};

extern CHBTraceInfo traceVideoChannel0 __asm__("d_09cdbfb4");

bool CVideoChannel::traceInit()
{
    CHBTrace trace(&traceVideoChannel0);
    return m_8 > 0;
}

void CVideoChannel::insert(int value2, int value)
{
    int value3 = value;
    insert(value2, 1, &value3);
}

void CInputManagerBase::addInput(unsigned char id, const CInputSource &source)
{
    m_8.insert(id, source);
}
