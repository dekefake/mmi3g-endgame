/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN10CHddMgrJob16setFullyOperableEv=0x08533d40 _ZN10CHddMgrJob14setTemperatureEv=0x08533dbc _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
};

struct CTimeoutHandler {
    int m_data;
};

void hddDevctl(int fd, int cmd, void *buf, int size, void *ret, int timeout, CTimeoutHandler &handler, int &err) __asm__("FUN_0853d7f8");

extern const CHBTraceInfo traceFullyOperable __asm__("d_09cdfa94");
extern const CHBTraceInfo traceSetTemp __asm__("d_09cdfa88");
extern const char kStrDevctlErr[] __asm__("s_09551ecc");

class CHddMgrJob {
    char m_pad0[52];
    int m_value;
    int m_pad1;
    int m_fd;
    CTimeoutHandler m_handler;
public:
    void setFullyOperable();
    void setTemperature();
};

void CHddMgrJob::setFullyOperable() {
    Log log(&traceFullyOperable);
    int buf[8];
    int err;
    buf[0] = m_value;
    hddDevctl(m_fd, -2145385114, buf, 32, 0, 3000, m_handler, err);
    if (err != 0) {
        log.warning(kStrDevctlErr);
    }
}

void CHddMgrJob::setTemperature() {
    Log log(&traceSetTemp);
    int buf[4];
    int err;
    buf[0] = m_value;
    hddDevctl(m_fd, -2146433582, buf, 16, 0, 500, m_handler, err);
    if (err != 0) {
        log.warning(kStrDevctlErr);
    }
}
