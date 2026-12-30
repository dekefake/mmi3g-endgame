/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN25CPersistencySysCtrlConfigD1Ev=0x08513b64 _ZN25CPersistencySysCtrlConfigD0Ev=0x08513bd4 _ZN26CPersistencyFileIOObserverC1Ev=0x08518a68 _ZN26CPersistencyFileIOObserverD1Ev=0x08518aac _ZN25CPersistencyCacheIteratorC1Ev=0x08519000 _ZTV25CPersistencySysCtrlConfig=0x09548774 _ZTV26CPersistencyFileIOObserver=0x0954b484 */
#include "CHBString.h"
#include "CHBTrace.h"
#include "CHBMemoryStream.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned char &value) __asm__("FUN_0805e97e");

#pragma interface

class CElement;
class CPersistencyClientConsumer;
class CPersistencyResponse;

class CPersistencySysCtrlConfig {
public:
    virtual ~CPersistencySysCtrlConfig();

    int m_pad;
    CHBString m_string;
    CHBString m_string2;
    CHBString m_string3;
    int m_pad2[5];
    CHBString m_string4;
    int m_value;
};

class CGMapViewConfigurationList {
public:
    CElement *const &at(int) __asm__("FUN_0805f3e4");

    int m_value;
};

class CPersistencyRegistration {
public:
    void sendStorePersistencyRequests(CPersistencyClientConsumer *persistencyClientConsumer, CPersistencyResponse &persistencyResponse) __asm__("FUN_08516ac4");

    int m_pad;
    CGMapViewConfigurationList m_mapViewConfigurationList;
};

class CPersistencyClientEntry {
public:
    void sendStorePersistencyRequests(CPersistencyClientConsumer *, CPersistencyResponse *) __asm__("FUN_0851fe4c");
};

class CElement : public CPersistencyClientEntry {
public:
};

class CPersistencyFileIOObserver {
public:
    CPersistencyFileIOObserver();
    virtual ~CPersistencyFileIOObserver();
};

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(CHBByteBuffer &) __asm__("FUN_0807d6b4");
};

class CHBByteStream : public CHBByteBuffer {
public:
};

class CPersistencyFileIO {
public:
    static int writeData() __asm__("FUN_085196f0");
    void *getcwd(CHBString *string) __asm__("FUN_08519b80");
    void *getcwd2(CHBString *string) __asm__("FUN_08519bb0");

    int m_pad[12];
    CHBString m_string;
    CHBString m_string2;
};

class CPersistencyCacheIterator {
public:
    CPersistencyCacheIterator();

    int m_pad;
};

class CHBStream : public CHBOutputStream {
public:
};

class CSGPersistencyClientBaseBroker {
public:
    static CSGPersistencyClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08529578");
};

class CPersistencyRegistrationData {
public:
    int m_value;
    CPersistencySysCtrlConfig *m_persistencySysCtrlConfig;
};

class CPersistencyFileIOData {
public:
    int m_pad[256];
};

class CPersistencyFileIOData2 {
public:
    int m_pad[256];
};

class CPersistencyExportHandler {
public:
    unsigned maximumSize() __asm__("FUN_08518b44");
    int convert(CHBByteStream &byteStream, CHBByteStream &byteStream2) __asm__("FUN_08518b84");
};

void runPersistencyFileIOWorker() __asm__("FUN_08516984");
void createProxy() __asm__("FUN_08529908");
extern const CHBTraceInfo traceGlobal __asm__("d_09cdf474");
extern const CHBTraceInfo traceRegistration __asm__("d_09cdf4a4");
extern const CHBTraceInfo traceEncryptByteStream __asm__("d_09cdf508");
extern const CHBTraceInfo traceGetMinBytes2Export __asm__("d_09cdf520");
extern const CHBTraceInfo traceImportExportHandler __asm__("d_09cdf52c");
extern const CHBTraceInfo traceFileIO __asm__("d_09cdf570");
extern const char sDtor[] __asm__("s_09548808");
extern const char sCPersistencyRegistrationSendStorePersistencyRequ[] __asm__("s_09549ec4");
extern const char sCtor[] __asm__("s_0954b494");
extern const char sDtor2[] __asm__("s_0954b49c");
extern const char sGetMinBytes2Export[] __asm__("s_0954b4a4");
extern const char sEncryptByteStream[] __asm__("s_0954b4d4");
extern const char sWriteDataNewFormat[] __asm__("s_0954ba40");
extern const char sSGPersistency[] __asm__("s_0954f59c");

void *getcwd(void *, unsigned) __asm__("FUN_0804bdec");
unsigned short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void resize2(int, int, CPersistencyCacheIterator *) __asm__("FUN_0851d410");
unsigned short startPersistencyFileIOWorker(int value, CPersistencySysCtrlConfig &persistencySysCtrlConfig, const char *text) __asm__("FUN_08516830");
void resize(int value) __asm__("FUN_0851d47c");
CHBStream &writeStorage(CHBStream &stream, const int &value) __asm__("FUN_085256b4");
CHBStream &writeStoreMode(CHBStream &stream, const int &value) __asm__("FUN_08525738");

CPersistencySysCtrlConfig::~CPersistencySysCtrlConfig()
{
    CHBTrace trace(&traceGlobal);
    trace.info(sDtor);
    m_value = 0;
}

unsigned short startPersistencyFileIOWorker(int value, CPersistencySysCtrlConfig &persistencySysCtrlConfig, const char *text)
{
    CPersistencyRegistrationData persistencyRegistrationData;
    persistencyRegistrationData.m_value = value;
    persistencyRegistrationData.m_persistencySysCtrlConfig = &persistencySysCtrlConfig;
    return createThread(runPersistencyFileIOWorker, &persistencyRegistrationData, text);
}

void CPersistencyRegistration::sendStorePersistencyRequests(CPersistencyClientConsumer *persistencyClientConsumer, CPersistencyResponse &persistencyResponse)
{
    CHBTrace trace(&traceRegistration);
    trace.info(sCPersistencyRegistrationSendStorePersistencyRequ, m_mapViewConfigurationList.m_value);
    for (int i = 0; i < m_mapViewConfigurationList.m_value; i++) {
        CElement *element = m_mapViewConfigurationList.at(i);
        if (element)
            element->sendStorePersistencyRequests(persistencyClientConsumer, &persistencyResponse);
    }
}

CPersistencyFileIOObserver::CPersistencyFileIOObserver()
{
    CHBTrace trace(&traceImportExportHandler);
    trace.info(sCtor);
}

CPersistencyFileIOObserver::~CPersistencyFileIOObserver()
{
    CHBTrace trace(&traceImportExportHandler);
    trace.info(sDtor2);
}

unsigned CPersistencyExportHandler::maximumSize()
{
    CHBTrace trace(&traceGetMinBytes2Export);
    trace.info(sGetMinBytes2Export);
    return 100;
}

int CPersistencyExportHandler::convert(CHBByteStream &byteStream, CHBByteStream &byteStream2)
{
    CHBTrace trace(&traceEncryptByteStream);
    trace.info(sEncryptByteStream);
    byteStream2 = byteStream;
    return 1;
}

int CPersistencyFileIO::writeData()
{
    CHBTrace trace(&traceFileIO);
    trace.info(sWriteDataNewFormat);
    return 1;
}

void *CPersistencyFileIO::getcwd(CHBString *string)
{
    m_string = *string;
    CPersistencyFileIOData persistencyFileIOData;
    return ::getcwd(&persistencyFileIOData, 1024);
}

void *CPersistencyFileIO::getcwd2(CHBString *string)
{
    m_string2 = *string;
    CPersistencyFileIOData2 persistencyFileIOData2;
    return ::getcwd(&persistencyFileIOData2, 1024);
}

void resize(int value)
{
    CPersistencyCacheIterator persistencyCacheIterator;
    resize2(value, 0, &persistencyCacheIterator);
}

CHBStream &writeStorage(CHBStream &stream, const int &value)
{
    unsigned char result = value;
    stream << result;
    return stream;
}

CHBStream &writeStoreMode(CHBStream &stream, const int &value)
{
    unsigned char result = value;
    stream << result;
    return stream;
}

CSGPersistencyClientBaseBroker *CSGPersistencyClientBaseBroker::attach(const char *text, int value)
{
    return (CSGPersistencyClientBaseBroker *)hbGetProxyMajor(sSGPersistency, text, createProxy, value, 1);
}
