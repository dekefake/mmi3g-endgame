/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CDSyncBase0=0x09930108 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZTV18CDSyncListHandling=0x09624880 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN12CDSyncTrListC1EP24CDSyncTransactionHandler=0x087cbd6c _ZN14CDSyncTrSearchC1EP21CPMMEDirectedSyncDataP24CDSyncTransactionHandler=0x087cbdac _ZN13CDSyncTrStateC1EP24CDSyncTransactionHandler=0x087cbc14 _ZN15CDSyncListPairsC1Ev=0x087cbe00 _ZN18CDSyncListHandlingC1EP21CPMMEDirectedSyncData=0x087cbe28 */
#pragma interface

class CPMMEDirectedSyncData;

class CDSyncBase0 {
public:
    CDSyncBase0() {}
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
};

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();
    virtual void onTimer();
private:
    int m_4[3];
};

class CDSyncTransactionObserver {
public:
    CDSyncTransactionObserver() {}
    virtual void onTransaction();
};

class CDSyncTransactionHandler {
public:
    virtual void handleTransaction();
};

class CPlaylistEntryList {
public:
    CPlaylistEntryList();
private:
    int m_0[10];
};

class CDSyncTrList {
public:
    CDSyncTrList(CDSyncTransactionHandler *handler);
    void setObserver(CDSyncTransactionObserver *observer) __asm__("FUN_087cd058");
private:
    int m_0[18];
};

class CDSyncTrSearch {
public:
    CDSyncTrSearch(CPMMEDirectedSyncData *data, CDSyncTransactionHandler *handler);
    void setObserver(CDSyncTransactionObserver *observer) __asm__("FUN_087cd058");
private:
    int m_0[24];
};

class CDSyncTrState {
public:
    CDSyncTrState(CDSyncTransactionHandler *handler);
    void setMode(int mode) __asm__("FUN_087cbc60");
private:
    int m_0[6];
};

class CDSyncListPairs {
public:
    CDSyncListPairs();
private:
    int m_0[20];
};

class CDSyncListHandling : public CDSyncBase0, public CHBTimerListener, public CDSyncTransactionObserver, public CDSyncTransactionHandler {
public:
    CDSyncListHandling(CPMMEDirectedSyncData *data);
    virtual void v0();
    virtual ~CDSyncListHandling();
    virtual void onTimer();
    virtual void onTransaction();
    virtual void handleTransaction();

private:
    int m_28;
    CPMMEDirectedSyncData *m_data;
    int m_36;
    CPlaylistEntryList m_entries;
    CDSyncTrList m_trList;
    CDSyncTrSearch m_trSearch;
    CDSyncTrState m_state0;
    CDSyncTrState m_state1;
    int m_296;
    int m_300;
    int m_304;
    int m_308;
    CDSyncListPairs m_pairs;
};

static inline int secondMode(const CDSyncListHandling *handling)
{
    if (handling)
        return 1;
    return 1;
}

CDSyncListHandling::CDSyncListHandling(CPMMEDirectedSyncData *data)
    : m_28(0), m_data(data), m_36(0),
      m_trList(this), m_trSearch(data, this), m_state0(this), m_state1(this),
      m_296(0), m_300(0), m_304(0), m_308(0)
{
    m_state0.setMode(0);
    m_state1.setMode(secondMode(this));
    m_trList.setObserver(this);
    m_trSearch.setObserver(this);
}
