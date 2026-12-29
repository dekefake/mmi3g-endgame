/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms -DCHBLIST_CTOR_OUT_OF_LINE */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN7CHBListIP18CPNavPersistedDataEC1Ev=0x08334808 _ZN7CHBListIP24CPNavPersistenceListenerEC1Ev=0x08334828 _ZN7CHBListIP18CPNavPersistedDataEixEi=0x0805f3e4 _ZN7CHBListIP24CPNavPersistenceListenerEixEi=0x0805f3e4 _ZN7CHBListIP18CPNavPersistedDataE6appendERKS1_=0x0805f580 _ZTV20CPNavPersistenceCtrl=0x0948a08c _ZN20CPNavPersistenceCtrlC1ERK9CHBStringP22CNavPersistenceStoragei=0x08334848 */
#pragma interface "CPNavPersistenceCtrl.cc"
#include "CHBList.h"
#include "CHBTrace.h"
#include "CHBOutputStream.h"
#include "CHBString.h"

class CHBMemoryStream : public CHBInputStream, public CHBOutputStream {
public:
    CHBMemoryStream();
    ~CHBMemoryStream();

private:
    int m_8[4];
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBString &text) __asm__("FUN_0807809c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &text) __asm__("FUN_08077954");

enum CNavPersistenceEvent {
    EVENT_NODATAAVAILABLE,
    EVENT_DATA_READ,
    EVENT_READ_ERROR,
    EVENT_DATA_WRITTEN,
    EVENT_WRITE_ERROR
};

extern const CHBTraceInfo traceInfo __asm__("d_09cd8d44");
extern const char streamMarker[] __asm__("s_0948a38c");
extern const char endMarker[] __asm__("s_0948a434");
extern const char openBracket[] __asm__("s_0948a1e8");
extern const char closeBracket[] __asm__("s_0948a1ec");
extern const char processEventFormat[] __asm__("s_0948a170");
extern const char createdFormat[] __asm__("s_0948a294");
extern const char sendEventFormat[] __asm__("s_0948a2cc");
extern const char readDataFormat[] __asm__("s_0948a2f0");
extern const char dataRead[] __asm__("s_0948a318");
extern const char readFailed[] __asm__("s_0948a328");
extern const char verifyStreamFormat[] __asm__("s_0948a35c");
extern const char readHeader[] __asm__("s_0948a378");
extern const char headerMismatch[] __asm__("s_0948a3a0");
extern const char readMagic[] __asm__("s_0948a3c8");
extern const char magicMismatch[] __asm__("s_0948a3dc");
extern const char verifyData[] __asm__("s_0948a410");
extern const char readEnd[] __asm__("s_0948a420");
extern const char endMismatch[] __asm__("s_0948a438");
extern const char flushFormat[] __asm__("s_0948a458");
extern const char writeHeader[] __asm__("s_0948a480");
extern const char writeMagic[] __asm__("s_0948a498");
extern const char writeData[] __asm__("s_0948a4b0");
extern const char writeEnd[] __asm__("s_0948a4c0");
extern const char writeFailed[] __asm__("s_0948a4d4");
extern const char notReady[] __asm__("s_0948a50c");
extern const char registerDataFormat[] __asm__("s_0948a560");

class CNavPersistenceClient {
public:
    enum Event {
        NoData,
        DataAvailable,
        Ready,
        Disabled,
    };

    virtual void onPersistenceEvent(Event event) = 0;
};

const char *eventName(CNavPersistenceClient::Event event) __asm__("FUN_0833457c");
const char *eventName(CNavPersistenceEvent event) __asm__("FUN_0833468c");

class CNavPersistenceStorage {
public:
    virtual CHBString description() = 0;
    virtual void enable() = 0;
    virtual void disable() = 0;
    virtual void setClient(CNavPersistenceClient *client) = 0;
    virtual int writeStream(const CHBMemoryStream &stream) = 0;
    virtual int readStream(CHBMemoryStream &stream) = 0;
};

class CPNavPersistedData {
public:
    virtual CHBString description() = 0;
    virtual int verify(CHBMemoryStream &stream) = 0;
    virtual int read(CHBMemoryStream &stream) = 0;
    virtual int write(CHBOutputStream &stream) = 0;
};

class CPNavPersistenceCtrl;

class CPNavPersistenceListener {
public:
    virtual void onPersistenceEvent(CPNavPersistenceCtrl *controller, CNavPersistenceEvent event) = 0;
};

template <> CHBList<CPNavPersistedData *>::CHBList();
template <> CHBList<CPNavPersistedData *>::~CHBList();
template <> CPNavPersistedData *&CHBList<CPNavPersistedData *>::operator[](int i);
template <> void CHBList<CPNavPersistedData *>::append(CPNavPersistedData *const &value);
template <> CHBList<CPNavPersistenceListener *>::CHBList();
template <> CHBList<CPNavPersistenceListener *>::~CHBList();
template <> CPNavPersistenceListener *&CHBList<CPNavPersistenceListener *>::operator[](int i);
template <> void CHBList<CPNavPersistenceListener *>::append(CPNavPersistenceListener *const &value);

class CPNavPersistenceCtrl : public CNavPersistenceClient {
public:
    CPNavPersistenceCtrl(const CHBString &name, CNavPersistenceStorage *storage, int isAutomatic);
    virtual void onPersistenceEvent(Event event) __asm__("FUN_083345c8");
    virtual ~CPNavPersistenceCtrl();
    virtual void setVersion(unsigned version);
    virtual void registerData(CPNavPersistedData *data) __asm__("FUN_0833501c");
    virtual void registerClient(CPNavPersistenceListener *client);
    virtual void registrationCompleted();
    virtual void flush() __asm__("FUN_08334da4");
    virtual int isAutomatic();
    virtual int isRead();
    virtual CHBString description() __asm__("FUN_083346e4");
    virtual int verifyStream() __asm__("FUN_08334b54");
    virtual void readData() __asm__("FUN_083349bc");
    virtual void sendEvent(CNavPersistenceEvent event) __asm__("FUN_0833491c");

private:
    CHBString m_name;
    CNavPersistenceStorage *m_storage;
    CHBList<CPNavPersistedData *> m_data;
    CHBList<CPNavPersistenceListener *> m_clients;
    int m_isReadyToWrite;
    int m_isReadyToRead;
    int m_isReadPending;
    int m_isAutomatic;
    int m_isRead;
    unsigned m_version;
};

void CPNavPersistenceCtrl::onPersistenceEvent(Event event)
{
    CHBTrace trace(&traceInfo);
    if (trace.isEnabled(64))
        trace.debug(processEventFormat, m_name.c_str(), eventName(event));
    switch (event) {
    case NoData:
        m_isReadyToRead = 0;
        if (m_isReadPending)
            sendEvent(EVENT_NODATAAVAILABLE);
        break;
    case DataAvailable:
        m_isReadyToRead = 1;
        readData();
        break;
    case Ready:
        m_isReadyToWrite = 1;
        break;
    case Disabled:
        m_isReadyToWrite = 0;
        break;
    }
}

CHBString CPNavPersistenceCtrl::description()
{
    return m_name + CHBString(openBracket) + m_storage->description() + CHBString(closeBracket);
}

CPNavPersistenceCtrl::CPNavPersistenceCtrl(const CHBString &name, CNavPersistenceStorage *storage, int isAutomatic)
    : m_name(name), m_storage(storage), m_isReadyToWrite(0), m_isReadyToRead(0), m_isReadPending(0),
      m_isAutomatic(isAutomatic), m_isRead(0), m_version(0)
{
    CHBTrace trace(&traceInfo);
    if (trace.isEnabled(64))
        trace.debug(createdFormat, m_name.c_str(), m_storage->description().c_str());
    m_storage->setClient(this);
    m_storage->disable();
}

void CPNavPersistenceCtrl::sendEvent(CNavPersistenceEvent event)
{
    CHBTrace trace(&traceInfo);
    if (trace.isEnabled(64))
        trace.debug(sendEventFormat, m_name.c_str(), eventName(event));
    for (int i = 0; i < m_clients.count(); i++)
        m_clients[i]->onPersistenceEvent(this, event);
}

void CPNavPersistenceCtrl::readData()
{
    CHBTrace trace(&traceInfo);
    if (trace.isEnabled(64))
        trace.debug(readDataFormat, m_name.c_str(), m_isReadyToRead);
    if (!m_isReadyToRead) {
        sendEvent(EVENT_NODATAAVAILABLE);
        return;
    }
    if (verifyStream()) {
        CHBMemoryStream stream;
        m_storage->readStream(stream);
        {
            CHBString marker;
            stream >> marker;
        }
        unsigned version;
        stream >> version;
        for (int i = 0; i < m_data.count(); i++) {
            if (trace.isEnabled(64))
                trace.debug(dataRead, m_data[i]->description().c_str());
            if (!m_data[i]->read(stream)) {
                trace.error(readFailed, m_name.c_str());
                sendEvent(EVENT_READ_ERROR);
                return;
            }
        }
        unsigned end;
        stream >> end;
        m_isRead = 1;
        sendEvent(EVENT_DATA_READ);
    } else {
        sendEvent(EVENT_READ_ERROR);
    }
}

int CPNavPersistenceCtrl::verifyStream()
{
    CHBTrace trace(&traceInfo);
    if (trace.isEnabled(64))
        trace.debug(verifyStreamFormat, m_name.c_str());
    CHBMemoryStream stream;
    m_storage->readStream(stream);
    if (trace.isEnabled(64))
        trace.debug(readHeader);
    {
        CHBString marker;
        stream >> marker;
        if (marker != streamMarker) {
            trace.warning(headerMismatch, marker.c_str());
            return 0;
        }
    }
    if (trace.isEnabled(64))
        trace.debug(readMagic);
    unsigned version = 0xffff;
    stream >> version;
    if (version != m_version) {
        trace.warning(magicMismatch, version, m_version);
        return 0;
    }
    for (int i = 0; i < m_data.count(); i++) {
        if (trace.isEnabled(64))
            trace.debug(verifyData, m_data[i]->description().c_str());
        if (!m_data[i]->verify(stream))
            return 0;
    }
    if (trace.isEnabled(64))
        trace.debug(readEnd);
    CHBString marker;
    stream >> marker;
    if (marker != endMarker) {
        trace.warning(endMismatch, marker.c_str());
        return 0;
    }
    return 1;
}

void CPNavPersistenceCtrl::flush()
{
    CHBTrace trace(&traceInfo);
    if (trace.isEnabled(64))
        trace.debug(flushFormat, m_name.c_str(), m_isReadyToWrite);
    if (m_isReadyToWrite) {
        CHBMemoryStream stream;
        CHBString marker(streamMarker);
        if (trace.isEnabled(64))
            trace.debug(writeHeader, streamMarker);
        stream << marker;
        if (trace.isEnabled(64))
            trace.debug(writeMagic, m_version);
        stream << m_version;
        for (int i = 0; i < m_data.count(); i++) {
            if (trace.isEnabled(64))
                trace.debug(writeData, m_data[i]->description().c_str());
            if (!m_data[i]->write(stream)) {
                trace.error(writeFailed, m_name.c_str());
                sendEvent(EVENT_WRITE_ERROR);
                return;
            }
        }
        if (trace.isEnabled(64))
            trace.debug(writeEnd);
        stream << CHBString(endMarker);
        m_storage->writeStream(stream);
        sendEvent(EVENT_DATA_WRITTEN);
        return;
    } else {
        trace.warning(notReady, m_name.c_str());
    }
}

void CPNavPersistenceCtrl::registerData(CPNavPersistedData *data)
{
    CHBTrace trace(&traceInfo);
    if (data) {
        if (trace.isEnabled(64))
            trace.debug(registerDataFormat, m_name.c_str(), data->description().c_str());
        CPNavPersistedData *entry = data;
        m_data.append(entry);
    }
}
