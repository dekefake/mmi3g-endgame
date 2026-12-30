/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CGMmeGlobalNotifyEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cda788");

    virtual ~CGMmeGlobalNotifyEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083d46a0");
};

class CGMmeGlobalStatusEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cda784");

    virtual ~CGMmeGlobalStatusEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083e41b4");
};

class CPMMEPlayerWorkerNotifyEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cfa690");

    virtual ~CPMMEPlayerWorkerNotifyEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_087d6648");
};

void *CGMmeGlobalNotifyEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CGMmeGlobalStatusEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CPMMEPlayerWorkerNotifyEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}
