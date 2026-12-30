#ifndef CHBSTATICINIT_H
#define CHBSTATICINIT_H

class CHBTraceInfo;
class CHBString;
class CSwdlString;
class CInterfaceVersion;
class CHBTraceCommand;
class CHBTraceCommandParameter;
class CHBEventType;
class CHBSerializationID;
class CHBInputStream;

typedef void *CHBEventCreator(CHBInputStream &stream);
typedef void CHBTraceCommandHandler();

void construct(CHBTraceInfo &info, const char *name) __asm__("FUN_080795a8");
void destroy(CHBTraceInfo &info) __asm__("FUN_08079644");
void construct(CHBString &string, const char *text) __asm__("FUN_08078040");
void destroy(CHBString &string) __asm__("FUN_08077774");
void construct(CSwdlString &string, const char *text) __asm__("FUN_08609af8");
void destroy(CSwdlString &string) __asm__("FUN_08609ae0");
void construct(CInterfaceVersion &version, const CInterfaceVersion &source) __asm__("FUN_08084d7e");
void destroy(CInterfaceVersion &version) __asm__("FUN_08084da2");
void construct(CHBTraceCommand &command, CHBTraceCommandHandler *handler, const char *name, const char *description)
    __asm__("FUN_0807c028");
void destroy(CHBTraceCommand &command) __asm__("FUN_0807c174");
void construct(CHBTraceCommandParameter &parameter, CHBTraceCommand &command, const char *name, int type)
    __asm__("FUN_0807b720");
void destroy(CHBTraceCommandParameter &parameter) __asm__("FUN_0807b794");
void construct(CHBEventType &type, const char *name) __asm__("FUN_08084e20");
void destroy(CHBEventType &type) __asm__("FUN_08084e30");
void construct(CHBSerializationID &id, const char *type, CHBEventCreator *creator) __asm__("FUN_0807c900");
void destroy(CHBSerializationID &id) __asm__("FUN_0807c94c");

inline void registerStaticEvent(int initialize, int priority, CHBEventType &type, CHBSerializationID &id,
                                const char *name, CHBEventCreator *creator)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(type, name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(id, name, creator);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(id);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(type);
}

struct CDSIServiceDescriptor {
    int m_requestCount;
    int m_responseCount;
    int m_notificationCount;
    int m_attributeCount;
    int m_field4;
    int m_field5;
    const void *m_attributeIds;
    const void *m_responseIds;
};

#endif
