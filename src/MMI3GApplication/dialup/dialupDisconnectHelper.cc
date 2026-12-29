/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN15CDialupPresCtrl10disconnectEv=0x088cb984 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN15CDialupPresCtrlC1Ev=0x088cb894 */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
};

class CDialupPresCtrl {
    char m_data[184];
public:
    CDialupPresCtrl();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void requestCloseConnection();
    static int disconnect();
};

extern const CHBTraceInfo traceDialupDisc __asm__("d_09d01578");
extern CDialupPresCtrl *gDialupInstance __asm__("d_09a502a0");
extern const char kStrDialupStart[] __asm__("s_096a105c");
extern const char kStrDialupNotRun[] __asm__("s_096a109c");
extern const char kStrDialupClose[] __asm__("s_096a10d8");

int CDialupPresCtrl::disconnect() {
    Log log(&traceDialupDisc);
    if (gDialupInstance == 0) {
        log.warning(kStrDialupStart);
        gDialupInstance = new CDialupPresCtrl();
    }
    if (gDialupInstance == 0) {
        log.error(kStrDialupNotRun);
    } else {
        log.info(kStrDialupClose);
        gDialupInstance->requestCloseConnection();
    }
    return 0;
}
