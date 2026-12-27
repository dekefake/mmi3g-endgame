/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c memset=0x0804b7cc _Znwj=0x0807e738 _ZN14CHBArrayWindowC1EP26CHBFunctionPropMotherArrayt=0x0809846c _ZN14CHBWindowTimerC1EP26CHBFunctionPropMotherArray=0x08096ad8 _ZN16CHBFunctionEventC1Ei=0x0809a864 _ZN16CHBFunctionEventD1Ev=0x0809a928 _ZN16CHBMessageStreamC1Ev=0x0807dd08 _ZN16CHBMessageStreamD1Ev=0x0807d524 */
#include "CHBFunctionPropSingle.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sCHBFunctionPropMotherArrayCpp[] __asm__("s_093d80a8");
extern const char sWindowCreated[] __asm__("s_093d80c8");
extern const CHBTraceInfo traceCreateWindow __asm__("d_09a6b924");

enum { EVENT_WINDOW_CREATED = 24 };

class CHBFunctionPropMotherArray;

inline void setRequestId(long long &requestId, unsigned short windowId)
{
    requestId = windowId;
}

struct CHBWindowClient {
    int m_receiver;
    int m_sender;
};

struct CHBArrayWindowRequest {
    unsigned short m_windowId;
    int m_client;
    unsigned short m_tag;
    unsigned short m_size;
    int m_isActive;
    CHBWindowClient m_requester;
};

struct CHBArrayWindowEntry {
    int m_key;
    CHBArrayWindowRequest *m_request;
};

class CHBArrayWindowMap {
public:
    int find(const unsigned short &windowId) const __asm__("FUN_0809728c");
    int insert(const unsigned short &windowId, CHBArrayWindowRequest *const &window) __asm__("FUN_08097664");

private:
    int m_data[7];
};

class CHBWindowIdList {
public:
    int count() const { return m_count; }

    unsigned short &at(int index) __asm__("FUN_0806b67c");
    void remove(const unsigned short &windowId) __asm__("FUN_08096d64");

private:
    int m_count;
    int m_data[3];
};

class CHBTimer {
public:
    ~CHBTimer();

    int isRunning() const { return m_id != 0; }

    void start(int interval, int count) __asm__("FUN_08094afc");

private:
    int m_data[3];
    int m_id;
};

struct CHBWindowTimer {
    CHBWindowTimer(CHBFunctionPropMotherArray *array);

    CHBArrayWindowRequest *m_window;
    CHBTimer m_timer;
};

class CHBWindowTimerList {
public:
    int count() const { return m_count; }

    void append(CHBWindowTimer *const &timer) __asm__("FUN_080971b4");

private:
    int m_count;
    int m_data[3];
};

class CHBFunction {
};

class CHBArrayWindow : public CHBFunction {
public:
    CHBArrayWindow(CHBFunctionPropMotherArray *array, unsigned short windowId);

private:
    int m_0[84];
};

class CHBArrayWindowFunctions {
public:
    int insert(const unsigned short &windowId, CHBFunction *const &function) __asm__("FUN_080914c4");
};

class CHBCreateArrayWindowMethod {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void sendStatus(CHBArrayWindowRequest *window);
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void sendResult(CHBWindowClient requester, unsigned short windowId);
    virtual void sendError(CHBWindowClient requester, int code, const CHBMessageStream &info);
};

class CHBWindowTableProperty {
public:
    void update() __asm__("FUN_08098b40");
};

class CHBWindowFunctionBlock {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual CHBCreateArrayWindowMethod *createWindowMethod();
    virtual void vf14();
    virtual void vf18();
    virtual CHBWindowTableProperty *windowTable();

    unsigned short address() const { return m_fblockId << 8 | m_instanceId; }

    unsigned char m_fblockId;
    unsigned char m_instanceId;
    int m_8[6];
    CHBArrayWindowFunctions m_functions;
};

void setFunctionBlock(CHBArrayWindow *window, CHBWindowFunctionBlock *block) __asm__("FUN_0808e878");

class CHBFunctionPropMotherArray {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int hasClients();
    virtual CHBWindowFunctionBlock *block();
    virtual unsigned short functionId();
    virtual void vf1c();
    virtual void vf20();
    virtual void sendOpTypeError(int opType, int receiver);
    virtual void setPendingError(int code);
    virtual void setPendingErrorInfo(CHBMessageStream *info);
    virtual int isReadable();
    virtual int canSendStatus();
    virtual int isAsynchronous();
    virtual int hasPriority();
    virtual int readPosition(CHBMessageStream *stream, unsigned short *tag);
    virtual unsigned short tagAt(unsigned short position);
    virtual void errorSent();
    virtual void notifyClients(CHBFunctionEvent *event);
    virtual int priority();
    virtual int retries();
    virtual void vf58();
    virtual void vf5c();
    virtual void sendStatus(CHBArrayWindowRequest *window);
    virtual void sendWindowStatus(CHBArrayWindowRequest *window, unsigned short tag, unsigned char count);

    void createWindow(CHBWindowClient requester, int client, unsigned short position,
                      unsigned short size) __asm__("FUN_080976a0");

private:
    int m_4[3];
    CHBWindowIdList m_freeIds;
    CHBArrayWindowMap m_windows;
    CHBWindowTimerList m_timers;
    int m_76[2];
    int m_isStatusDisabled;
    int m_isPending;
    int m_hasTags;
    int m_delay;
};

void CHBFunctionPropMotherArray::createWindow(CHBWindowClient requester, int client, unsigned short position,
                                              unsigned short size)
{
    CHBTrace trace(&traceCreateWindow);
    if (!block()) {
        hbAssertFailed(145, sCHBFunctionPropMotherArrayCpp);
    } else if (m_freeIds.count() > 0) {
        unsigned short windowId = m_freeIds.at(0);
        m_freeIds.remove(windowId);
        CHBArrayWindowRequest *window = new CHBArrayWindowRequest();
        window->m_windowId = windowId;
        window->m_client = client;
        if (!m_hasTags)
            window->m_tag = tagAt(position);
        else
            window->m_tag = position;
        window->m_size = size;
        m_windows.insert(windowId, window);
        if (!m_isPending) {
            window->m_isActive = 1;
            CHBArrayWindow *function = new CHBArrayWindow(this, windowId);
            setFunctionBlock(function, block());
            block()->m_functions.insert(windowId, function);
            CHBCreateArrayWindowMethod *method = block()->createWindowMethod();
            if (method)
                method->sendResult(requester, windowId);
            if (block()->windowTable())
                block()->windowTable()->update();
            trace.info(sWindowCreated, windowId, window->m_tag, window->m_size);
            if (!m_isStatusDisabled) {
                if (m_delay > 0) {
                    CHBWindowTimer *timer = new CHBWindowTimer(this);
                    timer->m_window = window;
                    timer->m_timer.start(m_delay, 1);
                    m_timers.append(timer);
                } else {
                    sendStatus(window);
                }
            }
            if (hasClients()) {
                CHBFunctionEvent event(EVENT_WINDOW_CREATED);
                event.m_device = block()->address();
                event.m_functionId = functionId();
                event.m_8 = -1;
                event.m_12 = -1;
                setRequestId(event.m_requestId, windowId);
                event.m_count = size;
                event.m_30 = window->m_tag;
                notifyClients(&event);
            }
        } else {
            window->m_isActive = 0;
            window->m_requester = requester;
            CHBFunctionEvent event(EVENT_WINDOW_CREATED);
            event.m_device = block()->address();
            event.m_functionId = functionId();
            event.m_8 = -1;
            event.m_12 = -1;
            setRequestId(event.m_requestId, windowId);
            event.m_count = size;
            event.m_30 = window->m_tag;
            notifyClients(&event);
        }
    } else {
        CHBCreateArrayWindowMethod *method = block()->createWindowMethod();
        if (method)
            method->sendError(requester, ERROR_FUNCTION_SPECIFIC, CHBMessageStream());
    }
}
