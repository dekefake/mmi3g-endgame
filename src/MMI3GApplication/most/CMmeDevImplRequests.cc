/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo loadSeedTrace __asm__("d_09cf679c");
extern const CHBTraceInfo loadSrmListTrace __asm__("d_09cf6790");
extern const CHBTraceInfo loadCertificationTrace __asm__("d_09cf6784");
extern const char loadSeedReceived[] __asm__("s_095da9cc");
extern const char loadSrmListReceived[] __asm__("s_095da9f0");
extern const char loadCertificationReceived[] __asm__("s_095daa18");

struct SMmeDataBlock {
    unsigned size() const { return m_end > m_begin ? m_end - m_begin : 0; }

    int m_0[4];
    unsigned m_end;
    unsigned m_begin;
};

class CMmeDevResponses {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void loadSeedDone();
    virtual void vf24();
    virtual void loadSrmListDone();
    virtual void vf2c();
    virtual void loadCertificationDone();
};

class CMmeDevImpl {
public:
    void requestLoadSeed(const SMmeDataBlock &data) __asm__("FUN_0873a158");
    void requestLoadSrmList(const SMmeDataBlock &data) __asm__("FUN_0873a1dc");
    void requestLoadCertificationAndKeys(const SMmeDataBlock &data) __asm__("FUN_0873a260");

private:
    int m_0[91];
    CMmeDevResponses m_responses;
};

void CMmeDevImpl::requestLoadSeed(const SMmeDataBlock &data)
{
    CHBTrace trace(&loadSeedTrace);
    if (trace.isEnabled(64))
        trace.debug(loadSeedReceived, data.size());
    CMmeDevResponses *responses = &m_responses;
    responses->loadSeedDone();
}

void CMmeDevImpl::requestLoadSrmList(const SMmeDataBlock &data)
{
    CHBTrace trace(&loadSrmListTrace);
    if (trace.isEnabled(64))
        trace.debug(loadSrmListReceived, data.size());
    CMmeDevResponses *responses = &m_responses;
    responses->loadSrmListDone();
}

void CMmeDevImpl::requestLoadCertificationAndKeys(const SMmeDataBlock &data)
{
    CHBTrace trace(&loadCertificationTrace);
    if (trace.isEnabled(64))
        trace.debug(loadCertificationReceived, data.size());
    CMmeDevResponses *responses = &m_responses;
    responses->loadCertificationDone();
}
