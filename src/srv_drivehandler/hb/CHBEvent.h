#ifndef CHBEVENT_H
#define CHBEVENT_H

#include "CHBAddress.h"

class CHBDispatcher;
class CHBEvent;
class CHBProxyEvent;
class CHBComponentEvent;

class CHBEventType {
public:
    CHBEventType(const char *name);
    ~CHBEventType();

private:
    const char *m_name;
};

class CHBEventTarget {
public:
    virtual ~CHBEventTarget();

private:
    int m_listening;
    unsigned m_thread;
    int m_registered;
};

template <class T> class CHBEventListener : public CHBEventTarget {
public:
    virtual void onEvent(T *event);
};

typedef void (*CHBEventHandler)(CHBEvent *event, CHBEventTarget *target);

CHBEventListener<CHBProxyEvent> *hbProxyListener() __asm__("FUN_0804aef0");
CHBEventListener<CHBComponentEvent> *hbComponentListener() __asm__("FUN_0805c1bc");
void hbAddEventTarget(const CHBEventType &type, CHBEventTarget *target) __asm__("FUN_0804ec24");
void hbRemoveEventTarget(const CHBEventType &type, CHBEventTarget *target) __asm__("FUN_0804ec74");

class IHBRuntimeInfo {
public:
    IHBRuntimeInfo();
    virtual ~IHBRuntimeInfo();
    virtual void *castTo(const CHBEventType *type) __asm__("FUN_0805b254") = 0;

    static const CHBEventType s_type __asm__("d_08080738");
};

class CHBEventBase : public IHBRuntimeInfo {
public:
    CHBEventBase();
    virtual ~CHBEventBase();
};

class CHBEvent : public CHBEventBase {
public:
    CHBEvent();
    CHBEvent(CHBInputStream &stream);
    virtual ~CHBEvent();
    virtual void *castTo(const CHBEventType *type) __asm__("FUN_0804ecc4");
    virtual void send() __asm__("FUN_0804ebd8");
    virtual void dispatch(CHBDispatcher *dispatcher) __asm__("FUN_0804ecec") = 0;
    void post(unsigned thread) __asm__("FUN_0804eb48");
    void post(unsigned thread, int later) __asm__("FUN_0804eb90");

    static void *operator new(unsigned size) throw() __asm__("FUN_080550a0");
    static const CHBEventType s_type __asm__("d_08080610");

protected:
    void dispatchType(CHBDispatcher *dispatcher, const CHBEventType &type, CHBEventHandler handler) __asm__("FUN_0804ecfc");
    void read(CHBInputStream &stream) __asm__("FUN_0804eb1a");
    void write(CHBOutputStream &stream) const __asm__("FUN_0804eaf4");

    CHBEventTarget *m_target;
    CHBEvent *m_next;
    unsigned m_sequence;
    unsigned m_thread;
};

class CHBInternalEvent : public CHBEvent {
public:
    CHBInternalEvent();
    virtual ~CHBInternalEvent();
    virtual void *castTo(const CHBEventType *type) __asm__("FUN_0804e1fc");
    virtual void send() __asm__("FUN_080437e0");

    static const CHBEventType s_type __asm__("d_08080600");
};

class CHBIPCEvent : public CHBEvent {
public:
    CHBIPCEvent();
    CHBIPCEvent(CHBInputStream &stream);
    virtual ~CHBIPCEvent();
    virtual void *castTo(const CHBEventType *type) __asm__("FUN_0804e740");
    virtual void send() = 0;
    virtual void dispatch(CHBDispatcher *dispatcher) __asm__("FUN_0804e7a8");
    virtual const CHBEventType *type() const = 0;
    virtual unsigned short thread() const = 0;
    virtual CHBOutputStream &write(CHBOutputStream &stream, int address) const = 0;
    virtual CHBInputStream &read(CHBInputStream &stream) = 0;

    static const CHBEventType s_type __asm__("d_0808060c");

protected:
    CHBInputStream &readHeader(CHBInputStream &stream) __asm__("FUN_0804e768");
    CHBOutputStream &writeHeader(CHBOutputStream &stream) const __asm__("FUN_0804e788");

private:
    static void deliver(CHBEvent *event, CHBEventTarget *target) __asm__("FUN_0804e7e0");
};

class CHBProxyEvent : public CHBIPCEvent {
public:
    CHBProxyEvent(const CHBProcess &receiver);
    CHBProxyEvent(CHBInputStream &stream);
    virtual ~CHBProxyEvent();
    virtual void *castTo(const CHBEventType *type) __asm__("FUN_0804c148");
    virtual void send() __asm__("FUN_0804c078");
    virtual void dispatch(CHBDispatcher *dispatcher) __asm__("FUN_0804c0cc");
    virtual unsigned short thread() const __asm__("FUN_0804c198");
    virtual CHBOutputStream &write(CHBOutputStream &stream, int address) const = 0;
    virtual CHBInputStream &read(CHBInputStream &stream) = 0;

    static const CHBEventType s_type __asm__("d_080804f4");

protected:
    CHBInputStream &readHeader(CHBInputStream &stream) __asm__("FUN_0804c170");
    CHBOutputStream &writeHeader(CHBOutputStream &stream, int address) const __asm__("FUN_0804c1ac");

    CHBProcess m_receiver;

private:
    static void deliver(CHBEvent *event, CHBEventTarget *target) __asm__("FUN_0804c12c");
};

class CHBComponentEvent : public CHBIPCEvent {
public:
    CHBComponentEvent(const CHBProcess &sender, const CHBThreadAddress &receiver);
    CHBComponentEvent(CHBInputStream &stream);
    virtual ~CHBComponentEvent();
    virtual void *castTo(const CHBEventType *type) __asm__("FUN_0804c6a4");
    virtual void send() __asm__("FUN_0804c5b0");
    virtual void dispatch(CHBDispatcher *dispatcher) __asm__("FUN_0804c628");
    virtual unsigned short thread() const __asm__("FUN_0804c7b4");
    virtual CHBOutputStream &write(CHBOutputStream &stream, int address) const = 0;
    virtual CHBInputStream &read(CHBInputStream &stream) = 0;

    static const CHBEventType s_type __asm__("d_08080500");

protected:
    CHBInputStream &readHeader(CHBInputStream &stream) __asm__("FUN_0804c770");
    CHBOutputStream &writeHeader(CHBOutputStream &stream, int address) const __asm__("FUN_0804c7c8");

    CHBProcess m_sender;
    CHBThreadAddress m_receiver;
    int m_component;

private:
    static void deliver(CHBEvent *event, CHBEventTarget *target) __asm__("FUN_0804c688");
};

#endif
