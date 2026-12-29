/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN20CMediaLauncherReaderC1Ei=0x085df3f4 _ZN11CPIPodPair3D1Ev=0x087ba7c0 _ZN11CPIPodPair3C1Ev=0x087bce9c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CHBDmsSqlClient;
class CHddMgrIntRequestProxy;
class CPIPodPlayerPresCtrlListener;

class CHBWorkerThread {
public:
};

class CMediaLauncherReader : public CHBWorkerThread {
public:
    CMediaLauncherReader(int);

    int m_pad[20];
};

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

class CPMMEMediaRecorderPresCtrl {
public:
    void onPersistImportStatusUpdate() __asm__("FUN_0877427c");
    static void requestStopRecording() __asm__("FUN_08774a34");
    void releaseRWRightsOnProxy() __asm__("FUN_08776044");

    int m_pad[156];
    int m_value;
    int m_pad2[48];
    CHddMgrIntRequestProxy *m_hddMgrIntRequestProxy;
    int m_pad3[1502];
    int m_value2;
    int m_value3;
    int m_value4;
};

class CHddMgrIntRequestProxy {
public:
    int requestDebug(const void *, const int &, CHBString &, int) __asm__("FUN_0852c044");
};

class CMostPayload {
public:
    ~CMostPayload();
    CMostPayload();

    int m_pad[6];
};

class CPIPodSkipFolderState {
public:
    void setState(int) __asm__("FUN_087b6414");
};

class CPIPodCtrl {
public:
    void setActive(const int &) __asm__("FUN_0878aa1c");
};

class CPIPodPlayerPresCtrl {
public:
    void requestSetBrowseMode(int value) __asm__("FUN_087842c4");
    void requestEnableContentFilter(const int &value) __asm__("FUN_08784308");

    int m_pad[2];
    CPIPodPlayerPresCtrlListener *m_piPodPlayerPresCtrlListener;
};

class CPIPodPlayerPresCtrlListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int);
    virtual void v5(int);
};

class CPMMERecPersistencyManager {
public:
    void onDataSetGeneralLastImportStatus_1_0Changed() __asm__("FUN_087a0d48");

    int m_pad[44];
    CPMMEMediaRecorderPresCtrl *m_mmeMediaRecorderPresCtrl;
};

class CFolderSelection {
public:
    void reset() __asm__("FUN_087bda78");
};

class CPIPodPair3 {
public:
    ~CPIPodPair3();
    CPIPodPair3();

    int m_pad[9];
};

class SLastModeData {
public:
    int m_pad[6];
    int m_value;
};

class CPIPodDetailInfoCtrlData {
public:
    int m_pad[14];
    CPIPodCtrl m_piPodCtrl;
    int m_pad2[301];
    CPIPodSkipFolderState m_piPodSkipFolderState;
};

class CFolderIDMapperData {
public:
    int m_value;
    int m_value2;
};

class CMediaDmsValuesChangedData {
public:
    int m_pad[6];
    int m_value;
};

class CPMMEDiagnoseHandlerData {
public:
    int m_pad[5];
    unsigned short m_value;
};

class CPIPodPair3Data {
public:
    int m_pad[12];
    CHBDmsSqlClient *m_dmsSqlClient;
};

class CPMMEDiagnoseHandler {
public:
    static void processSlogWorkerEvent(int, CPMMEDiagnoseHandlerData *mmeDiagnoseHandlerData) __asm__("FUN_087b18e8");
};

void callback() __asm__("FUN_085de15c");
extern const char sMme[] __asm__("d_09610c10");
extern const CHBTraceInfo traceReleaseRWRightsOnProxy __asm__("d_09cf7d14");
extern const CHBTraceInfo traceRequestStopRecording __asm__("d_09cf7f00");
extern CHBString g_string __asm__("d_09cf7f90");
extern const CHBTraceInfo traceRequestEnableContentFilter __asm__("d_09cf8800");
extern const CHBTraceInfo traceRequestSetBrowseMode __asm__("d_09cf883c");
extern char g_data[] __asm__("d_09cf8a64");
extern const CHBTraceInfo trace10Changed __asm__("d_09cf94a0");
extern const CHBTraceInfo traceProcessSlogWorkerEvent __asm__("d_09cf9bfc");
extern const char sRequestStopRecordingNotImplemented[] __asm__("s_095e8be4");
extern const char sBCReleaseRWRightsOnProxy[] __asm__("s_095e949c");
extern const char sOnDataSetGeneralLastImportStatus10Changed[] __asm__("s_09601e28");
extern const char sReceivedSlogEvent[] __asm__("s_0960bef8");

short createThread2(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void handle(CMediaLauncherReader *) __asm__("FUN_085de13c");
void handle2(const int *) __asm__("FUN_0878bc78");
void handle3(void *, CFolderIDMapperData *const &) __asm__("FUN_0878c1e8");
void resize(CFolderSelection *, int, CPIPodPair3 *) __asm__("FUN_087bd9f8");
CHBDmsSqlClient *dmsSqlClient(CHBString &) __asm__("FUN_08f5b488");
short createThread(int value, const char *text) __asm__("FUN_085ddd60");
void run(const int *const &value, CHBThread *thread) __asm__("FUN_085de15c");
void update(SLastModeData *lastModeData) __asm__("FUN_087836a8");
void setActive(CPIPodDetailInfoCtrlData *piPodDetailInfoCtrlData) __asm__("FUN_087841b8");
void update2(CFolderIDMapperData *folderIDMapperData) __asm__("FUN_0878c204");
void update3(CMediaDmsValuesChangedData *mediaDmsValuesChangedData) __asm__("FUN_087a13ec");
void prepare(CPIPodPair3Data *piPodPair3Data) __asm__("FUN_087ba850");

short createThread(int value, const char *text)
{
    return createThread2(callback, &value, text);
}

void run(const int *const &value, CHBThread *thread)
{
    CMediaLauncherReader mediaLauncherReader(*value);
    thread->run(&mediaLauncherReader);
    handle(&mediaLauncherReader);
}

void CPMMEMediaRecorderPresCtrl::requestStopRecording()
{
    CHBTrace trace(&traceRequestStopRecording);
    trace.info(sRequestStopRecordingNotImplemented);
}

void CPMMEMediaRecorderPresCtrl::releaseRWRightsOnProxy()
{
    CHBTrace trace(&traceReleaseRWRightsOnProxy);
    if (!m_value3) {
        int value = m_value2;
        if (!value) {
            trace.info(sBCReleaseRWRightsOnProxy);
            m_value4 = value;
            CHddMgrIntRequestProxy *hddMgrIntRequestProxy = m_hddMgrIntRequestProxy;
            int result = value;
            hddMgrIntRequestProxy->requestDebug(&m_value, result, g_string, value);
        }
    }
}

void update(SLastModeData *lastModeData)
{
    if (lastModeData->m_value)
        CMostPayload mostPayload;
}

void setActive(CPIPodDetailInfoCtrlData *piPodDetailInfoCtrlData)
{
    piPodDetailInfoCtrlData->m_piPodSkipFolderState.setState(1);
    int value = 1;
    piPodDetailInfoCtrlData->m_piPodCtrl.setActive(value);
}

void CPIPodPlayerPresCtrl::requestSetBrowseMode(int value)
{
    CHBTrace trace(&traceRequestSetBrowseMode);
    CPIPodPlayerPresCtrlListener *piPodPlayerPresCtrlListener = m_piPodPlayerPresCtrlListener;
    piPodPlayerPresCtrlListener->v4(value);
}

void CPIPodPlayerPresCtrl::requestEnableContentFilter(const int &value)
{
    CHBTrace trace(&traceRequestEnableContentFilter);
    CPIPodPlayerPresCtrlListener *piPodPlayerPresCtrlListener = m_piPodPlayerPresCtrlListener;
    piPodPlayerPresCtrlListener->v5(value);
}

void update2(CFolderIDMapperData *folderIDMapperData)
{
    folderIDMapperData->m_value = 2;
    handle2(&folderIDMapperData->m_value2);
    CFolderIDMapperData *folderIDMapperData2 = folderIDMapperData;
    handle3(g_data, folderIDMapperData2);
}

void CPMMERecPersistencyManager::onDataSetGeneralLastImportStatus_1_0Changed()
{
    CHBTrace trace(&trace10Changed);
    trace.info(sOnDataSetGeneralLastImportStatus10Changed);
    m_mmeMediaRecorderPresCtrl->onPersistImportStatusUpdate();
}

void update3(CMediaDmsValuesChangedData *mediaDmsValuesChangedData)
{
    if (mediaDmsValuesChangedData->m_value)
        CMostPayload mostPayload;
}

void CPMMEDiagnoseHandler::processSlogWorkerEvent(int, CPMMEDiagnoseHandlerData *mmeDiagnoseHandlerData)
{
    CHBTrace trace(&traceProcessSlogWorkerEvent);
    trace.info(sReceivedSlogEvent, mmeDiagnoseHandlerData->m_value);
}

void prepare(CPIPodPair3Data *piPodPair3Data)
{
    if (!piPodPair3Data->m_dmsSqlClient) {
        CHBString string(sMme);
        piPodPair3Data->m_dmsSqlClient = dmsSqlClient(string);
    }
}

void CFolderSelection::reset()
{
    CPIPodPair3 piPodPair3;
    resize(this, 0, &piPodPair3);
}
