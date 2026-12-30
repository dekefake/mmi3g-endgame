/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/ndr */
#include "CSISAdaptor.h"

int reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");

class CAdaptorConnection {
public:
    virtual void v0(), v1(), v2();
    virtual int close();
};

extern int lastAdaptorError __asm__("d_09a5bd84");
extern CAdaptorConnection *adaptorConnection __asm__("d_09a5bd90");
extern int isAdaptorOpen __asm__("d_09a5bd88");
extern char adaptorTraceData[] __asm__("d_09d22228");
extern const char textClosedOnError[] __asm__("s_0987f2ec");

void CSISAdaptor::closeOnError(int error)
{
    lastAdaptorError = error;
    adaptorConnection->close();
    isAdaptorOpen = 0;
    reportMessage(adaptorTraceData, textClosedOnError, error);
}
