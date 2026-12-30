/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CSGTmcWindowClientNotificationEvent : public CHBEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6ca5c");

    virtual ~CSGTmcWindowClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080ec62c");
};

class CHBSqlJobEchoValueEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd8be0");

    virtual ~CHBSqlJobEchoValueEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0831f934");
};

class CASWDLCtrlEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce5078");

    virtual ~CASWDLCtrlEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0861c798");
};

class CAMMIControlEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce507c");

    virtual ~CAMMIControlEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086d8634");
};

class CIOControllerEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d01968");

    virtual ~CIOControllerEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088d5b68");
};

class CMUSparePartNumberEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d04e6c");

    virtual ~CMUSparePartNumberEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08955d80");
};

class CHBPOSIXDeviceEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0aee8");

    virtual ~CHBPOSIXDeviceEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08c83a88");
};

void *CSGTmcWindowClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void *CHBSqlJobEchoValueEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CASWDLCtrlEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CAMMIControlEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CIOControllerEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CMUSparePartNumberEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CHBPOSIXDeviceEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}
