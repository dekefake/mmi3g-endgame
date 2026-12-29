/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEventDispatcher;
struct CHBEventType {};
typedef void (*CHBEventHandler)();

class CHBStream {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int transfer(void *data, int size);
};

class CHBBaseObject {
public:
    void attachToAgent(CHBEventDispatcher *dispatcher) __asm__("FUN_080739a0");
    void deferObject(CHBEventDispatcher *dispatcher) __asm__("FUN_0807617c");
    void dispatchBase(CHBEventDispatcher *dispatcher) __asm__("FUN_080766c0");
    void dispatchType(CHBEventDispatcher *dispatcher, const CHBEventType &type, CHBEventHandler handler) __asm__("FUN_080766d0");
    CHBStream &writeHeader(CHBStream &stream) __asm__("FUN_0807615c");
    CHBStream &readHeader(CHBStream &stream) __asm__("FUN_0807613c");
};

extern const CHBEventType typeMostConfigManager __asm__("d_09a6b810");
extern const CHBEventType typeClassLoaderRequest __asm__("d_09a6b184");
extern const CHBEventType typeTerminateRequest __asm__("d_09a6b850");
extern const CHBEventType typeErrorNotification __asm__("d_09a6b860");
extern const CHBEventType typeComponentLoadNotification __asm__("d_09a6b870");
extern const CHBEventType typeDeviceEvent __asm__("d_09d0aee8");

void handleMostConfigManager() __asm__("FUN_080659a0");
void handleClassLoaderRequest() __asm__("FUN_0806c344");
void handleTerminateRequest() __asm__("FUN_08092520");
void handleErrorNotification() __asm__("FUN_08092910");
void handleComponentLoadNotification() __asm__("FUN_08092dac");
void handleDeviceEvent() __asm__("FUN_08c83ae8");

CHBStream &writeString(CHBStream &stream, const void *str) __asm__("FUN_0805e9ba");
CHBStream &readString(CHBStream &stream, void *str) __asm__("FUN_0805e99c");
CHBStream &writeClassInfo(CHBStream &stream, const void *info) __asm__("FUN_0806c784");
CHBStream &readClassInfo(CHBStream &stream, void *info) __asm__("FUN_0806c6f0");
CHBStream &writeComponentList(CHBStream &stream, const void *list) __asm__("FUN_08092a7c");
CHBStream &readComponentList(CHBStream &stream, void *list) __asm__("FUN_08092aa4");

class CMostConfigManagerLocalObject : public CHBBaseObject {
public:
    void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08065904");
};

class CHBClassLoaderRequest : public CHBBaseObject {
public:
    void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0806c274");
    CHBStream &writeToStream(CHBStream &stream) __asm__("FUN_0806c2c0");
    CHBStream &readFromStream(CHBStream &stream) __asm__("FUN_0806c2f8");
private:
    char m_pad[20];
    int m_name;
    int m_info;
};

class CHBTerminateRequestEvent : public CHBBaseObject {
public:
    void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08092450");
};

class CHBErrorNotificationEvent : public CHBBaseObject {
public:
    void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08092848");
    CHBStream &writeToStream(CHBStream &stream) __asm__("FUN_080928dc");
    CHBStream &readFromStream(CHBStream &stream) __asm__("FUN_080928a8");
private:
    char m_pad[20];
    char m_payload[12];
};

class CHBComponentLoadNotificationEvent : public CHBBaseObject {
public:
    void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08092cf4");
    CHBStream &writeToStream(CHBStream &stream) __asm__("FUN_08092d6c");
    CHBStream &readFromStream(CHBStream &stream) __asm__("FUN_08092d2c");
private:
    char m_pad[20];
    char m_header[4];
    int m_components;
};

class CHBDeviceEvent : public CHBBaseObject {
public:
    void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08c83ab0");
};

void CMostConfigManagerLocalObject::dispatch(CHBEventDispatcher *dispatcher)
{
    attachToAgent(dispatcher);
    dispatchType(dispatcher, typeMostConfigManager, &handleMostConfigManager);
}

void CHBClassLoaderRequest::dispatch(CHBEventDispatcher *dispatcher)
{
    deferObject(dispatcher);
    dispatchType(dispatcher, typeClassLoaderRequest, &handleClassLoaderRequest);
}

CHBStream &CHBClassLoaderRequest::writeToStream(CHBStream &stream)
{
    return writeClassInfo(writeString(writeHeader(stream), &m_name), &m_info);
}

CHBStream &CHBClassLoaderRequest::readFromStream(CHBStream &stream)
{
    return readClassInfo(readString(readHeader(stream), &m_name), &m_info);
}

void CHBTerminateRequestEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    deferObject(dispatcher);
    dispatchType(dispatcher, typeTerminateRequest, &handleTerminateRequest);
}

void CHBErrorNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    deferObject(dispatcher);
    dispatchType(dispatcher, typeErrorNotification, &handleErrorNotification);
}

CHBStream &CHBErrorNotificationEvent::writeToStream(CHBStream &stream)
{
    writeHeader(stream);
    stream.transfer(m_payload, 12);
    return stream;
}

CHBStream &CHBErrorNotificationEvent::readFromStream(CHBStream &stream)
{
    readHeader(stream);
    stream.transfer(m_payload, 12);
    return stream;
}

void CHBComponentLoadNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    deferObject(dispatcher);
    dispatchType(dispatcher, typeComponentLoadNotification, &handleComponentLoadNotification);
}

CHBStream &CHBComponentLoadNotificationEvent::writeToStream(CHBStream &stream)
{
    writeHeader(stream);
    stream.transfer(m_header, 2);
    writeComponentList(stream, &m_components);
    return stream;
}

CHBStream &CHBComponentLoadNotificationEvent::readFromStream(CHBStream &stream)
{
    readHeader(stream);
    stream.transfer(m_header, 2);
    readComponentList(stream, &m_components);
    return stream;
}

void CHBDeviceEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    dispatchBase(dispatcher);
    dispatchType(dispatcher, typeDeviceEvent, &handleDeviceEvent);
}

