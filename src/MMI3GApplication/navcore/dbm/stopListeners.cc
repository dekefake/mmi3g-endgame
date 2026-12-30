/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "dbmDatabase.h"

int reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char errorTraceData[] __asm__("d_09a5b6a4");
extern char noticeTraceData[] __asm__("d_09a5be28");
extern const char textListenersActive[] __asm__("s_09884b68");
extern const char textListenersStopped[] __asm__("s_09884bf4");

class CDatabaseListeners {
public:
    virtual int isIdle(), v1(), v2(), stop();
};

CDatabaseListeners *databaseListeners() __asm__("FUN_08ea9a88");

struct SDatabaseState {
    int m_0[2];
    short m_8;
    short m_isChanging;
};

extern SDatabaseState *databaseState __asm__("d_09a5be94");
void notifyDatabaseChange() __asm__("FUN_08ea4754");

void stopListeners() __asm__("FUN_08ea9aa8");
void stopListeners()
{
    if (!databaseListeners()->isIdle()) {
        reportMessage(errorTraceData, textListenersActive, -1, 97);
        databaseListeners()->stop();
    } else {
        reportMessage(noticeTraceData, textListenersStopped, -1);
    }
}

void setUnknown10(int value) __asm__("FUN_08eaa744");
void setUnknown10(int value)
{
    databaseState->m_isChanging = value;
    if (value)
        notifyDatabaseChange();
}
