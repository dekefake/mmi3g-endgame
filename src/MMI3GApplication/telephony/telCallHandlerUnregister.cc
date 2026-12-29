/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN16CGTelCallHandler23unregisterResolveClientEv=0x0840d4a4 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

struct CSGNameResolveClientProxy {
    void unsubscribeAll(void *listener) __asm__("FUN_084728c0");
    void release() __asm__("FUN_08472864");
};

extern const CHBTraceInfo traceCallHandler __asm__("d_09cdb4c4");
extern const char kStrUnregResolve[] __asm__("s_09509138");

class CGTelCallHandler {
    int m_pad0[5];
    CSGNameResolveClientProxy *m_resolveClient;
    int m_pad1[50];
    int m_228;
    int m_232;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void unregisterResolveClient();
};

void CGTelCallHandler::unregisterResolveClient() {
    Log log(&traceCallHandler);
    if (m_resolveClient != 0) {
        log.info(kStrUnregResolve);
        m_resolveClient->unsubscribeAll(this);
        m_resolveClient->release();
    }
    m_resolveClient = 0;
    m_228 = 0;
    m_232 = 0;
}
