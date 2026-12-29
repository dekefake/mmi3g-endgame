/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CMmeEventPacketAC1Eii=0x083e3d24 _ZN16CMmeEventPacketAD1Ev=0x083e3d9c _ZN16CMmeEventPacketBC1Eii=0x083e34b8 _ZN16CMmeEventPacketBD1Ev=0x083e3538 _ZN17CMmeCommandPacketC1EiRK16CMmeCommandParam=0x083ffba0 _ZN17CMmeCommandPacketD1Ev=0x083ffdf0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern char g_vtableMmeMessage[] __asm__("d_094fdb4c");
char *mmeStrncpy(char *dst, const char *src, unsigned n) __asm__("FUN_08049910");
void *mmeMemset(void *dst, int c, unsigned n) __asm__("FUN_0804b7cc");

struct CMmeMessageBuffer {
    void *m_vtable;
    int m_type;
    char m_header[48];
    char m_payload[192];
    int m_status;
    void initHeader24(int type, const char *src) __asm__("FUN_083e330c");
    void initHeader40(int type, const char *src) __asm__("FUN_083e3350");
    void initType40(const char *src) __asm__("FUN_083e3240");
    void initType24(const char *src) __asm__("FUN_083e3284");
    void initType23(const char *src) __asm__("FUN_083e32c8");
};

void CMmeMessageBuffer::initHeader24(int type, const char *src)
{
    m_vtable = g_vtableMmeMessage;
    m_type = type;
    m_status = 0;
    mmeStrncpy(m_header, src, 24);
    mmeMemset(m_payload, 0, 192);
}

void CMmeMessageBuffer::initHeader40(int type, const char *src)
{
    m_vtable = g_vtableMmeMessage;
    m_type = type;
    m_status = 0;
    mmeStrncpy(m_header, src, 40);
    mmeMemset(m_payload, 0, 192);
}

void CMmeMessageBuffer::initType40(const char *src)
{
    m_vtable = g_vtableMmeMessage;
    m_type = 40;
    m_status = 0;
    mmeStrncpy(m_header, src, 24);
    mmeMemset(m_payload, 0, 192);
}

void CMmeMessageBuffer::initType24(const char *src)
{
    m_vtable = g_vtableMmeMessage;
    m_type = 24;
    m_status = 0;
    mmeStrncpy(m_header, src, 20);
    mmeMemset(m_payload, 0, 192);
}

void CMmeMessageBuffer::initType23(const char *src)
{
    m_vtable = g_vtableMmeMessage;
    m_type = 23;
    m_status = 0;
    mmeStrncpy(m_header, src, 20);
    mmeMemset(m_payload, 0, 192);
}

struct CMmeEventPacketA {
    CMmeEventPacketA(int a, int b);
    ~CMmeEventPacketA();
    char m_storage[184];
};

struct CMmeEventPacketB {
    CMmeEventPacketB(int a, int b);
    ~CMmeEventPacketB();
    char m_storage[160];
};

void mmeDispatchEventA(void *queue, CMmeEventPacketA *pkt) __asm__("FUN_08083618");
void mmeDispatchEventB(void *queue, CMmeEventPacketB *pkt) __asm__("FUN_08083618");

void mmeSendEventPacketA(const int *args, void *queue) __asm__("FUN_083d430c");
void mmeSendEventPacketA(const int *args, void *queue)
{
    CMmeEventPacketA pkt(args[0], args[1]);
    mmeDispatchEventA(queue, &pkt);
}

void mmeSendEventPacketB(const int *args, void *queue) __asm__("FUN_083d4350");
void mmeSendEventPacketB(const int *args, void *queue)
{
    CMmeEventPacketB pkt(args[0], args[1]);
    mmeDispatchEventB(queue, &pkt);
}

struct CMmeCommandParam {
    int first;
    int second;
};

struct CMmeCommandPacket {
    CMmeCommandPacket(int id, const CMmeCommandParam &param);
    ~CMmeCommandPacket();
    char m_storage[112];
};

void mmeSubmitCommand(void *self, CMmeCommandPacket *pkt) __asm__("FUN_083fffd8");

struct CMmePlaybackController {
    void sendCommand1001() __asm__("FUN_08400b5c");
    void sendCommand1000() __asm__("FUN_08400ba4");
};

void CMmePlaybackController::sendCommand1001()
{
    CMmeCommandParam param = { 0, 0 };
    CMmeCommandPacket pkt(1001, param);
    mmeSubmitCommand(this, &pkt);
}

void CMmePlaybackController::sendCommand1000()
{
    CMmeCommandParam param = { 0, 0 };
    CMmeCommandPacket pkt(1000, param);
    mmeSubmitCommand(this, &pkt);
}

extern const CHBTraceInfo g_mmeGlobalTrace __asm__("d_09cdaaac");
extern const char g_msgPrioritizeFolder[] __asm__("s_094fe1f4");
extern const char g_msgDeleteUserPlayList[] __asm__("s_094fe3d8");
void mmePrioritizeFolderImpl(int queue, const long long &fid) __asm__("FUN_083e581c");
void mmeDeleteUserPlayListImpl(int queue, const long long &playlistId) __asm__("FUN_083e5054");

struct CGlobalMediaHandler {
    char m_pad[180];
    int m_queue;
    void prioritizeFolder(const long long &fid) __asm__("FUN_083e5a08");
    void deleteUserPlayList(const long long &playlistId) __asm__("FUN_083e5d88");
};

void CGlobalMediaHandler::prioritizeFolder(const long long &fid)
{
    CHBTrace trace(&g_mmeGlobalTrace);
    trace.info(g_msgPrioritizeFolder, fid);
    mmePrioritizeFolderImpl(m_queue, fid);
}

void CGlobalMediaHandler::deleteUserPlayList(const long long &playlistId)
{
    CHBTrace trace(&g_mmeGlobalTrace);
    trace.info(g_msgDeleteUserPlayList, playlistId);
    mmeDeleteUserPlayListImpl(m_queue, playlistId);
}

extern const char g_folderStateInitialized[] __asm__("s_095018b8");
extern const char g_folderStateFindSubfolder[] __asm__("s_095018d4");
extern const char g_folderStateDeleteFiles[] __asm__("s_095018f0");
extern const char g_folderStateDeleteMyself[] __asm__("s_0950190c");
extern const char g_folderStateDeleted[] __asm__("s_09501928");
extern const char g_folderStateError[] __asm__("s_09501940");
extern const char g_folderStateUnknown[] __asm__("s_09501954");

struct CMmeFolderHelper {
    const char *folderStateToString(int state) __asm__("FUN_083ef0ac");
};

const char *CMmeFolderHelper::folderStateToString(int state)
{
    switch (state) {
    case 0:
        return g_folderStateInitialized;
    case 1:
        return g_folderStateFindSubfolder;
    case 2:
        return g_folderStateDeleteFiles;
    case 3:
        return g_folderStateDeleteMyself;
    case 4:
        return g_folderStateDeleted;
    case 6:
        return g_folderStateError;
    }
    return g_folderStateUnknown;
}

struct CMmeMediaPair {
    int x;
    int y;
};

char *mmeProxyAllocMsg(void *proxy, int msgId) __asm__("FUN_0845be3c");
int mmeProxySetString(char *dst, int val) __asm__("FUN_080641d0");
int mmeProxySetList(char *dst, int val) __asm__("FUN_0845c9fc");
void mmeProxyPostMsg(void *proxy, char *msg) __asm__("FUN_08093164");

struct CMmeProxyClient {
    void sendRequest12(const CMmeMediaPair *pair, int arg) __asm__("FUN_0845c1ac");
    void sendRequest17(const CMmeMediaPair *pair, int arg) __asm__("FUN_0845ca3c");
    void sendRequest11(const CMmeMediaPair *pair, int arg, const int *flag) __asm__("FUN_0845bec4");
    void sendRequest1(const CMmeMediaPair *pair, int arg, const int *flag) __asm__("FUN_0845bfa8");
};

void CMmeProxyClient::sendRequest12(const CMmeMediaPair *pair, int arg)
{
    char *msg = mmeProxyAllocMsg(this, 12);
    char *body = msg + 56;
    *(CMmeMediaPair *)(body + 36) = *pair;
    mmeProxySetString(body + 72, arg);
    mmeProxyPostMsg(this, msg);
}

void CMmeProxyClient::sendRequest17(const CMmeMediaPair *pair, int arg)
{
    char *msg = mmeProxyAllocMsg(this, 17);
    char *body = msg + 56;
    *(CMmeMediaPair *)(body + 36) = *pair;
    mmeProxySetList(body + 104, arg);
    mmeProxyPostMsg(this, msg);
}

void CMmeProxyClient::sendRequest11(const CMmeMediaPair *pair, int arg, const int *flag)
{
    char *msg = mmeProxyAllocMsg(this, 11);
    char *body = msg + 56;
    *(CMmeMediaPair *)(body + 4) = *pair;
    mmeProxySetString(msg + 68, arg);
    *(int *)(body + 16) = *flag;
    mmeProxyPostMsg(this, msg);
}

void CMmeProxyClient::sendRequest1(const CMmeMediaPair *pair, int arg, const int *flag)
{
    char *msg = mmeProxyAllocMsg(this, 1);
    char *body = msg + 56;
    *(CMmeMediaPair *)(body + 36) = *pair;
    mmeProxySetString(msg + 100, arg);
    *(int *)(body + 48) = *flag;
    mmeProxyPostMsg(this, msg);
}

struct CMmePersistPair {
    int value;
    int flags;
};

void mmeReadPersistInt(void *ns, void *key, int *out) __asm__("FUN_0807c07c");
void *mmeOpenStoreA(char *key) __asm__("FUN_08465ab4");
void mmeStorePutA(void *store, CMmePersistPair *val) __asm__("FUN_08465bd4");
void mmeStorePutB(void *store, CMmePersistPair *val) __asm__("FUN_08465c0c");
void mmeCloseStoreA(void *store) __asm__("FUN_08465af8");

extern char g_mmeKeyA0[] __asm__("d_09cdaa44");
extern char g_mmeKeyA1[] __asm__("d_09cdaa34");
extern char g_mmeKeyB0[] __asm__("d_09cda9cc");
extern char g_mmeKeyB1[] __asm__("d_09cda9bc");
extern char *g_mmeStoreNameA __asm__("d_09cda7b0");

int mmeSyncPersistSettingA() __asm__("FUN_083e649c");
int mmeSyncPersistSettingA()
{
    int v = 0;
    mmeReadPersistInt(g_mmeKeyA0, g_mmeKeyA1, &v);
    void *store = mmeOpenStoreA(g_mmeStoreNameA + 17);
    if (store) {
        CMmePersistPair pair = { v, 0 };
        mmeStorePutA(store, &pair);
        mmeCloseStoreA(store);
    }
    return 0;
}

int mmeSyncPersistSettingB() __asm__("FUN_083e65a4");
int mmeSyncPersistSettingB()
{
    int v = 0;
    mmeReadPersistInt(g_mmeKeyB0, g_mmeKeyB1, &v);
    void *store = mmeOpenStoreA(g_mmeStoreNameA + 17);
    if (store) {
        CMmePersistPair pair = { v, 0 };
        mmeStorePutB(store, &pair);
        mmeCloseStoreA(store);
    }
    return 0;
}

extern char g_mmePropKeyA0[] __asm__("d_09cda708");
extern char g_mmePropKeyA1[] __asm__("d_09cda6f8");
extern char g_mmePropKeyB0[] __asm__("d_09cda54c");
extern char g_mmePropKeyB1[] __asm__("d_09cda53c");
extern char g_mmePropKeyC0[] __asm__("d_09cda4e4");
extern char g_mmePropKeyC1[] __asm__("d_09cda4d4");
extern char *g_mmeStoreNameB __asm__("d_09cda2d0");

void *mmeOpenStoreB(char *key) __asm__("FUN_0845bd9c");
void mmeStoreSetPropA(void *store, const long long *val) __asm__("FUN_0845bf6c");
void mmeStoreSetPropB(void *store, const long long *val) __asm__("FUN_0845c060");
void mmeStoreSetPropC(void *store, const long long *val) __asm__("FUN_0845c200");
void mmeCloseStoreB(void *store) __asm__("FUN_0845bdc8");

int mmeSyncPersistPropertyA() __asm__("FUN_083dff18");
int mmeSyncPersistPropertyA()
{
    int v = 0;
    mmeReadPersistInt(g_mmePropKeyA0, g_mmePropKeyA1, &v);
    void *store = mmeOpenStoreB(g_mmeStoreNameB + 17);
    if (store) {
        long long t = v;
        mmeStoreSetPropA(store, &t);
        mmeCloseStoreB(store);
    }
    return 0;
}

int mmeSyncPersistPropertyB() __asm__("FUN_083e0388");
int mmeSyncPersistPropertyB()
{
    int v = 0;
    mmeReadPersistInt(g_mmePropKeyB0, g_mmePropKeyB1, &v);
    void *store = mmeOpenStoreB(g_mmeStoreNameB + 17);
    if (store) {
        long long t = v;
        mmeStoreSetPropB(store, &t);
        mmeCloseStoreB(store);
    }
    return 0;
}

int mmeSyncPersistPropertyC() __asm__("FUN_083e0490");
int mmeSyncPersistPropertyC()
{
    int v = 0;
    mmeReadPersistInt(g_mmePropKeyC0, g_mmePropKeyC1, &v);
    void *store = mmeOpenStoreB(g_mmeStoreNameB + 17);
    if (store) {
        long long t = v;
        mmeStoreSetPropC(store, &t);
        mmeCloseStoreB(store);
    }
    return 0;
}

extern const char g_fileRequestFsm[] __asm__("s_094909a4");
extern const char g_errRequestFsmTimer[] __asm__("s_09490ab0");
extern const char g_fileEngineeringFsm[] __asm__("s_09490d08");
extern const char g_errEngineeringFsmTimer[] __asm__("s_09490e10");
extern const char g_filePlaybackSkipFsm[] __asm__("s_09505808");
extern const char g_errPlaybackSkipFsmTimer[] __asm__("s_095059f8");

int fsmCheckTimerMatch(int timerId, void *timerSlot) __asm__("FUN_080949b0");
void fsmAssertFail(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");
void requestFsmOnTimeout(void *self) __asm__("FUN_0834cc90");
void engineeringFsmOnTimeout(void *self) __asm__("FUN_0834dd9c");
void playbackSkipFsmOnTimeout(void *self) __asm__("FUN_08401980");

struct CHBTimerEventRef {
    char m_pad[20];
    int m_timerId;
};

struct CGRequestFSM {
    char m_pad[52];
    char m_timer[4];
    void processTimerEvent(CHBTimerEventRef *ev) __asm__("FUN_0834cdcc");
};

struct CGEngineeringFSM {
    char m_pad[80];
    char m_timer[4];
    void processTimerEvent(CHBTimerEventRef *ev) __asm__("FUN_0834dee4");
};

struct CGMmePlaybackSkipFSM {
    char m_pad[84];
    char m_timer[4];
    void processTimerEvent(CHBTimerEventRef *ev) __asm__("FUN_08401ac8");
};

void CGRequestFSM::processTimerEvent(CHBTimerEventRef *ev)
{
    if (fsmCheckTimerMatch(ev->m_timerId, m_timer))
        requestFsmOnTimeout(this);
    else
        fsmAssertFail(744, g_fileRequestFsm, g_errRequestFsmTimer);
}

void CGEngineeringFSM::processTimerEvent(CHBTimerEventRef *ev)
{
    if (fsmCheckTimerMatch(ev->m_timerId, m_timer))
        engineeringFsmOnTimeout(this);
    else
        fsmAssertFail(2533, g_fileEngineeringFsm, g_errEngineeringFsmTimer);
}

void CGMmePlaybackSkipFSM::processTimerEvent(CHBTimerEventRef *ev)
{
    if (fsmCheckTimerMatch(ev->m_timerId, m_timer))
        playbackSkipFsmOnTimeout(this);
    else
        fsmAssertFail(1274, g_filePlaybackSkipFsm, g_errPlaybackSkipFsmTimer);
}
