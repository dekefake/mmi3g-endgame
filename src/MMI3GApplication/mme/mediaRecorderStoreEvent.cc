/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-strict-aliasing */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

#pragma interface

struct SStoreEvent {
    int m_0[7];
    unsigned m_id;
};

struct SMediaStoreData {
    char m_0[180];
    int m_eventState;
    char m_184[20];
    int m_mediaState;
    char m_208[24];
    int m_event;
    unsigned long long m_mediaID;
};

struct CMediaStoreHandle {
    SMediaStoreData *operator->() const { return m_data; }
    SMediaStoreData *m_data;
};

class CMediaSync {
public:
    unsigned progress() const { return m_progress; }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void setProgress(unsigned progress);

    char m_4[248];
    unsigned m_progress;
    char m_256[112];
    int m_isRunning;
    char m_372[96];
};

class CMediaStoreClient {
public:
    virtual void vf0();
    void onEvent(const SStoreEvent &event) __asm__("FUN_0879d42c");

    char m_4[52];
};

struct SRecorderRequests {
    int isImporting() const { return m_isImporting; }
    int isSyncing() const { return m_isSyncing; }

    int m_0;
    int m_isImporting;
    int m_8[4];
    int m_isSyncing;
};

class CMediaRecorderStoreListener {
public:
    void onMediaStoreEvent(const SStoreEvent &event) __asm__("FUN_08775c34");

private:
    unsigned long long hddMediaID() __asm__("FUN_08775bf8");
    CMediaSync *sync() { return &m_sync; }
    int isHddEvent()
    {
        const int &stateRef = m_store->m_mediaState;
        int state = stateRef;
        const unsigned long long &idRef = m_store->m_mediaID;
        unsigned long long id = idRef;
        int result = 0;
        if (state == 2 && id == hddMediaID()) {
            result = 1;
            __asm__("" : "+r"(result));
        }
        return result;
    }

    char m_0[20];
    CMediaSync m_sync;
    CMediaStoreClient m_client;
    CMediaStoreHandle m_store;
    char m_548[6328];
    SRecorderRequests m_requests;
};

const char *mediaStoreEventName(int event) __asm__("FUN_08f75a44");

extern const CHBTraceInfo storeEventTrace __asm__("d_09cf7ef4");
extern const char otherEventText[] __asm__("s_095e9244");
extern const char hddEventText[] __asm__("s_095e929c");
extern const char importingText[] __asm__("s_095e92bc");
extern const char syncingText[] __asm__("s_095e92d8");
extern const char notSyncingText[] __asm__("s_095e9304");
extern const char notRunningText[] __asm__("s_095e9358");
extern const char ignoredEventText[] __asm__("s_095e93a4");

void CMediaRecorderStoreListener::onMediaStoreEvent(const SStoreEvent &event)
{
    CHBTrace trace(&storeEventTrace);
    if (event.m_id != 0x80000001) {
        trace.info(otherEventText);
    } else if (isHddEvent()) {
        const int &eventRef = m_store->m_event;
        int state = m_store->m_eventState;
        unsigned storeEvent = eventRef;
        if (state == 2) {
            if (trace.isEnabled(64))
                trace.debug(hddEventText, mediaStoreEventName(storeEvent));
            if (storeEvent - 3 <= 7) {
                if (m_requests.isImporting()) {
                    trace.info(importingText);
                } else if (sync()->m_isRunning) {
                    if (m_requests.isSyncing()) {
                        trace.info(syncingText);
                        unsigned progress = sync()->progress();
                        if (progress < 80)
                            progress = 80;
                        if (progress <= 88)
                            sync()->setProgress(progress + 1);
                    } else {
                        trace.info(notSyncingText);
                    }
                } else {
                    trace.info(notRunningText);
                }
            } else {
                trace.info(ignoredEventText);
            }
        }
    }
    m_client.onEvent(event);
}
