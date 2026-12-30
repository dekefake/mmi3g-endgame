/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CHBMOSTMessage : public CHBComponentEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b810");

    virtual ~CHBMOSTMessage();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080658dc");
};

class CHBBootRequestEvent : public CHBIPCEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b184");

    virtual ~CHBBootRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0806c24c");
};

class CHBTerminateRequestEvent : public CHBIPCEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b850");

    virtual ~CHBTerminateRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08092428");
};

class CHBErrorNotificationEvent : public CHBIPCEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b860");

    virtual ~CHBErrorNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08092820");
};

class CHBComponentLoadNotificationEvent : public CHBIPCEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b870");

    virtual ~CHBComponentLoadNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08092cb8");
};

void *CHBMOSTMessage::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBComponentEvent::cast(type);
}

void *CHBBootRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBIPCEvent::cast(type);
}

void *CHBServiceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBProxyEvent::cast(type);
}

void *CHBServiceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBComponentEvent::cast(type);
}

void *CHBProxyEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBIPCEvent::cast(type);
}

void *CHBComponentEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBIPCEvent::cast(type);
}

void *CHBInternalEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void *CHBIPCEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void *CHBTerminateRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBIPCEvent::cast(type);
}

void *CHBErrorNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBIPCEvent::cast(type);
}

void *CHBComponentLoadNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBIPCEvent::cast(type);
}
