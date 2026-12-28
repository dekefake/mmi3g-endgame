/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
#pragma interface

class CHBEventName;
class CHBEventCreator;

class CHBMessageEvent {
public:
    virtual ~CHBMessageEvent();
    virtual void *castTo(const CHBEventName *type) __asm__("FUN_08075bd0");
};

class CHBNotificationEvent {
public:
    virtual ~CHBNotificationEvent();
    virtual void *castTo(const CHBEventName *type) __asm__("FUN_08076698");
};

class CHBResponseEvent {
public:
    virtual ~CHBResponseEvent();
    virtual void *castTo(const CHBEventName *type) __asm__("FUN_0806e95c");
    virtual CHBEventCreator *creator() const;
};

class CHBRequestEvent {
public:
    virtual ~CHBRequestEvent();
    virtual void *castTo(const CHBEventName *type) __asm__("FUN_0806fcb0");
    virtual CHBEventCreator *creator() const;
};

extern const CHBEventName resourceCheckEvent __asm__("d_09a6bcc0");
extern const CHBEventName layerEvent __asm__("d_09a6bcc4");
extern const CHBEventName taskEvent __asm__("d_09a6bcbc");
extern const CHBEventName interfaceNotificationEvent __asm__("d_09d0af48");
extern const CHBEventName responseEvent __asm__("d_09d0af58");
extern const CHBEventName requestEvent __asm__("d_09d0af68");
extern CHBEventCreator responseEventCreator __asm__("d_09d0af4c");
extern CHBEventCreator requestEventCreator __asm__("d_09d0af5c");

class CGHydraResourceCheckEvent : public CHBMessageEvent {
public:
    virtual void *castTo(const CHBEventName *type) __asm__("FUN_080b1bec");
};

class CGHydraLayerEvent : public CHBMessageEvent {
public:
    virtual void *castTo(const CHBEventName *type) __asm__("FUN_080b1c78");
};

class CGHydraTaskEvent : public CHBMessageEvent {
public:
    virtual void *castTo(const CHBEventName *type) __asm__("FUN_080b3bd0");
};

class CGHydraInterfaceNotificationEvent : public CHBNotificationEvent {
public:
    virtual void *castTo(const CHBEventName *type) __asm__("FUN_08c8a538");
};

class CGHydraInterfaceResponseEvent : public CHBResponseEvent {
public:
    virtual void *castTo(const CHBEventName *type) __asm__("FUN_08c8a5c8");
    virtual CHBEventCreator *creator() const __asm__("FUN_08c8a5e4");
};

class CGHydraInterfaceRequestEvent : public CHBRequestEvent {
public:
    virtual void *castTo(const CHBEventName *type) __asm__("FUN_08c8b570");
    virtual CHBEventCreator *creator() const __asm__("FUN_08c8b58c");
};

void *CGHydraResourceCheckEvent::castTo(const CHBEventName *type)
{
    if (type == &resourceCheckEvent)
        return this;
    return CHBMessageEvent::castTo(type);
}

void *CGHydraLayerEvent::castTo(const CHBEventName *type)
{
    if (type == &layerEvent)
        return this;
    return CHBMessageEvent::castTo(type);
}

void *CGHydraTaskEvent::castTo(const CHBEventName *type)
{
    if (type == &taskEvent)
        return this;
    return CHBMessageEvent::castTo(type);
}

void *CGHydraInterfaceNotificationEvent::castTo(const CHBEventName *type)
{
    if (type == &interfaceNotificationEvent)
        return this;
    return CHBNotificationEvent::castTo(type);
}

void *CGHydraInterfaceResponseEvent::castTo(const CHBEventName *type)
{
    if (type == &responseEvent)
        return this;
    return CHBResponseEvent::castTo(type);
}

CHBEventCreator *CGHydraInterfaceResponseEvent::creator() const
{
    return &responseEventCreator;
}

void *CGHydraInterfaceRequestEvent::castTo(const CHBEventName *type)
{
    if (type == &requestEvent)
        return this;
    return CHBRequestEvent::castTo(type);
}

CHBEventCreator *CGHydraInterfaceRequestEvent::creator() const
{
    return &requestEventCreator;
}
