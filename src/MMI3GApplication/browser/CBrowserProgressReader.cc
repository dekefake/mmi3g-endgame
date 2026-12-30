/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN19CBrowserInstanceMgrD0Ev=0x0881f2e8 _ZTV19CBrowserInstanceMgr=0x0965758c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CBrowserTransferProgress {
public:
};

class CBrowserProgressReader : public CBrowserTransferProgress {
public:
    void takeTransfer(CBrowserTransferProgress *, int &, int &, int &) __asm__("FUN_083a790c");

    int m_pad[5];
};

class CBrowserProgress : public CBrowserProgressReader {
public:
    void takeScrollBy(int &value, int &value2, int &value3) __asm__("FUN_083a7960");
    void takeScrollTo(int &value, int &value2, int &value3) __asm__("FUN_083a79e0");

    CBrowserTransferProgress m_browserTransferProgress;
};

class CBrowserInstanceMgr {
public:
    virtual ~CBrowserInstanceMgr();

    CHBString m_string;
    void *m_value;
};

extern const CHBTraceInfo traceDestructor __asm__("d_09cfc858");

void convert(void *) __asm__("FUN_0807e79c");

void CBrowserProgress::takeScrollBy(int &value, int &value2, int &value3)
{
    takeTransfer(this, value, value2, value3);
}

void CBrowserProgress::takeScrollTo(int &value, int &value2, int &value3)
{
    takeTransfer(&m_browserTransferProgress, value, value2, value3);
}

CBrowserInstanceMgr::~CBrowserInstanceMgr()
{
    CHBTrace trace(&traceDestructor);
    void *value = m_value;
    if (value)
        convert(value);
}
