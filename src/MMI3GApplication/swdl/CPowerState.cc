/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN16CHBSqlStringListC1ERS_=0x0806c508 _ZN8CIntListD2Ev=0x080728e0 _ZN20CPersistenceIntArrayC1ERS_=0x0831b288 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CASWDLStringC1EPv=0x08609af8 _ZN25CASWDLCheckedSocketStreamC1EP14CCOMConnectioni=0x086be548 _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CHBString.h"

#pragma interface

class CASWDLString;
class CCOMConnection;
class CHBSqlStringList;
class CPersistenceIntArray;
class CSWFileWriter;
class CSwdlMutex;

class CSwdlString {
public:
    CSwdlString &operator=(const CSwdlString &) __asm__("FUN_08609dd0");
};

class CPowerState {
public:
    unsigned char kind() __asm__("FUN_08674a6c");
    void setUpdateName(CASWDLString &swdlString) __asm__("FUN_08676280");

    int m_pad[236];
    unsigned char m_flag;
    int m_pad2[40];
    CSwdlString m_swdlString;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CASWDLString : public CSwdlString {
public:
    ~CASWDLString();
    CASWDLString(void *);

    int m_pad[3];
};

class CASWDLLogPreConditionWriter {
public:
    void setFailed() __asm__("FUN_0868d36c");
    void writeCounts(CSWFileWriter &swFileWriter) __asm__("FUN_0868d470");
};

class CSWFileWriter {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(unsigned char);
};

class CASWDownloadCtrlDataContainer {
public:
    int selectedRelease() __asm__("FUN_0867532c");
    void shortSummary(const unsigned char &, const unsigned char &, const unsigned char &) __asm__("FUN_0867e170");
    static CASWDownloadCtrlDataContainer *instance() __asm__("FUN_08681224");
};

class CASWDLMetaInfoReader {
public:
    void parse() __asm__("FUN_086a580c");

    int m_pad[31];
    CSwdlString m_swdlString;
};

class CHBWorkerThread {
public:
};

class CHBSWDLJobWorkerThread : public CHBWorkerThread {
public:
    void handle(unsigned short, int) __asm__("FUN_08f9dfcc");

    int m_pad[13];
};

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

class CCOMPeer {
public:
    CCOMConnection *connection() __asm__("FUN_086bd118");
};

class CSPHSwdlLoggingCOMProxy {
public:
    void send(CPersistenceIntArray *persistenceIntArray, CHBSqlStringList *sqlStringList) __asm__("FUN_086b6aa0");

    int m_pad[7];
    CCOMPeer m_comPeer;
    CHBString m_string;
};

class CSwdlCheckedSocket {
public:
    void send(int) __asm__("FUN_086be980");
};

class CASWDLCheckedSocketStream : public CSwdlCheckedSocket {
public:
    CASWDLCheckedSocketStream(CCOMConnection *, int);
    ~CASWDLCheckedSocketStream();

    int m_pad;
};

class CHBMessageStream {
public:
};

class CCOMStream : public CHBMessageStream {
public:
};

class CHBOutputStream : public CCOMStream {
public:
    int m_pad[10];
};

class CCOMNumberList {
public:
    CCOMStream &write(CCOMStream &) __asm__("FUN_0832de64");
};

class CIntList : public CCOMNumberList {
public:
    ~CIntList();
};

class CPersistenceIntArray : public CIntList {
public:
    CPersistenceIntArray(CPersistenceIntArray &);

    int m_pad[4];
};

class CHBPairList {
public:
    CHBMessageStream &write(CHBMessageStream &) __asm__("FUN_0806c720");
};

class CHBSqlStringList : public CHBPairList {
public:
    ~CHBSqlStringList();
    CHBSqlStringList(CHBSqlStringList &);

    int m_pad[4];
};

class CSwdlNames {
public:
    void clear() __asm__("FUN_08622adc");
};

class CSwdlLog {
public:
    void flush() __asm__("FUN_086cb408");

    int m_pad;
    CSwdlString m_swdlString;
    int m_pad2[2];
    int m_value;
    CSwdlNames m_swdlNames;
};

class CSwdlDvdClientData {
public:
    const int *m_value;
    const int *m_value2;
};

extern char g_data[] __asm__("d_095c1438");
extern char g_data2[] __asm__("d_095c8a34");
extern CSwdlMutex g_swdlMutex __asm__("d_09ce3c30");

CHBOutputStream &operator<<(CHBOutputStream &, CHBString &) __asm__("FUN_08077954");
void handle(CHBSWDLJobWorkerThread *) __asm__("FUN_086aac14");
CCOMStream &operator<<(CCOMStream &, const int &) __asm__("FUN_086b60fa");
void run(CSwdlDvdClientData *swdlDvdClientData, CHBThread *thread) __asm__("FUN_086b0940");

unsigned char CPowerState::kind()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_flag;
}

void CPowerState::setUpdateName(CASWDLString &swdlString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString = swdlString;
}

void CASWDLLogPreConditionWriter::writeCounts(CSWFileWriter &swFileWriter)
{
    CASWDownloadCtrlDataContainer *instance2 = CASWDownloadCtrlDataContainer::instance();
    unsigned char value = 0;
    unsigned char value2 = 0;
    unsigned char value3 = 0;
    instance2->shortSummary(value, value2, value3);
    unsigned char result = !instance2->selectedRelease();
    if (swFileWriter.v3(value) && swFileWriter.v3(value2) && swFileWriter.v3(value3)) {
        int result2 = swFileWriter.v3(result);
        if (result2)
            return;
    }
    setFailed();
}

void CASWDLMetaInfoReader::parse()
{
    m_swdlString = CASWDLString(g_data);
}

void run(CSwdlDvdClientData *swdlDvdClientData, CHBThread *thread)
{
    CHBSWDLJobWorkerThread swdlJobWorkerThread;
    swdlJobWorkerThread.handle(*swdlDvdClientData->m_value, *swdlDvdClientData->m_value2);
    thread->run(&swdlJobWorkerThread);
    handle(&swdlJobWorkerThread);
}

void CSPHSwdlLoggingCOMProxy::send(CPersistenceIntArray *persistenceIntArray, CHBSqlStringList *sqlStringList)
{
    CCOMConnection *connection2 = m_comPeer.connection();
    if (connection2) {
        CASWDLCheckedSocketStream swdlCheckedSocketStream(connection2, 0);
        CHBOutputStream outputStream;
        outputStream << m_string;
        int value = 0x80000003;
        CCOMStream *comStream = &(outputStream << value);
        {
            CPersistenceIntArray persistenceIntArray2(*persistenceIntArray);
            CCOMStream *write2 = &persistenceIntArray2.write(*comStream);
            CHBSqlStringList sqlStringList2(*sqlStringList);
            sqlStringList2.write(*write2);
        }
        swdlCheckedSocketStream.send(0);
    }
}

void CSwdlLog::flush()
{
    m_swdlString = CASWDLString(g_data2);
    m_value = -1;
    m_swdlNames.clear();
}
