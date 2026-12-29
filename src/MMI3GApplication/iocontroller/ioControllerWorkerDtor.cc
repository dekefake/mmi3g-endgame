/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN25CIOControllerWorkerThreadD1Ev=0x088d5678 _ZN25CIOControllerWorkerThreadD0Ev=0x088d56fc _ZTV25CIOControllerWorkerThread=0x096a5ecc _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN9CIODeviceD1Ev=0x0807ff4c _ZN15CHBWorkerThreadD2Ev=0x08c78280 */
#pragma interface

void operator delete(void *ptr) throw() __asm__("FUN_0807e414");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
};

class CIODevice {
    int m_data[3];
public:
    ~CIODevice();
    int isOpen() __asm__("FUN_08082e38");
    int close() __asm__("FUN_0808001c");
};

class CHBWorkerThread {
    int m_base[10];
public:
    virtual ~CHBWorkerThread();
};

extern const CHBTraceInfo traceIoDtor __asm__("d_09d01978");
extern const char kStrCantCloseIpc[] __asm__("s_096a5f44");

class CIOControllerWorkerThread : public CHBWorkerThread {
    CIODevice m_ipc;
public:
    virtual ~CIOControllerWorkerThread();
};

CIOControllerWorkerThread::~CIOControllerWorkerThread() {
    Log log(&traceIoDtor);
    if (m_ipc.isOpen() && !m_ipc.close()) {
        log.error(kStrCantCloseIpc);
    }
}
