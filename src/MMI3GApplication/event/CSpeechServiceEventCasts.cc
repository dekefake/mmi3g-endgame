/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CSPHTmcOnRouteSAMsgEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7df1c");

    virtual ~CSPHTmcOnRouteSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0905e04c");
};

class CSPHCarServiceSAMsgEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7ed5c");

    virtual ~CSPHCarServiceSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090b9fe4");
};

class CSPHDiagHMIAttribsSAMsgEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7efdc");

    virtual ~CSPHDiagHMIAttribsSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090c5b54");
};

class CSPHObexAuthenticationSAMsgEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7f4dc");

    virtual ~CSPHObexAuthenticationSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090e90ac");
};

class CSPHTunerAnnouncementSAMsgEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7ff7c");

    virtual ~CSPHTunerAnnouncementSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091188c8");
};

void *CSPHTmcOnRouteSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CSPHCarServiceSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CSPHDiagHMIAttribsSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CSPHObexAuthenticationSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CSPHTunerAnnouncementSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}
