/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CMmeEventC1Eiii=0x083e31bc _ZN9CMmeEventC1EP26CGMmeGlobalEventWorkerData=0x083e3284 _ZN9CMmeEventD1Ev=0x083e33e8 */
class CGMmeGlobalEventWorkerData;
class CMmeGlobalMsg;

class CMmeEvent {
public:
    CMmeEvent(int, int, int);
    CMmeEvent(CGMmeGlobalEventWorkerData *);
    ~CMmeEvent();

    int m_pad[64];
};

class CMmeWorker {
public:
    void checkResult(int) __asm__("FUN_08f9560c");

    int m_pad[11];
};

class CGMmeApi {
public:
    int registerForEvents(int, int) __asm__("FUN_08f9c26c");
};

class CGMmeGlobalEventWorker : public CMmeWorker {
public:
    void post(CMmeEvent &) __asm__("FUN_083e359c");
    void onCopyError(CMmeGlobalMsg &mmeGlobalMsg) __asm__("FUN_083e3780");

    CGMmeApi m_mmeApi;
};

class CMmeGlobalMsgData {
public:
    int m_value;
    int m_value2;
};

class CMmeGlobalMsgData2 {
public:
    int m_value;
    int m_value2;
};

class CMmeGlobalMsg {
public:
    int m_pad[2];
    int m_value;
    int m_pad2;
    CMmeGlobalMsgData m_mmeGlobalMsgData;
    CMmeGlobalMsgData2 m_mmeGlobalMsgData2;
};

class CGMmeGlobalEventWorkerData {
public:
    int m_value;
    CMmeGlobalMsgData m_mmeGlobalMsgData;
    CMmeGlobalMsgData2 m_mmeGlobalMsgData2;
};

void post(CGMmeGlobalEventWorker *mmeGlobalEventWorker) __asm__("FUN_083e35cc");
void post2(CGMmeGlobalEventWorker *mmeGlobalEventWorker) __asm__("FUN_083e3614");
void registerForEvents(CGMmeGlobalEventWorker *mmeGlobalEventWorker) __asm__("FUN_083e365c");

void post(CGMmeGlobalEventWorker *mmeGlobalEventWorker)
{
    CMmeEvent mmeEvent(1001, 0, 0);
    mmeGlobalEventWorker->post(mmeEvent);
}

void post2(CGMmeGlobalEventWorker *mmeGlobalEventWorker)
{
    CMmeEvent mmeEvent(1000, 0, 0);
    mmeGlobalEventWorker->post(mmeEvent);
}

void registerForEvents(CGMmeGlobalEventWorker *mmeGlobalEventWorker)
{
    {
        CMmeEvent mmeEvent(1000, 1, 0);
        mmeGlobalEventWorker->post(mmeEvent);
    }
    mmeGlobalEventWorker->checkResult(mmeGlobalEventWorker->m_mmeApi.registerForEvents(14, 1));
}

void CGMmeGlobalEventWorker::onCopyError(CMmeGlobalMsg &mmeGlobalMsg)
{
    CGMmeGlobalEventWorkerData mmeGlobalEventWorkerData;
    mmeGlobalEventWorkerData.m_value = mmeGlobalMsg.m_value;
    mmeGlobalEventWorkerData.m_mmeGlobalMsgData = mmeGlobalMsg.m_mmeGlobalMsgData;
    mmeGlobalEventWorkerData.m_mmeGlobalMsgData2 = mmeGlobalMsg.m_mmeGlobalMsgData2;
    CMmeEvent mmeEvent(&mmeGlobalEventWorkerData);
    post(mmeEvent);
}
