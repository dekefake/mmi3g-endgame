/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 */
#include "CHBTrace.h"

class CSTRconst;

class CMostPayload {
public:
    ~CMostPayload();
    CMostPayload();

    int m_pad[6];
};

class SFileInfo {
public:
    int m_pad[18];
};

class CDTCPAdjustDataData {
public:
    int m_pad[6];
    int m_value;
};

class CDTCPAdjustData {
public:
    int isInitialised() __asm__("FUN_089b9c64");
};

void callback() __asm__("FUN_08fe8da0");
extern const char *g_value __asm__("d_09a504a4");
extern const CHBTraceInfo traceDTCPFile __asm__("d_09d089c8");
extern const char sDTCPSuccessfulStoredFileAvailable[] __asm__("s_09719e6c");

int stat(const char *, SFileInfo *) __asm__("FUN_0804c55c");
unsigned short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void update(CDTCPAdjustDataData *dtcpAdjustDataData) __asm__("FUN_089b9a04");
unsigned short startWorker(CSTRconst *stRconst, const char *text) __asm__("FUN_08fe84a0");

void update(CDTCPAdjustDataData *dtcpAdjustDataData)
{
    if (dtcpAdjustDataData->m_value)
        CMostPayload mostPayload;
}

int CDTCPAdjustData::isInitialised()
{
    CHBTrace trace(&traceDTCPFile);
    SFileInfo fileInfo;
    int result = !stat(g_value, &fileInfo);
    if (result)
        trace.info(sDTCPSuccessfulStoredFileAvailable);
    return result;
}

unsigned short startWorker(CSTRconst *stRconst, const char *text)
{
    return createThread(callback, &stRconst, text);
}
