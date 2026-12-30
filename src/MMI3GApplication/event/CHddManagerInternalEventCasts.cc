/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CHddMgrAccessStrategyEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfa40");

    virtual ~CHddMgrAccessStrategyEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08536328");
};

class CHddMgrAccessSetStrategyEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfa3c");

    virtual ~CHddMgrAccessSetStrategyEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0853652c");
};

class CHddMgrDrvSettingsEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfaf8");

    virtual ~CHddMgrDrvSettingsEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085373a0");
};

void *CHddMgrAccessStrategyEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CHddMgrAccessSetStrategyEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CHddMgrDrvSettingsEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}
