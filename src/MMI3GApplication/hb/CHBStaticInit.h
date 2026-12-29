#ifndef CHBSTATICINIT_H
#define CHBSTATICINIT_H

class CHBTraceInfo;
class CHBEventType;
class CHBSerializationID;
class CInterfaceVersion;
class CHBInputStream;

typedef void *CHBEventCreator(CHBInputStream &stream);

void construct(CHBTraceInfo &info, const char *name) __asm__("FUN_080795a8");
void destroy(CHBTraceInfo &info) __asm__("FUN_08079644");
void construct(CInterfaceVersion &version, const CInterfaceVersion &other) __asm__("FUN_08084d7e");
void destroy(CInterfaceVersion &version) __asm__("FUN_08084da2");
void construct(CHBEventType &type, const char *name) __asm__("FUN_08084e20");
void destroy(CHBEventType &type) __asm__("FUN_08084e30");
void construct(CHBSerializationID &id, const char *type, CHBEventCreator *creator) __asm__("FUN_0807c900");
void destroy(CHBSerializationID &id) __asm__("FUN_0807c94c");

inline void registerEvent(int initialize, int priority, CHBEventType &type, CHBSerializationID &id, const char *name,
                          CHBEventCreator *creator)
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
