/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD2Ev=0x0804d4b0 _ZN14CNavStringListC1Ev=0x080642b0 _ZN18CASWDLFileCopyInfoD1Ev=0x0861fbf0 _ZN18CASWDLFileCopyInfoC1Ev=0x08640b4c _ZN18CASWDLUpdateResultD1Ev=0x08656048 _ZN18CASWDLUpdateResultC1Ev=0x08656320 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
class CASWDLDeviceInfoPostConditionData;
class CASWDLDeviceInfoPreConditionData;
class CASWDLDeviceInfoSelectionData;
class CASWDLDeviceInfoSummaryData;
class CHBStringList;
class CHBWorkerThread;
class CSwdlMutex;

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

class CASWDLFileCopyThreadWrite {
public:
    void handle() __asm__("FUN_086c5258");
};

class CHBWorkerThread : public CASWDLFileCopyThreadWrite {
public:
    int m_pad[13];
};

class CASWDLFileCopyInfo {
public:
    ~CASWDLFileCopyInfo();
    CASWDLFileCopyInfo();

    int m_pad[111];
};

class CASWDLDeviceInfoSelection {
public:
    void requestGetErrors() __asm__("FUN_0864f994");
    void requestIsDataModule() __asm__("FUN_0864f9d8");
    void requestGetFileNames() __asm__("FUN_0864fb28");

    int m_pad;
    CASWDLDeviceInfoSelectionData *m_swdlDeviceInfoSelectionData;
};

class CSPHSwdlDeviceInfoStubDebug {
public:
    void responseIsDataModule(const int &) __asm__("FUN_08632bb4");
    void trace(int, const int &) __asm__("FUN_08632cd8");
    void responseGetFileNames(CHBStringList &) __asm__("FUN_086334c8");
};

class CASWDLDeviceInfoSelectionData {
public:
    int m_pad[5];
    CSPHSwdlDeviceInfoStubDebug m_swdlDeviceInfoStubDebug;
};

class CHBStringList {
public:
};

class CHBSqlStringList : public CHBStringList {
public:
    ~CHBSqlStringList();
};

class CNavStringList : public CHBSqlStringList {
public:
    CNavStringList();

    int m_pad[4];
};

class CASWDLDeviceInfoSummary {
public:
    void requestIsDataModule() __asm__("FUN_08651574");

    int m_pad;
    CASWDLDeviceInfoSummaryData *m_swdlDeviceInfoSummaryData;
};

class CASWDLDeviceInfoSummaryData {
public:
    int m_pad[5];
    CSPHSwdlDeviceInfoStubDebug m_swdlDeviceInfoStubDebug;
};

class CASWDLDeviceInfoPreCondition {
public:
    void requestGetErrors() __asm__("FUN_086540d0");
    void requestIsDataModule() __asm__("FUN_08654130");
    void requestGetFileNames() __asm__("FUN_086542b4");

    int m_pad;
    CASWDLDeviceInfoPreConditionData *m_swdlDeviceInfoPreConditionData;
};

class CASWDLDeviceInfoPreConditionData {
public:
    int m_pad[5];
    CSPHSwdlDeviceInfoStubDebug m_swdlDeviceInfoStubDebug;
};

class CASWDLDeviceInfoPostCondition {
public:
    void requestIsDataModule() __asm__("FUN_086548b4");
    void requestGetFileNames() __asm__("FUN_08654a10");

    int m_pad;
    CASWDLDeviceInfoPostConditionData *m_swdlDeviceInfoPostConditionData;
};

class CASWDLDeviceInfoPostConditionData {
public:
    int m_pad[5];
    CSPHSwdlDeviceInfoStubDebug m_swdlDeviceInfoStubDebug;
};

class CASWDLUpdateResult {
public:
    ~CASWDLUpdateResult();
    CASWDLUpdateResult();

    int m_pad[33];
};

class CASWDLDownloadQueue {
public:
    int count() __asm__("FUN_0865c664");

    int m_pad;
    int m_value;
    int m_pad2[402];
    CSwdlMutex *m_swdlMutex;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CChannelList {
public:
    void resize(int, const unsigned char &) __asm__("FUN_08066840");
};

class CSwdlSink {
public:
    void open() __asm__("FUN_08682738");

    int m_pad;
    CChannelList m_channelList;
};

extern const char sCASWDLDeviceInfoSelectionCpp[] __asm__("s_095b2130");
extern const char sCASWDLDeviceInfoPreConditionCpp[] __asm__("s_095b2500");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void handle2(int, int, CASWDLFileCopyInfo *) __asm__("FUN_086480bc");
void handle3(int, int, CASWDLUpdateResult *) __asm__("FUN_0865754c");
void handle(CHBWorkerThread *, int) __asm__("FUN_086c5214");
void run(const int *const &value, CHBThread *thread) __asm__("FUN_08644bd4");
void update(int value) __asm__("FUN_08648138");
void update2(int value) __asm__("FUN_086575c8");

void run(const int *const &value, CHBThread *thread)
{
    CHBWorkerThread workerThread;
    handle(&workerThread, *value);
    thread->run(&workerThread);
    workerThread.handle();
}

void update(int value)
{
    CASWDLFileCopyInfo swdlFileCopyInfo;
    handle2(value, 0, &swdlFileCopyInfo);
}

void CASWDLDeviceInfoSelection::requestGetErrors()
{
    hbAssertFailed(347, sCASWDLDeviceInfoSelectionCpp);
    int value = 0;
    m_swdlDeviceInfoSelectionData->m_swdlDeviceInfoStubDebug.trace(0x8000000A, value);
}

void CASWDLDeviceInfoSelection::requestIsDataModule()
{
    CASWDLDeviceInfoSelectionData *swdlDeviceInfoSelectionData = m_swdlDeviceInfoSelectionData;
    int value = 0;
    swdlDeviceInfoSelectionData->m_swdlDeviceInfoStubDebug.responseIsDataModule(value);
}

void CASWDLDeviceInfoSelection::requestGetFileNames()
{
    CNavStringList navStringList;
    m_swdlDeviceInfoSelectionData->m_swdlDeviceInfoStubDebug.responseGetFileNames(navStringList);
}

void CASWDLDeviceInfoSummary::requestIsDataModule()
{
    CASWDLDeviceInfoSummaryData *swdlDeviceInfoSummaryData = m_swdlDeviceInfoSummaryData;
    int value = 0;
    swdlDeviceInfoSummaryData->m_swdlDeviceInfoStubDebug.responseIsDataModule(value);
}

void CASWDLDeviceInfoPreCondition::requestGetErrors()
{
    hbAssertFailed(153, sCASWDLDeviceInfoPreConditionCpp);
    int value = 0;
    m_swdlDeviceInfoPreConditionData->m_swdlDeviceInfoStubDebug.trace(0x8000000A, value);
}

void CASWDLDeviceInfoPreCondition::requestIsDataModule()
{
    CASWDLDeviceInfoPreConditionData *swdlDeviceInfoPreConditionData = m_swdlDeviceInfoPreConditionData;
    int value = 0;
    swdlDeviceInfoPreConditionData->m_swdlDeviceInfoStubDebug.responseIsDataModule(value);
}

void CASWDLDeviceInfoPreCondition::requestGetFileNames()
{
    CNavStringList navStringList;
    m_swdlDeviceInfoPreConditionData->m_swdlDeviceInfoStubDebug.responseGetFileNames(navStringList);
}

void CASWDLDeviceInfoPostCondition::requestIsDataModule()
{
    CASWDLDeviceInfoPostConditionData *swdlDeviceInfoPostConditionData = m_swdlDeviceInfoPostConditionData;
    int value = 0;
    swdlDeviceInfoPostConditionData->m_swdlDeviceInfoStubDebug.responseIsDataModule(value);
}

void CASWDLDeviceInfoPostCondition::requestGetFileNames()
{
    CNavStringList navStringList;
    m_swdlDeviceInfoPostConditionData->m_swdlDeviceInfoStubDebug.responseGetFileNames(navStringList);
}

void update2(int value)
{
    CASWDLUpdateResult swdlUpdateResult;
    handle3(value, 0, &swdlUpdateResult);
}

int CASWDLDownloadQueue::count()
{
    CSwdlLock swdlLock(m_swdlMutex);
    return m_value;
}

void CSwdlSink::open()
{
    unsigned char value = 0;
    m_channelList.resize(0, value);
}
