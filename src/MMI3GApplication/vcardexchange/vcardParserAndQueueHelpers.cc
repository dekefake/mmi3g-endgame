/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN15CAdbActionQueueC1Ev=0x08882efc _ZN12CVCardParserD1Ev=0x088a6618 _ZN12CVCardParser5parseEPKcj=0x088a669c _ZN12CBase64Input3getEv=0x088a949c _ZTV15CAdbActionQueue=0x09683460 _ZN19CASWDLTimerListenerC2Ev=0x0808581c _ZN15CAdbWordListBoxC1Ei=0x08882de0 _ZN8CHBTimerC1EP19CASWDLTimerListener=0x08094968 _ZN16CAddressbookNameD1Ev=0x085bf930 _ZN15CAddressbookUrlD1Ev=0x085c00f4 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
};

class CASWDLTimerListener {
    int m_base[3];
public:
    CASWDLTimerListener();
    virtual void v0();
};

class CAdbWordListBox {
    int m_data[4];
public:
    CAdbWordListBox(int cap);
};

class CHBTimer {
    int m_data[4];
public:
    CHBTimer(CASWDLTimerListener *listener);
};

class CAdbActionQueue : public CASWDLTimerListener {
    CAdbWordListBox m_list;
    CHBTimer *m_timer;
public:
    CAdbActionQueue();
};

CAdbActionQueue::CAdbActionQueue()
    : CASWDLTimerListener(),
      m_list(3) {
    m_timer = new CHBTimer(this);
}

struct CVCardSubObj {
    virtual ~CVCardSubObj();
};

class CAddressbookName {
    int m_data[7];
public:
    ~CAddressbookName();
};

class CAddressbookUrl {
    int m_data[6];
public:
    ~CAddressbookUrl();
};

extern const CHBTraceInfo traceParseData __asm__("d_09d00294");
extern const char kStrParseFailed[] __asm__("s_096917c4");

class CVCardParser {
    int m_pad0[3];
    CVCardSubObj *m_sub;
    int m_flags;
    int m_pad1;
    int (*m_cleanupFn)(void *);
    int m_pad2;
    int (*m_parseFn)(void *, const char *, unsigned);
    char m_pad3[184];
    void *m_ctx;
    CAddressbookUrl m_url;
    CAddressbookName m_name;
public:
    ~CVCardParser();
    int parse(const char *data, unsigned size);
};

CVCardParser::~CVCardParser() {
    m_cleanupFn(&m_ctx);
    if (m_sub != 0) {
        delete m_sub;
    }
    m_sub = 0;
}

int CVCardParser::parse(const char *data, unsigned size) {
    Log log(&traceParseData);
    int r = m_parseFn(m_ctx, data, size);
    if (r == -1) {
        m_flags |= 32;
    }
    int ok = 1;
    if (r != 0) {
        log.error(kStrParseFailed);
        ok = 0;
    }
    return ok;
}

class CBase64Input {
    const char *m_ptr;
    int m_eof;
public:
    int get();
};

int CBase64Input::get() {
    if (m_ptr != 0 && *m_ptr != 0) {
        return *m_ptr++;
    }
    m_eof = 1;
    return -1;
}
