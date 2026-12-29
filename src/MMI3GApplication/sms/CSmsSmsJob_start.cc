/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface

#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo traceSmsJobStart __asm__("d_09d05b08");

class CSmsJobClient {
public:
    virtual void v0(CHBString &text);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(int first, int second, CHBString &text);
};

class CSmsSmsJob {
public:
    void start() __asm__("FUN_0896d010");

private:
    int m_0;
    int m_4;
    int m_8[2];
    CSmsJobClient *m_client;
    int m_20;
    CHBString m_text;
};

void CSmsSmsJob::start()
{
    CHBTrace trace(&traceSmsJobStart);
    m_client->v0(m_text);
    m_client->v10(m_4, m_20, m_text);
}
