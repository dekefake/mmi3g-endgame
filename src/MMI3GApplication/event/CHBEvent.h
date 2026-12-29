#ifndef CHBEVENT_H
#define CHBEVENT_H

#pragma interface

class CHBEvent;
class CHBEventDispatcher;
class CHBEventReceiver;
class CHBEventTarget;
class CHBTraceStream;

class CHBOutputStream {
public:
    virtual ~CHBOutputStream();
    virtual int canWrite(int timeout);
    virtual void flush();
    virtual void reset();
    virtual int write(const void *data, unsigned size);
};

class CHBInputStream {
public:
    virtual ~CHBInputStream();
    virtual int hasData(int timeout);
    virtual void close();
    virtual void reset();
    virtual int read(void *data, unsigned size);
};

class CHBEventType {
public:
    void add(CHBEventReceiver *receiver) const __asm__("FUN_080765f8");
    void remove(CHBEventReceiver *receiver) const __asm__("FUN_08076648");

private:
    const char *m_name;
};

class CHBEventCreator {
private:
    const char *m_name;
    CHBEvent *(*m_create)(CHBInputStream &stream);
    int m_index;
};

typedef void (*CHBEventHandler)(CHBEvent *event, CHBEventTarget *target);

class CHBEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b4bc");

    CHBEvent();
    virtual ~CHBEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08076698");
    virtual void send();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_080766c0");

protected:
    void dispatch(CHBEventDispatcher *dispatcher, const CHBEventType &type, CHBEventHandler handler) __asm__("FUN_080766d0");

private:
    int m_header[4];
};

class CHBInternalEvent : public CHBEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b4ac");

    CHBInternalEvent();
    virtual ~CHBInternalEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08075bd0");
};

template <class T> class CHBDataEvent : public CHBInternalEvent {
public:
    CHBDataEvent();
    CHBDataEvent(const T &data);
    virtual ~CHBDataEvent();

private:
    T m_data;
};

template <class T> CHBDataEvent<T>::CHBDataEvent()
{
}

template <class T> CHBDataEvent<T>::CHBDataEvent(const T &data) : m_data(data)
{
}

template <class T> CHBDataEvent<T>::~CHBDataEvent()
{
}

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
    static void leave(const char *interface, CHBEventReceiver *receiver) __asm__("FUN_0807181c");

private:
    int m_state[3];
};

template <class E> class CHBEventListener : public CHBEventReceiver {
public:
    virtual void onEvent(E *event) = 0;
};

class CHBIPCEvent : public CHBEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b4b8");

    CHBIPCEvent();
    CHBIPCEvent(CHBInputStream &stream);
    virtual ~CHBIPCEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08076114");
    virtual const CHBEventCreator &creator() const;
    virtual unsigned short receiver() const;
    virtual CHBTraceStream &print(CHBTraceStream &stream) const;
    virtual CHBOutputStream &write(CHBOutputStream &stream) const;
};

class CHBComponentEvent : public CHBIPCEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b3ac");

    CHBComponentEvent();
    CHBComponentEvent(CHBInputStream &stream);
    virtual ~CHBComponentEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08073a1c");
};

class CHBProxyEvent : public CHBIPCEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b378");

    CHBProxyEvent();
    CHBProxyEvent(CHBInputStream &stream);
    virtual ~CHBProxyEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0807244c");
};

class CHBServiceRequestEvent : public CHBComponentEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b1d8");

    CHBServiceRequestEvent(int service, int request);
    CHBServiceRequestEvent(CHBInputStream &stream);
    virtual ~CHBServiceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0806fcb0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0806fd0c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0806fcd8");

private:
    int m_request[9];
};

class CHBServiceResponseEvent : public CHBProxyEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b1c8");

    CHBServiceResponseEvent(int proxy, int type, int id);
    CHBServiceResponseEvent(int proxy, const CHBServiceResponseEvent &other);
    CHBServiceResponseEvent(CHBInputStream &stream);
    virtual ~CHBServiceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0806e95c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0806e9b8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0806e984");
    virtual CHBServiceResponseEvent *clone(int proxy) const;

private:
    int m_response[9];
};

#endif
