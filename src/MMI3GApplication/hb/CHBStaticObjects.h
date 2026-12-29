#ifndef CHBSTATICOBJECTS_H
#define CHBSTATICOBJECTS_H

class CHBTraceInfo;
class CHBTrace;
class CHBString;
class CHBTraceCommand;
class CHBTraceCommandParameter;
class CHBEventType;
class CHBSerializationID;
class CHBInputStream;

typedef void *CHBEventCreator(CHBInputStream &stream);
typedef void CHBTraceCommandHandler();

void construct(CHBTraceInfo &info, const char *name) __asm__("FUN_080795a8");
void destroy(CHBTraceInfo &info) __asm__("FUN_08079644");
void construct(CHBTrace &trace, const CHBTraceInfo &info) __asm__("FUN_08079758");
void destroy(CHBTrace &trace) __asm__("FUN_0807970c");
void construct(CHBString &string, const char *text) __asm__("FUN_08078040");
void destroy(CHBString &string) __asm__("FUN_08077774");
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

#endif
