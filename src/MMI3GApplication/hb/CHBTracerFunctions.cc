/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBTraceMessageD1Ev=0x08079f68 _ZN15CHBTraceMessageC1Eiij=0x08079f84 _ZN13CHBMOSTFilterC1ERKtS1_=0x0808b110 _ZN13CGTmcRowRangeD2Ev=0x0808b128 */
#pragma interface

class CHBThreadListener;
class CHBThreadStart;
class CHBTraceArg;
class CHBTraceCommandRegistry;
class CHBTraceMessage;
class CHBTracerData;

class KbbL {
public:
    int indexOf(const int &) __asm__("FUN_08073e94");
};

class CSTRconst {
public:
    int m_pad[43];
    KbbL m_kbbL;
};

class CHBTracer {
public:
    void send(CHBTraceMessage *) __asm__("FUN_0807a1b0");
    void sendCommandCount() __asm__("FUN_0807a5d8");
    void sendProgress(int value, int value2) __asm__("FUN_0807a928");

    int m_pad;
    int m_value;
    CHBTracerData *m_tracerData;
    int m_pad2[11];
    CHBTraceCommandRegistry *m_traceCommandRegistry;
};

class CHBTracerData {
public:
    int m_pad;
    int m_value;
};

class CHBTraceCommandRegistry {
public:
    int count() __asm__("FUN_0807bdb0");
};

class CHBTraceMessage {
public:
    ~CHBTraceMessage();
    CHBTraceMessage(int, int, unsigned);

    char m_fill[2];
    signed char m_flag;
    signed char m_flag2;
};

class CHBTraceStream {
public:
    void writeLong(int) __asm__("FUN_0807a06c");

    int m_pad[4];
    int m_value;
    int m_pad2[2];
};

class CHBTraceCommand {
public:
    void setResult(CHBTraceArg &, const int *, unsigned short) __asm__("FUN_0807c1d8");
};

class CHBTraceRecorder : public CHBTraceCommand {
public:
    void setResult(CHBTraceArg &traceArg, int value) __asm__("FUN_0807c330");
};

class CHBThreadAttributes {
public:
    int m_pad[5];
};

class CHBMOSTControlClientBaseBroker {
public:
    static CHBMOSTControlClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08088570");
};

class CHBMOSTServiceAddress {
public:
    CHBMOSTServiceAddress &operator=(CHBMOSTServiceAddress &) __asm__("FUN_08063b16");

    int m_pad[3];
};

class CHBBrokerVersion : public CHBMOSTServiceAddress {
public:
    CHBBrokerVersion &operator=(CHBBrokerVersion &brokerVersion) __asm__("FUN_080896a0");

    signed char m_flag;
};

class CHBMOSTFilterList {
public:
    void insert(const unsigned short &value, const unsigned short &value2) __asm__("FUN_0808bdf4");
};

class CGTmcRowRange {
public:
    ~CGTmcRowRange();
};

class CHBMOSTFilter : public CGTmcRowRange {
public:
    CHBMOSTFilter(const unsigned short &, const unsigned short &);

    int m_pad;
};

class CHBAbortTimerData {
public:
    int m_value;
    int m_value2;
    int m_pad[2];
};

class CHBThreadData {
public:
    int m_pad[9];
    CHBThreadListener *m_threadListener;
};

class CHBThreadListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(void *);
};

void createProxy() __asm__("FUN_08088800");
extern char g_data[] __asm__("d_093d5fc4");
extern const char sUnknown[] __asm__("s_093d5de8");
extern const char sOperatingSystemError[] __asm__("s_093d5df0");
extern const char sCannotSetSignalMaskForThread[] __asm__("s_093d5fd8");
extern const char sHBMOSTControl[] __asm__("s_093d6cd0");

const char *errorText(int) __asm__("FUN_080491bc");
void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
int TimerCreate(int, CHBAbortTimerData *) __asm__("FUN_0804b820");
int hbSendCommand(CHBThreadAttributes *, int, int, int) __asm__("FUN_08080908");
void hbFatalSystemError(int, const char *) __asm__("FUN_08082540");
void hbSyslog(int, int, const char *, ...) __asm__("FUN_08082e60");
void hbRunThread(CHBThreadStart *) __asm__("FUN_08083bc4");
int handle2(CHBMOSTFilterList *, CHBMOSTFilter *) __asm__("FUN_0808bd80");
int handle3(int, int) __asm__("FUN_0808c670");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
int hbMayAccessComponent(CSTRconst *stRconst, int value) __asm__("FUN_08073ec4");
int createAbortTimer() __asm__("FUN_0807e8a8");
void hbLogError(int value, int value2, int value3, const char *text) __asm__("FUN_0807fb38");
void *hbThreadEntry(CHBThreadStart *threadStart) __asm__("FUN_08080d40");
int handle(int value, int value2) __asm__("FUN_0808c6a0");
int update(CHBThreadData *threadData) __asm__("FUN_08c77900");

int hbMayAccessComponent(CSTRconst *stRconst, int value)
{
    return stRconst->m_kbbL.indexOf(value) == -1;
}

void CHBTracer::sendCommandCount()
{
    CHBTracerData *tracerData = m_tracerData;
    if (tracerData && tracerData->m_value) {
        CHBTraceMessage traceMessage(20, 5, 0);
        CHBTraceStream traceStream;
        traceStream.writeLong(m_traceCommandRegistry->count());
        traceStream.writeLong(m_value);
        unsigned short value = traceStream.m_value;
        traceMessage.m_flag = value;
        traceMessage.m_flag2 = (unsigned)value >> 8;
        send(&traceMessage);
    }
}

void CHBTracer::sendProgress(int value, int value2)
{
    CHBTracerData *tracerData = m_tracerData;
    if (tracerData && tracerData->m_value) {
        CHBTraceMessage traceMessage(18, value, 0);
        CHBTraceStream traceStream;
        traceStream.writeLong(m_value);
        traceStream.writeLong(value2);
        traceStream.writeLong(m_value);
        unsigned short value3 = traceStream.m_value;
        traceMessage.m_flag = value3;
        traceMessage.m_flag2 = (unsigned)value3 >> 8;
        send(&traceMessage);
    }
}

void CHBTraceRecorder::setResult(CHBTraceArg &traceArg, int value)
{
    CHBTraceCommand::setResult(traceArg, &value, 4);
}

int createAbortTimer()
{
    CHBAbortTimerData abortTimerData;
    abortTimerData.m_value = 1;
    abortTimerData.m_value2 = 6;
    return TimerCreate(2, &abortTimerData);
}

void hbLogError(int value, int value2, int value3, const char *text)
{
    const char *errorText2 = errorText(value3);
    if (!errorText2)
        errorText2 = sUnknown;
    hbSyslog(value, value2, sOperatingSystemError, text, value3, errorText2);
}

void *hbThreadEntry(CHBThreadStart *threadStart)
{
    CHBThreadAttributes threadAttributes;
    copyMemory(&threadAttributes, g_data, 20);
    if (hbSendCommand(&threadAttributes, 5, 0, 0) == -1)
        hbFatalSystemError(0, sCannotSetSignalMaskForThread);
    hbRunThread(threadStart);
    return 0;
}

CHBMOSTControlClientBaseBroker *CHBMOSTControlClientBaseBroker::attach(const char *text, int value)
{
    return (CHBMOSTControlClientBaseBroker *)hbGetProxyMajor(sHBMOSTControl, text, createProxy, value, 1);
}

CHBBrokerVersion &CHBBrokerVersion::operator=(CHBBrokerVersion &brokerVersion)
{
    if (&brokerVersion != this) {
        CHBMOSTServiceAddress::operator=(brokerVersion);
        m_flag = brokerVersion.m_flag;
    }
    return *this;
}

void CHBMOSTFilterList::insert(const unsigned short &value, const unsigned short &value2)
{
    CHBMOSTFilter mostFilter(value, value2);
    handle2(this, &mostFilter);
}

int handle(int value, int value2)
{
    if (value != value2)
        handle3(value, value2);
    return value;
}

int update(CHBThreadData *threadData)
{
    int result = 0;
    CHBThreadListener *threadListener = threadData->m_threadListener;
    if (threadListener) {
        int value;
        result = threadListener->v3(&value) ^ 1;
    }
    return result;
}
