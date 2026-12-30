/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHBProxyBase12isSubscribedEj=0x08093928 _ZNK15CGAMFMTunerAttreqERKS_=0x08445eac _ZlsR15CHBOutputStreamRK13STunerRecord2=0x08473f6c _ZlsR15CHBOutputStreamRK13STunerRecord3=0x08474340 _ZN21CTIMTunerPresCtrlImpl19fastBackwardMessageEv=0x089a4718 _ZN21CTIMTunerPresCtrlImpl11stopMessageEv=0x089a48dc _ZN34CLogFuncPropUnclassifiedObjectBaseD2Ev=0x08df3f98 _ZN34CLogFuncPropUnclassifiedObjectBaseD1Ev=0x08df3ff8 _ZTV34CLogFuncPropUnclassifiedObjectBase=0x0985aff4 _ZN20CHBProxySubscriptionC1EjiPv=0x08092ee4 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN14CMoipTransportD1Ev=0x08df61dc _ZN15CHBWorkerThreadD2Ev=0x08c78280 */
#pragma interface

#include "CHBString.h"

void operator delete(void *ptr) throw() __asm__("FUN_0807e414");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
};

class CHBProxySubscription {
public:
    int m_id;
    int m_state;
    void *m_listener;
    CHBProxySubscription(unsigned id, int state, void *listener);
};

struct CHBProxySubList {
    int find(const CHBProxySubscription &key) const __asm__("FUN_08093880");
    const CHBProxySubscription &at(int index) const __asm__("FUN_08093914");
};

class CHBProxyBase {
    char m_pad[48];
    CHBProxySubList m_subs;
public:
    int isSubscribed(unsigned id);
};

int CHBProxyBase::isSubscribed(unsigned id) {
    CHBProxySubscription key(id, -1, 0);
    int idx = m_subs.find(key);
    if (idx < 0) {
        return 0;
    }
    return m_subs.at(idx).m_state == 0;
}

struct CDriveVersion {
    int m_data[4];
    int operator==(const CDriveVersion &other) const __asm__("FUN_08445d58");
};

class CGAMFMTunerAttr {
    CDriveVersion m_0;
    CDriveVersion m_1;
    CDriveVersion m_2;
    CDriveVersion m_3;
    CDriveVersion m_4;
public:
    int operator==(const CGAMFMTunerAttr &other) const;
};

int CGAMFMTunerAttr::operator==(const CGAMFMTunerAttr &other) const {
    int eq = 1;
    if (this != &other) {
        eq = (m_0 == other.m_0);
        if (eq != 0) {
            eq = (m_1 == other.m_1);
            if (eq != 0) {
                eq = (m_2 == other.m_2);
                if (eq != 0) {
                    eq = (m_3 == other.m_3);
                    if (eq != 0) {
                        eq = (m_4 == other.m_4);
                    }
                }
            }
        }
    }
    return eq;
}

struct SNameResolveClientData5 {
    int m_data[3];
};

struct CHBOutputStream {
    CHBOutputStream &writeUInt(const unsigned &v) __asm__("FUN_0805e9f6");
    CHBOutputStream &writeString(const CHBString &s) __asm__("FUN_08077954");
    CHBOutputStream &writeByte(const unsigned char &v) __asm__("FUN_0805e97e");
    CHBOutputStream &writeClient(const SNameResolveClientData5 &v) __asm__("FUN_08474114");
};

struct STunerRecord2 {
    unsigned m_id;
    CHBString m_name;
    int m_flag;
    unsigned char m_byte;
};

CHBOutputStream &operator<<(CHBOutputStream &s, const STunerRecord2 &r) {
    s.writeUInt(r.m_id);
    s.writeString(r.m_name);
    s.writeByte((unsigned char)r.m_flag);
    s.writeByte(r.m_byte);
    return s;
}

struct STunerRecord3 {
    unsigned m_id;
    int m_flag;
    CHBString m_name;
    SNameResolveClientData5 m_c0;
    SNameResolveClientData5 m_c1;
};

CHBOutputStream &operator<<(CHBOutputStream &s, const STunerRecord3 &r) {
    s.writeUInt(r.m_id);
    s.writeByte((unsigned char)r.m_flag);
    s.writeString(r.m_name);
    s.writeClient(r.m_c0);
    s.writeClient(r.m_c1);
    return s;
}

struct CTimResponder {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void notifyError(const int &err);
};

extern const CHBTraceInfo traceFastBackward __asm__("d_09d07b7c");
extern const CHBTraceInfo traceStopMessage __asm__("d_09d07bac");
extern const char kStrNoFastBackward[] __asm__("s_0970ea2c");
extern const char kStrNoStop[] __asm__("s_0970ead0");

class CTIMTunerPresCtrlImpl {
    char m_pad0[20];
    CTimResponder m_responder;
    char m_pad1[452];
    int m_state;
    int m_busy;
    char m_pad2[20];
    int m_pendingCmd;
    char m_pendingId;
public:
    void sendPlayback(int mode, unsigned char id) __asm__("FUN_089a46a4");
    void fastBackwardMessage();
    void stopMessage();
};

void CTIMTunerPresCtrlImpl::fastBackwardMessage() {
    Log log(&traceFastBackward);
    if (m_state >= 2 && m_state <= 4) {
        m_pendingId = -1;
        if (m_busy != 0) {
            m_pendingCmd = 5;
        } else {
            m_pendingCmd = 0;
            sendPlayback(5, 255);
        }
    } else {
        log.warning(kStrNoFastBackward);
        CTimResponder *r = &m_responder;
        r->notifyError(3);
    }
}

void CTIMTunerPresCtrlImpl::stopMessage() {
    Log log(&traceStopMessage);
    if (m_state != 6) {
        m_pendingId = -1;
        if (m_busy != 0) {
            m_pendingCmd = 1;
        } else {
            m_pendingCmd = 0;
            sendPlayback(1, 255);
        }
    } else {
        log.warning(kStrNoStop);
        CTimResponder *r = &m_responder;
        r->notifyError(3);
    }
}

struct CLogFuncListener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void setHandler(void *h);
};

class CMoipTransport {
public:
    ~CMoipTransport();
};

class CHBWorkerThread {
    int m_base[10];
public:
    virtual ~CHBWorkerThread();
};

class CLogFuncPropUnclassifiedObjectBase : public CHBWorkerThread {
    CLogFuncListener *m_listener;
    int m_pad[16];
    void *m_112;
    CMoipTransport *m_transport;
public:
    virtual ~CLogFuncPropUnclassifiedObjectBase();
};

CLogFuncPropUnclassifiedObjectBase::~CLogFuncPropUnclassifiedObjectBase() {
    m_listener->setHandler(0);
    m_112 = 0;
    if (m_transport != 0) {
        delete m_transport;
        m_transport = 0;
    }
}
