/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CNdrInfoDataD1Ev=0x08f51538 */
#pragma interface
#include "CHBTrace.h"

struct CNdrInfoData {
    int m_words[8];
    ~CNdrInfoData();
};

class CNdrProvider {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual CNdrInfoData fetchInfo();
};

class CNdrServiceImpl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void handleInfo(const CNdrInfoData &info);

    char m_pad4[120];
    CNdrProvider *m_provider;

    void pollInfoDiscard() __asm__("FUN_08541528");
    void pollInfoAndHandle() __asm__("FUN_08541428");
};

void CNdrServiceImpl::pollInfoDiscard()
{
    CNdrInfoData t = m_provider->fetchInfo();
}

void CNdrServiceImpl::pollInfoAndHandle()
{
    CNdrInfoData t = m_provider->fetchInfo();
    handleInfo(t);
}

extern const CHBTraceInfo kWaveStopTrace __asm__("d_09cdff68");
void wavePlayerSetStopParam(char *self, int param) __asm__("FUN_0854fe9c");
void wavePlayerSetStopParam(char *self, int param)
{
    CHBTrace trace(&kWaveStopTrace);
    *(int *)(self + 12) = param;
}

extern const CHBTraceInfo kNdrActionTrace __asm__("d_09cdfe90");
void ndrActionStepA(char *self, int arg) __asm__("FUN_0854a0f4");
void ndrActionStepB(char *self) __asm__("FUN_08547f60");
void ndrPerformAction(char *self, int arg) __asm__("FUN_0854a178");
void ndrPerformAction(char *self, int arg)
{
    CHBTrace trace(&kNdrActionTrace);
    ndrActionStepA(self, arg);
    ndrActionStepB(self);
}
