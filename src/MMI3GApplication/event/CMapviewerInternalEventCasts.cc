/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CGImageTileLoadedEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0cbc4");

    virtual ~CGImageTileLoadedEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d1bea8");
};

class CGSceneryTileLoadedEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0cbc8");

    virtual ~CGSceneryTileLoadedEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d1bf54");
};

class CGTileEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d83aa0");

    virtual ~CGTileEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_092636c4");
};

class CGAreaUpdateEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d83c1c");

    virtual ~CGAreaUpdateEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09268288");
};

class CGImageAccessorRequestEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0cbcc");

    virtual ~CGImageAccessorRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_092a6048");
};

class CGMapRequestRedrawEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8a7b4");

    virtual ~CGMapRequestRedrawEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_092d9f90");
};

class CGMapUpdateCompleteEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8a7b8");

    virtual ~CGMapUpdateCompleteEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0933e23c");
};

class CGAccessorMapEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8ae54");

    virtual ~CGAccessorMapEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09357360");
};

void *CGImageTileLoadedEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CGSceneryTileLoadedEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CGTileEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CGAreaUpdateEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CGImageAccessorRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CGMapRequestRedrawEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CGMapUpdateCompleteEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void *CGAccessorMapEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}
