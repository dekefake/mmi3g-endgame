/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD2Ev=0x0804d4b0 _ZN14CNavStringListC1Ev=0x080642b0 _ZN8CIntListD2Ev=0x080728e0 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CHBByteListC1Ev=0x08085636 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN12CASWDLStringD2Ev=0x08609ae0 _ZN11CSwdlStringC1ER9CHBString=0x08609b1c _ZN15CSwdlMessageKeyC1Eiii=0x086b3764 _ZN15CSwdlMessageKeyD1Ev=0x086b37a8 _ZN13CSWFileWriterC1Ev=0x086e4808 _ZN13CSWFileWriterD1Ev=0x086e5bfc _ZN12CSwdlDevCtrlC1Ei=0x0872e410 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CASWDLFileCopy;
class CASWDLFileCopyInfoVector;
class CASWDLString;
class CIntList;
class CSwdlErrorMemoryListenerListener;
class CSwdlStringList;

class CBrowserDrawEventFSM {
public:
    void enter(int) __asm__("FUN_083bd7c8");
    void trigger() __asm__("FUN_083bd860");

    int m_pad[8];
    int m_value;
    int m_value2;
};

class CSPSwdlConfigClientBaseBroker {
public:
    static CSPSwdlConfigClientBaseBroker *attach(const char *text, int value) __asm__("FUN_086082c8");
};

class CSPHSwdlSelectionStubDebug {
public:
    void requestGetMedia() __asm__("FUN_08630354");
    void responseGetMedia(CIntList &) __asm__("FUN_08630f74");
};

class CHBStringList {
public:
    CHBString &at(unsigned short) __asm__("FUN_0806c590");
    int value() const { return m_value; }

    int m_value;
};

class CSWDLDevCtrlSelection {
public:
    static void responseStartDomain(int, const int &startDomain, const int &value) __asm__("FUN_0860be28");
    int isRepairAllowed() __asm__("FUN_0860d210");
    void responseGetMedia() __asm__("FUN_08612864");

    int m_pad[10];
    CSPHSwdlSelectionStubDebug m_swdlSelectionStubDebug;
    int m_pad2[377];
    CHBStringList m_stringList;
};

class CIntList {
public:
    ~CIntList();
    void append(const int &) __asm__("FUN_0806dfe8");
};

class CPersistenceIntArray : public CIntList {
public:
    CPersistenceIntArray();

    int m_pad[4];
};

class CPersistenceData {
public:
    CPersistenceData();
};

class CHBByteList {
public:
    CHBByteList();
};

class CSPSwdlDevCtrlDebug {
public:
    void requestIsDataModule(int, int) __asm__("FUN_0862d7b8");
    void requestGetFileNames(const unsigned char &, const unsigned char &) __asm__("FUN_0862d858");
    void responseIsDataModule(const int &, int, int) __asm__("FUN_0862dc2c");
    void responseGetFileNames(CSwdlStringList &, const unsigned char &, const unsigned char &) __asm__("FUN_0862df74");
};

class CSwdlDevCtrl {
public:
    CSwdlDevCtrl(int value);
    void responseIsDataModule(int value, int value2) __asm__("FUN_08623c90");
    void responseGetFileNames(const unsigned char &value, const unsigned char &value2) __asm__("FUN_0862651c");

    int m_pad[2];
    CHBString m_string;
    CHBString m_string2;
    int m_pad2[4];
    CHBString m_string3;
    CHBString m_string4;
    CHBString m_string5;
    CHBString m_string6;
    CHBString m_string7;
    CPersistenceData m_persistenceData;
    int m_pad3[3];
    CHBString m_string8;
    CHBByteList m_byteList;
    int m_pad4[105];
    CSPSwdlDevCtrlDebug m_swdlDevCtrlDebug;
};

class CSwdlOutput {
public:
    int put(CASWDLString &) __asm__("FUN_086e44f8");
};

class CSWFileWriter : public CSwdlOutput {
public:
    CSWFileWriter();
    ~CSWFileWriter();

    int m_pad[40];
};

class CASWDLString {
public:
    ~CASWDLString();
};

class CSwdlString : public CASWDLString {
public:
    CSwdlString(CHBString &);
    const char *c_str() __asm__("FUN_08609c86");

    int m_pad[3];
};

class CSwdlStringList {
public:
};

class CHBSqlStringList : public CSwdlStringList {
public:
    ~CHBSqlStringList();
};

class CNavStringList : public CHBSqlStringList {
public:
    CNavStringList();

    int m_pad[4];
};

class CSwdlMessageKey {
public:
    CSwdlMessageKey(int, int, int);
    ~CSwdlMessageKey();

    int m_pad[5];
};

class CSwdlEventMessage {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CSPHSWDownloadStubDebug {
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
    virtual void v18(const int *, CHBString *);
    void requestSetRelease(CHBString &release) __asm__("FUN_086340a0");
    void responseUpdateDlError(const int &updateDlError, CHBString *string) __asm__("FUN_086341a4");
    static void requestSetNfsServer(int, CHBString *nfsServer) __asm__("FUN_08634368");
};

class CAWriteFFSDataTarget {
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
    virtual int v9(CSwdlString *);
};

class CSwdlLimitedLifetime {
public:
    int isRebootAllowed() __asm__("FUN_0863a9e0");

    int m_pad[24];
    int m_value;
};

class CSwdlErrorMemoryListenerData {
public:
    int m_pad[212];
    CSwdlErrorMemoryListenerListener *m_swdlErrorMemoryListenerListener;
};

class CSwdlErrorMemoryListenerListener {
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
    virtual int v10();
};

class CSwdlTocListData {
public:
    CASWDLFileCopy **m_value;
    CASWDLFileCopyInfoVector *m_swdlFileCopyInfoVector;
    int m_value2;
    int m_value3;
};

class CSWDLDevCtrl {
public:
    void saveUpdateFile() __asm__("FUN_086252b4");
    void finishDownload() __asm__("FUN_0862bfbc");
};

class CASWDLTestMD {
public:
    void log(CAWriteFFSDataTarget &writeFFSDataTarget, CSwdlString &log) __asm__("FUN_08635098");
};

void createProxy() __asm__("FUN_086087b0");
void runFileCopyThread() __asm__("FUN_08644b80");
void callback() __asm__("FUN_08644bd4");
void callback2() __asm__("FUN_08644c10");
extern const CHBTraceInfo traceTrigger __asm__("d_09cd9a2c");
extern const CHBTraceInfo traceTrace __asm__("d_09ce3138");
extern CHBString g_string __asm__("d_09ce31c4");
extern const CHBTraceInfo traceStartMostUpdate __asm__("d_09ce3258");
extern const CHBTraceInfo traceRequestSetNfsServer __asm__("d_09ce3414");
extern const CHBTraceInfo traceRequestSetRelease __asm__("d_09ce3450");
extern const CHBTraceInfo traceResponseUpdateDlErrorDebug __asm__("d_09ce3498");
extern const CHBTraceInfo traceTrace2 __asm__("d_09ce34ec");
extern const CHBTraceInfo traceGetRebootCounter __asm__("d_09ce3544");
extern const char sCBrowserDrawEventFSMCpp[] __asm__("s_094f13fc");
extern const char sInitializingBrowserDrawEventFSM[] __asm__("s_094f1428");
extern const char sSPSwdlConfig[] __asm__("s_095a4f5c");
extern const char sResponseStartDomain[] __asm__("s_095a5c9c");
extern const char sUserSwdlTrue[] __asm__("s_095a5f54");
extern const char sRequestSetRelease[] __asm__("s_095adf50");
extern const char sResponseUpdateDlError0x[] __asm__("s_095adfd0");
extern const char sRequestSetNfsServer[] __asm__("s_095ae0dc");
extern const char sTestMDLog[] __asm__("s_095ae888");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
unsigned short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
CSwdlEventMessage *createEventMessage(CSwdlMessageKey &) __asm__("FUN_08614a1c");
int handle(int, CSwdlDevCtrl *) __asm__("FUN_0872e2f0");
int update(CSwdlErrorMemoryListenerData *swdlErrorMemoryListenerData) __asm__("FUN_0804d5dc");
unsigned short startCopyThread(CASWDLFileCopy *&value, CASWDLFileCopyInfoVector &swdlFileCopyInfoVector, int value2, int value3, const char *text) __asm__("FUN_086434c4");
unsigned short startCheckThread(CASWDLFileCopy *&value, const char *text) __asm__("FUN_08643518");
unsigned short startRemountThread(CASWDLFileCopy *&value, const char *text) __asm__("FUN_08643540");

int update(CSwdlErrorMemoryListenerData *swdlErrorMemoryListenerData)
{
    int result = 0;
    CSwdlErrorMemoryListenerListener *swdlErrorMemoryListenerListener = swdlErrorMemoryListenerData->m_swdlErrorMemoryListenerListener;
    if (swdlErrorMemoryListenerListener)
        result = swdlErrorMemoryListenerListener->v10();
    return result;
}

void CBrowserDrawEventFSM::trigger()
{
    CHBTrace trace(&traceTrigger);
    if (m_value != 5) {
        hbAssertFailed(111, sCBrowserDrawEventFSMCpp);
    } else {
        trace.info(sInitializingBrowserDrawEventFSM);
        m_value2 = 1;
        enter(0);
        m_value2 = 0;
    }
}

CSPSwdlConfigClientBaseBroker *CSPSwdlConfigClientBaseBroker::attach(const char *text, int value)
{
    return (CSPSwdlConfigClientBaseBroker *)hbGetProxyMajor(sSPSwdlConfig, text, createProxy, value, 1);
}

void CSWDLDevCtrlSelection::responseStartDomain(int, const int &startDomain, const int &value)
{
    CHBTrace trace(&traceTrace);
    trace.info(sResponseStartDomain, startDomain, value);
}

int CSWDLDevCtrlSelection::isRepairAllowed()
{
    unsigned short result = 0;
    while (result < m_stringList.value()) {
        CHBString *string = &m_stringList.at(result);
        bool result2;
        {
            CHBString string2(sUserSwdlTrue);
            result2 = *string == string2;
        }
        unsigned short result3 = result;
        if (result2)
            return 1;
        result = result3 + 1;
    }
    return 0;
}

void CSWDLDevCtrlSelection::responseGetMedia()
{
    m_swdlSelectionStubDebug.requestGetMedia();
    CPersistenceIntArray persistenceIntArray;
    int value = 2;
    persistenceIntArray.append(value);
    int value2 = 3;
    persistenceIntArray.append(value2);
    int value3 = 4;
    persistenceIntArray.append(value3);
    int value4 = 5;
    persistenceIntArray.append(value4);
    m_swdlSelectionStubDebug.responseGetMedia(persistenceIntArray);
}

void CSwdlDevCtrl::responseIsDataModule(int value, int value2)
{
    m_swdlDevCtrlDebug.requestIsDataModule(value, value2);
    int value3 = 0;
    m_swdlDevCtrlDebug.responseIsDataModule(value3, value, value2);
}

void CSWDLDevCtrl::saveUpdateFile()
{
    CSWFileWriter swFileWriter;
    CSwdlString swdlString(g_string);
    swFileWriter.put(swdlString);
}

void CSwdlDevCtrl::responseGetFileNames(const unsigned char &value, const unsigned char &value2)
{
    m_swdlDevCtrlDebug.requestGetFileNames(value, value2);
    CNavStringList navStringList;
    m_swdlDevCtrlDebug.responseGetFileNames(navStringList, value, value2);
}

void CSWDLDevCtrl::finishDownload()
{
    CHBTrace trace(&traceStartMostUpdate);
    CSwdlMessageKey swdlMessageKey(16, 0, 0);
    CSwdlEventMessage *eventMessage = createEventMessage(swdlMessageKey);
    eventMessage->v3();
}

void CSPHSWDownloadStubDebug::requestSetRelease(CHBString &release)
{
    CHBTrace trace(&traceRequestSetRelease);
    if (trace.isEnabled(64))
        trace.debug(sRequestSetRelease, release.c_str());
}

void CSPHSWDownloadStubDebug::responseUpdateDlError(const int &updateDlError, CHBString *string)
{
    CHBTrace trace(&traceResponseUpdateDlErrorDebug);
    if (trace.isEnabled(64))
        trace.debug(sResponseUpdateDlError0x, updateDlError, string->c_str());
    v18(&updateDlError, string);
}

void CSPHSWDownloadStubDebug::requestSetNfsServer(int, CHBString *nfsServer)
{
    CHBTrace trace(&traceRequestSetNfsServer);
    if (trace.isEnabled(64))
        trace.debug(sRequestSetNfsServer, nfsServer->c_str());
}

void CASWDLTestMD::log(CAWriteFFSDataTarget &writeFFSDataTarget, CSwdlString &log)
{
    CHBTrace trace(&traceTrace2);
    if (trace.isEnabled(64))
        trace.debug(sTestMDLog, log.c_str());
    writeFFSDataTarget.v9(&log);
}

int CSwdlLimitedLifetime::isRebootAllowed()
{
    CHBTrace trace(&traceGetRebootCounter);
    return m_value;
}

unsigned short startCopyThread(CASWDLFileCopy *&value, CASWDLFileCopyInfoVector &swdlFileCopyInfoVector, int value2, int value3, const char *text)
{
    CSwdlTocListData swdlTocListData;
    hbMemset(&swdlTocListData, 0, 16);
    swdlTocListData.m_value = &value;
    swdlTocListData.m_swdlFileCopyInfoVector = &swdlFileCopyInfoVector;
    swdlTocListData.m_value2 = value2;
    swdlTocListData.m_value3 = value3;
    return createThread(runFileCopyThread, &swdlTocListData, text);
}

unsigned short startCheckThread(CASWDLFileCopy *&value, const char *text)
{
    CASWDLFileCopy **result = &value;
    return createThread(callback, &result, text);
}

unsigned short startRemountThread(CASWDLFileCopy *&value, const char *text)
{
    CASWDLFileCopy **result = &value;
    return createThread(callback2, &result, text);
}

CSwdlDevCtrl::CSwdlDevCtrl(int value)
{
    handle(value, this);
}
