/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZN14CMostNodeEntryD1Ev=0x0805f374 _ZN15CMostNodeHolderD0Ev=0x086ff16c _ZTV15CMostNodeHolder=0x095d55ec _ZN16CPrioChannelBaseD2Ev=0x08088cf4 _ZN12CPrioChannelD1Ev=0x08743a00 _ZN12CPrioChannelD0Ev=0x08743a6c _ZTV12CPrioChannel=0x095def50 */
#pragma interface
#include "CHBTrace.h"

extern CHBTraceInfo d_09cf5d18 __asm__("d_09cf5d18");
extern CHBTraceInfo d_09cf60c8 __asm__("d_09cf60c8");
extern CHBTraceInfo d_09cf6c78 __asm__("d_09cf6c78");

extern const char s_095d3648[] __asm__("s_095d3648");
extern const char s_095d3670[] __asm__("s_095d3670");
extern const char s_095d3680[] __asm__("s_095d3680");
extern const char s_095d36cc[] __asm__("s_095d36cc");
extern const char s_095d5678[] __asm__("s_095d5678");
extern const char s_095df058[] __asm__("s_095df058");

extern void *d_09a39598 __asm__("d_09a39598");
extern char d_09cf5e04[] __asm__("d_09cf5e04");
extern char d_09cf60ac[] __asm__("d_09cf60ac");

void logMostCmd(void *a, const char *b) __asm__("FUN_086fb8f0");
void runMostActionA(void *p) __asm__("FUN_086fa1c0");
void runMostActionB(void *p) __asm__("FUN_086fa390");
void removeNodePtr(void *list, void *const &p) __asm__("FUN_0807bf28");
void hbAssertFail(int line, const char *file) __asm__("FUN_08084cfc");
void destroyChannelImpl(void *p) __asm__("FUN_080885b8");

int dispatchMostActionA() __asm__("FUN_086fa23c");
int dispatchMostActionA() {
    CHBTrace tr(&d_09cf5d18);
    tr.info(s_095d3648);
    logMostCmd(d_09cf5e04, s_095d3670);
    if (!d_09a39598) {
        tr.warning(s_095d3680);
        return 0;
    }
    runMostActionA(d_09a39598);
    return 0;
}

int dispatchMostActionB() __asm__("FUN_086fa40c");
int dispatchMostActionB() {
    CHBTrace tr(&d_09cf5d18);
    tr.info(s_095d36cc);
    logMostCmd(d_09cf5e04, s_095d3670);
    if (!d_09a39598) {
        tr.warning(s_095d3680);
        return 0;
    }
    runMostActionB(d_09a39598);
    return 0;
}

struct CMostNodeEntry {
    ~CMostNodeEntry();
    char pad[16];
};

struct CMostNodeHolder {
    virtual ~CMostNodeHolder();
    CMostNodeEntry first;
    CMostNodeEntry second;
};

CMostNodeHolder::~CMostNodeHolder() {
    CHBTrace tr(&d_09cf60c8);
    removeNodePtr(d_09cf60ac, this);
    tr.info(s_095d5678);
}

struct CPrioChannelBase {
    virtual ~CPrioChannelBase();
    char pad[16];
};

struct CPrioChannel : CPrioChannelBase {
    virtual ~CPrioChannel();
    void *impl;
};

CPrioChannel::~CPrioChannel() {
    CHBTrace tr(&d_09cf6c78);
    if (!impl)
        hbAssertFail(61, s_095df058);
    else {
        destroyChannelImpl(impl);
        impl = 0;
    }
}
