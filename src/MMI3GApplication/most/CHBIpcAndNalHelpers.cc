/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 atomic_add=0x0804992c MsgSendPulse=0x0804a4e0 __get_errno_ptr=0x0804acc0 strerror=0x080491bc */
#include "CHBString.h"
#include "CHBTrace.h"

extern "C" {
void atomic_add(volatile unsigned *loc, unsigned incr);
int MsgSendPulse(int coid, int priority, int code, int value);
int *__get_errno_ptr();
char *strerror(int err);
}

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int joinProcess(unsigned short process) __asm__("FUN_080836a4");

struct CGDriveWorkerOwner {
    static void removeReceiver(void *receiver) __asm__("FUN_083ce040");
    void terminateWorker() __asm__("FUN_083ce05c");

    char m_0[108];
    char m_receiver[20];
    unsigned short m_contextId;
};

extern const CHBTraceInfo traceDriveTerminate __asm__("d_09cd9f38");
extern const char sWorkerTerminateFailed[] __asm__("s_094f6ecc");

class CHBByteBuffer {
public:
    CHBString &toString(CHBString &s) const __asm__("FUN_0807d6fc");
    void clear() __asm__("FUN_0807a1cc");

    int m_0[4];
    int m_size;
};

class CDTCPDspComm {
public:
    void resizeBuffer(CHBByteBuffer *buffer, int size) __asm__("FUN_08441060");
    int sendBuffer(const CHBByteBuffer *buffer) __asm__("FUN_084407dc");
    void transferSRMList(CHBByteBuffer *buffer) __asm__("FUN_08441180");
};

extern const CHBTraceInfo traceDspComm __asm__("d_09cdc2cc");
extern const char sTransferSRMList[] __asm__("s_0951ace4");

struct CSmsTraceScope {
    CHBTrace m_trace;
    int isEnabled(int mask) __asm__("FUN_080796b0");
    void logDetail(const char *fmt, ...) __asm__("FUN_08079b9c");
};

class CNadSmsHandler {
public:
    void responseMessageSent(const int &error, const CHBString &pdu) __asm__("FUN_0895fb54");
};

extern const CHBTraceInfo traceSmsResponse __asm__("d_09d055f4");
extern const char sErrorReadDetails[] __asm__("s_096eb004");
extern const char sSmsStars[] __asm__("s_096eb01c");
extern const char sRetrievedPdu[] __asm__("s_096eb188");
extern const char sPduFormat[] __asm__("s_096eb07c");

extern unsigned short ipcContextId __asm__("d_09a5c90c");
extern int ipcConnected __asm__("d_09a5c900");
extern const char sIpcBaseFile[] __asm__("s_0994cb9c");
void unregisterIpcBase() __asm__("FUN_08fa5190");

struct SNalPulseTarget {
    int m_0;
    int m_coid;
    int m_8;
    short m_code;
    short m_priority;
};

extern const CHBTraceInfo traceNalServiceNeeded __asm__("d_09d8c520");
extern volatile unsigned nalPendingFlags __asm__("d_09d8c628");
extern SNalPulseTarget *nalPulseTarget __asm__("d_09a5f9bc");
extern const char sMsgSendPulseError[] __asm__("s_09a18f64");
void nalServiceNeeded() __asm__("FUN_09371818");

void CGDriveWorkerOwner::terminateWorker()
{
    CHBTrace trace(&traceDriveTerminate);
    if (m_contextId != 0x7fff) {
        removeReceiver(m_receiver);
        if (!joinProcess(m_contextId))
            trace.error(sWorkerTerminateFailed, m_contextId);
        m_contextId = 0x7fff;
    }
}

void CDTCPDspComm::transferSRMList(CHBByteBuffer *buffer)
{
    CHBTrace trace(&traceDspComm);
    CHBString text;
    buffer->toString(text);
    trace.info(sTransferSRMList, 1024, buffer->m_size, text.c_str());
    if (buffer->m_size != 1024) {
        buffer->clear();
        resizeBuffer(buffer, 1024);
    }
    sendBuffer(buffer);
}

void CNadSmsHandler::responseMessageSent(const int &error, const CHBString &pdu)
{
    CHBTrace trace(&traceSmsResponse);
    if (error != 0) {
        trace.info(sErrorReadDetails, error);
    } else {
        trace.info(sSmsStars);
        trace.info(sRetrievedPdu);
        if (reinterpret_cast<CSmsTraceScope *>(&trace)->isEnabled(64))
            reinterpret_cast<CSmsTraceScope *>(&trace)->logDetail(sPduFormat, pdu.c_str());
        trace.info(sSmsStars);
    }
}

void unregisterIpcBase()
{
    if (ipcContextId != 0x7fff) {
        if (!joinProcess(ipcContextId))
            hbAssertFailed(148, sIpcBaseFile);
        ipcContextId = 0x7fff;
        ipcConnected = 0;
    }
}

void nalServiceNeeded()
{
    CHBTrace trace(&traceNalServiceNeeded);
    int sendPulse = 0;
    if (nalPendingFlags == 0)
        sendPulse = 1;
    atomic_add(&nalPendingFlags, 1);
    if (sendPulse == 1) {
        if (MsgSendPulse(nalPulseTarget->m_coid, nalPulseTarget->m_priority, nalPulseTarget->m_code, 0) == -1)
            trace.error(sMsgSendPulseError, strerror(*__get_errno_ptr()));
    }
}
