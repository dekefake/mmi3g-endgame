/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern CHBTraceInfo d_09cda270 __asm__("d_09cda270");
extern CHBTraceInfo d_09cda748 __asm__("d_09cda748");
extern CHBTraceInfo d_09cdaaac __asm__("d_09cdaaac");
extern CHBTraceInfo d_09cdacc8 __asm__("d_09cdacc8");

extern const char s_094f996c[] __asm__("s_094f996c");
extern const char s_094f9a1c[] __asm__("s_094f9a1c");
extern const char s_094fca40[] __asm__("s_094fca40");
extern const char s_094fe298[] __asm__("s_094fe298");
extern const char s_094fe2d4[] __asm__("s_094fe2d4");
extern const char s_094fe2f8[] __asm__("s_094fe2f8");
extern const char s_094fe454[] __asm__("s_094fe454");
extern const char s_0950210c[] __asm__("s_0950210c");

int fmtDbState(int v) __asm__("FUN_08f74ca4");
void fwdDbNotifyA(void *dst, const int *p) __asm__("FUN_083d6194");
void fwdDbNotifyB(void *dst, const int *p) __asm__("FUN_083d634c");

struct CGMmeDbProxy {
    char pad[116];
    void *target;
    void notifyA(const int *p) __asm__("FUN_083d76fc");
    void notifyB(const int *p) __asm__("FUN_083d78c0");
};

void CGMmeDbProxy::notifyA(const int *p) {
    CHBTrace tr(&d_09cda270);
    tr.info(s_094f996c, fmtDbState(*p));
    fwdDbNotifyA(target, p);
}

void CGMmeDbProxy::notifyB(const int *p) {
    CHBTrace tr(&d_09cda270);
    tr.info(s_094f9a1c, fmtDbState(*p));
    fwdDbNotifyB(target, p);
}

struct CGMmeRipNotify {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void onEncodeFormat(const unsigned long long &encodeFormat);
    void notifyEncodeFormat(const unsigned long long &encodeFormat) __asm__("FUN_083dfce8");
};

void CGMmeRipNotify::notifyEncodeFormat(const unsigned long long &encodeFormat) {
    CHBTrace tr(&d_09cda748);
    tr.info(s_094fca40, encodeFormat);
    onEncodeFormat(encodeFormat);
}

void fwdGlobalNotifyA(void *dst, const int *a, const int *b) __asm__("FUN_083e5478");
void fwdGlobalNotifyB(void *dst, const int *a) __asm__("FUN_083e53ec");
void fwdGlobalNotifyC(void *dst, int a) __asm__("FUN_083e536c");
void fwdGlobalNotifyD(void *dst, const int *a) __asm__("FUN_083e4e54");

struct CGMmeGlobalProxy {
    char pad[180];
    void *target;
    void notifyA(const int *a, const int *b) __asm__("FUN_083e5b3c");
    void notifyB(const int *a) __asm__("FUN_083e5ba0");
    void notifyC(const int *a) __asm__("FUN_083e5bfc");
    void notifyD(const int *a) __asm__("FUN_083e5e5c");
};

void CGMmeGlobalProxy::notifyA(const int *a, const int *b) {
    CHBTrace tr(&d_09cdaaac);
    tr.info(s_094fe298, *a, *b + 17);
    fwdGlobalNotifyA(target, a, b);
}

void CGMmeGlobalProxy::notifyB(const int *a) {
    CHBTrace tr(&d_09cdaaac);
    tr.info(s_094fe2d4, *a + 17);
    fwdGlobalNotifyB(target, a);
}

void CGMmeGlobalProxy::notifyC(const int *a) {
    CHBTrace tr(&d_09cdaaac);
    tr.info(s_094fe2f8, *a);
    fwdGlobalNotifyC(target, *a);
}

void CGMmeGlobalProxy::notifyD(const int *a) {
    CHBTrace tr(&d_09cdaaac);
    tr.info(s_094fe454, *a);
    fwdGlobalNotifyD(target, a);
}

int fmtExploreResult(int v) __asm__("FUN_08f75d40");

struct CGMmeExploreId {
    int id;
    int getId() const { return id; }
};

struct CGMmeExploreResp {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void onResponseEnd(const int *result);
    char pad[108];
    CGMmeExploreId sessionId;
    void responseEnd(const int *result) __asm__("FUN_083f2490");
};

void CGMmeExploreResp::responseEnd(const int *result) {
    CHBTrace tr(&d_09cdacc8);
    tr.info(s_0950210c, sessionId.getId() + 17, fmtExploreResult(*result));
    onResponseEnd(result);
}
