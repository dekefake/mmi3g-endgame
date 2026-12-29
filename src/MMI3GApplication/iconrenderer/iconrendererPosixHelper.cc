/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN19CIconrendererDevice15initPosixDeviceEv=0x0855c5bc _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN14CHBPOSIXDeviceC1EPKciP19CIconrendererDeviceS1_=0x08c76888 */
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
};

class CIconrendererDevice;

class CHBPOSIXDevice {
    char m_data[408];
public:
    CHBPOSIXDevice(const char *path, int mode, CIconrendererDevice *listener, const char *threadName);
};

extern const CHBTraceInfo traceConstr __asm__("d_09ce02f4");
extern const char kStrDevResmgr[] __asm__("s_0955c8b0");
extern const char kStrPosixThread[] __asm__("s_0955c89c");
extern const char kStrPosixFail[] __asm__("s_0955c8bc");
extern const char kStrPosixCreated[] __asm__("s_0955c8dc");

class CIconrendererDevice {
    int m_pad;
    CHBPOSIXDevice *m_dev;
public:
    void initPosixDevice();
};

void CIconrendererDevice::initPosixDevice() {
    Log log(&traceConstr);
    m_dev = new CHBPOSIXDevice(kStrDevResmgr, 438, this, kStrPosixThread);
    if (m_dev == 0) {
        log.info(kStrPosixFail);
    } else {
        log.info(kStrPosixCreated, kStrDevResmgr);
    }
}
