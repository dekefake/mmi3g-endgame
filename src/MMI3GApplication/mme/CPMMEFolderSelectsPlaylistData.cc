/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9CIODeviceC1Ev=0x0807ff34 _ZN15CPMutePinWorkerC1EPKci=0x087ed290 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZTV15CPMutePinWorker=0x09634714 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CPAudiMMEQueryCatalogListener;
class CPMMEDSyncListHandlingData;
class CPMMEPlayerDBLCtrlPairListener;

class CPMMEPlayerDVDCtrl {
public:
    void selectGetTitleChapterFromEntryID(int) __asm__("FUN_087c31ac");
    void getFolderForSetTrack(int value) __asm__("FUN_087c3250");
};

class CPMMEDSyncListHandling {
public:
    void countEntries() __asm__("FUN_087cc190");
    void valuesChanged(int, int value) __asm__("FUN_087cc2a0");

    int m_pad[8];
    CPMMEDSyncListHandlingData *m_mmedSyncListHandlingData;
    int m_value;
    int m_value2;
};

class CPMMEDSyncListHandlingData {
public:
    int m_pad;
    int m_value;
};

class CPMMEBaseDBLCtrl {
public:
    static void selectResult(int, const int &value) __asm__("FUN_087d2658");
    void getSQLTrackSession(int, int, int, int, int, int, CHBString *string) __asm__("FUN_087d2794");

    int m_pad[65];
    int m_value;
    int m_value2;
};

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual void v0();

    int m_pad[10];
};

class CIODevice {
public:
    CIODevice();
    int open(const char *, int) __asm__("FUN_0807ff70");
    int read(void *, int, int) __asm__("FUN_0808008c");
};

class CPMutePinWorker : public CHBWorkerThread {
public:
    CPMutePinWorker(const char *text, int);
    int read() __asm__("FUN_087ed4a0");

    const char *m_name;
    CIODevice m_ioDevice;
};

class CPMMEPlayerDBLCtrlPairData {
public:
    int m_pad;
    CPMMEPlayerDBLCtrlPairListener *m_mmePlayerDBLCtrlPairListener;
};

class CPMMEPlayerDBLCtrlPairListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23(const int *);
};

class CPAudiMMEQueryCatalogData {
public:
    int m_pad;
    CPAudiMMEQueryCatalogListener *m_audiMMEQueryCatalogListener;
};

class CPAudiMMEQueryCatalogListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23(const int *);
};

class CPMutePinWorkerListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CPMMEFolderSelectsPlaylistData {
public:
    static int getList() __asm__("FUN_087d6834");
    static int getListCount() __asm__("FUN_087d6874");
};

class CPMMEFolderSelectsPlaylistList {
public:
    static int getList() __asm__("FUN_087d70f4");
    static int getListCount() __asm__("FUN_087d7134");
};

class CPMMEFolderSelectsNormal {
public:
    static int getList() __asm__("FUN_087db2e4");
    static int getListCount() __asm__("FUN_087db324");
};

extern const CHBTraceInfo traceGetFolderForSetTrack __asm__("d_09cfa228");
extern const CHBTraceInfo traceValuesChanged __asm__("d_09cfa30c");
extern const CHBTraceInfo traceGetSQLTrackSession __asm__("d_09cfa5ac");
extern const CHBTraceInfo traceSelectResult __asm__("d_09cfa600");
extern const CHBTraceInfo traceGetListCount __asm__("d_09cfa6b8");
extern const CHBTraceInfo traceGetList __asm__("d_09cfa6c4");
extern const CHBTraceInfo traceGetListCount2 __asm__("d_09cfa70c");
extern const CHBTraceInfo traceGetList2 __asm__("d_09cfa718");
extern const CHBTraceInfo traceGetListCount3 __asm__("d_09cfa8f8");
extern const CHBTraceInfo traceGetList3 __asm__("d_09cfa904");
extern const CHBTraceInfo traceTor __asm__("d_09cfb1d8");
extern const char sListHandlingDSyncLibraryUpdateTriggeringEntriesC[] __asm__("s_09624d60");
extern const char sSelectResultError[] __asm__("s_096280cc");
extern const char sReturnDummySqlString[] __asm__("s_096281b0");
extern const char sSelectFidFromLibraryWhereFtype5AndMsidD[] __asm__("s_096281c8");
extern const char sGetListIsNotAllowedInThisContext[] __asm__("s_0962a260");
extern const char sGetListCountIsNotAllowedInThisContext[] __asm__("s_0962a288");
extern const char sGetListIsNotAllowedInThisContext2[] __asm__("s_0962a754");
extern const char sGetListCountIsNotAllowedInThisContext2[] __asm__("s_0962a77c");
extern const char sGetListIsNotAllowedInThisContext3[] __asm__("s_0962bde0");
extern const char sGetListCountIsNotAllowedInThisContext3[] __asm__("s_0962be08");
extern const char sOpeningForReading[] __asm__("s_0963476c");
extern const char sOpenSysRegsChannelIsError[] __asm__("s_09634784");

CPMutePinWorkerListener *handle3(void *) __asm__("FUN_087ed468");
void handle(CPMMEPlayerDBLCtrlPairData *mmePlayerDBLCtrlPairData, const int &value) __asm__("FUN_087c2c58");
void handle2(CPAudiMMEQueryCatalogData *audiMMEQueryCatalogData, const int &value) __asm__("FUN_087c3a0c");

void handle(CPMMEPlayerDBLCtrlPairData *mmePlayerDBLCtrlPairData, const int &value)
{
    CPMMEPlayerDBLCtrlPairListener *mmePlayerDBLCtrlPairListener = mmePlayerDBLCtrlPairData->m_mmePlayerDBLCtrlPairListener;
    if (mmePlayerDBLCtrlPairListener) {
        int result = value;
        mmePlayerDBLCtrlPairListener->v23(&result);
    }
}

void CPMMEPlayerDVDCtrl::getFolderForSetTrack(int value)
{
    CHBTrace trace(&traceGetFolderForSetTrack);
    selectGetTitleChapterFromEntryID(value);
}

void handle2(CPAudiMMEQueryCatalogData *audiMMEQueryCatalogData, const int &value)
{
    CPAudiMMEQueryCatalogListener *audiMMEQueryCatalogListener = audiMMEQueryCatalogData->m_audiMMEQueryCatalogListener;
    if (audiMMEQueryCatalogListener) {
        int result = value;
        audiMMEQueryCatalogListener->v23(&result);
    }
}

void CPMMEDSyncListHandling::valuesChanged(int, int value)
{
    CHBTrace trace(&traceValuesChanged);
    if (value && value == m_value && !m_mmedSyncListHandlingData->m_value && m_value2 > 0) {
        trace.info(sListHandlingDSyncLibraryUpdateTriggeringEntriesC);
        countEntries();
    }
}

void CPMMEBaseDBLCtrl::selectResult(int, const int &value)
{
    CHBTrace trace(&traceSelectResult);
    if (value)
        trace.warning(sSelectResultError);
}

void CPMMEBaseDBLCtrl::getSQLTrackSession(int, int, int, int, int, int, CHBString *string)
{
    CHBTrace trace(&traceGetSQLTrackSession);
    trace.info(sReturnDummySqlString);
    string->format(sSelectFidFromLibraryWhereFtype5AndMsidD, m_value, m_value2);
}

int CPMMEFolderSelectsPlaylistData::getList()
{
    CHBTrace trace(&traceGetList);
    trace.warning(sGetListIsNotAllowedInThisContext);
    return 0;
}

int CPMMEFolderSelectsPlaylistData::getListCount()
{
    CHBTrace trace(&traceGetListCount);
    trace.warning(sGetListCountIsNotAllowedInThisContext);
    return 0;
}

int CPMMEFolderSelectsPlaylistList::getList()
{
    CHBTrace trace(&traceGetList2);
    trace.warning(sGetListIsNotAllowedInThisContext2);
    return 0;
}

int CPMMEFolderSelectsPlaylistList::getListCount()
{
    CHBTrace trace(&traceGetListCount2);
    trace.warning(sGetListCountIsNotAllowedInThisContext2);
    return 0;
}

int CPMMEFolderSelectsNormal::getList()
{
    CHBTrace trace(&traceGetList3);
    trace.warning(sGetListIsNotAllowedInThisContext3);
    return 0;
}

int CPMMEFolderSelectsNormal::getListCount()
{
    CHBTrace trace(&traceGetListCount3);
    trace.warning(sGetListCountIsNotAllowedInThisContext3);
    return 0;
}

CPMutePinWorker::CPMutePinWorker(const char *text, int)
    : m_name(text)
{
    CHBTrace trace(&traceTor);
    trace.info(sOpeningForReading, m_name);
    if (!m_ioDevice.open(m_name, 1))
        trace.error(sOpenSysRegsChannelIsError);
}

int CPMutePinWorker::read()
{
    int value;
    if (m_ioDevice.read(&value, 1, 2000) > 0) {
        CPMutePinWorkerListener *mutePinWorkerListener = handle3(&value);
        mutePinWorkerListener->v3();
    }
    return 2000;
}
