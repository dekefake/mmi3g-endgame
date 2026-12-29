/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CSGVersionInfoClientClientBase;
class CSwdlProgressClient;
class CSWDLITClient;

class CSGVersionInfoClientClientBase {
public:
    int requestVersionList() __asm__("FUN_086ad23c");

    int m_0;
};

class CSwdlProgressClient {
public:
    void setPercent(int) __asm__("FUN_086b1aec");
};

class CSWDLITClient : public CSwdlProgressClient {
public:
    void onProgressUpdate(char *, int *) __asm__("FUN_086ad92c");
    void onStartApplication() __asm__("FUN_086ad9ec");

    int m_pad0[77];
    CSGVersionInfoClientClientBase m_308;
};

extern const CHBTraceInfo traceInfo __asm__("d_09ce4d74");
extern const CHBTraceInfo traceInfo2 __asm__("d_09ce4d68");

void CSWDLITClient::onProgressUpdate(char *progress, int *result)
{
    CHBTrace trace(&traceInfo);
    if (*result == 2)
        setPercent(*progress);
}

void CSWDLITClient::onStartApplication()
{
    CHBTrace trace(&traceInfo2);
    m_308.requestVersionList();
}
