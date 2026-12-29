/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo kNavDestMgrTrace __asm__("d_09ce0a2c");
extern const CHBTraceInfo kNavRouteTrace __asm__("d_09ce09e4");
extern const CHBTraceInfo kNavDbInfoTrace __asm__("d_09ce0900");
extern const CHBTraceInfo kNavSubHandlerTrace __asm__("d_09ce0918");

extern const char kMsgDmLastDestDelete[] __asm__("s_095646b8");
extern const char kMsgDmLastDestGet[] __asm__("s_095646fc");
extern const char kMsgDmFlaggedDestDelete[] __asm__("s_09564774");
extern const char kMsgDmFlaggedDestGet[] __asm__("s_095647b4");
extern const char kMsgRouteRequest[] __asm__("s_09564ae8");
extern const char kMsgGetDbInfo[] __asm__("s_09564154");
extern const char kMsgSubHandler[] __asm__("s_09565048");
extern const char kMsgDmLastDestDeleteAll[] __asm__("s_0956467c");
extern const char kMsgDmFlaggedDestDeleteAll[] __asm__("s_0956473c");

int navDmLastDestDelete(int handle, char *listener, int destId) __asm__("FUN_08175794");
int navDmLastDestGet(int handle, char *listener, int destId) __asm__("FUN_08175830");
int navDmFlaggedDestDelete(int handle, char *listener, int destId) __asm__("FUN_081759d8");
int navDmFlaggedDestGet(int handle, char *listener, int destId) __asm__("FUN_08175a74");
int navRouteAction(int handle, char *listener, int param) __asm__("FUN_081767c0");
int navDmLastDestDeleteAll(int handle, char *listener) __asm__("FUN_081757e8");
int navDmFlaggedDestDeleteAll(int handle, char *listener) __asm__("FUN_08175a2c");
void navGetDatabaseInformation(char *sub, int *param) __asm__("FUN_0858bacc");
void navForwardSubHandler(char *sub, int *param) __asm__("FUN_08591b48");

class CSPHNavAudiNG3Impl {
public:
    void requestDmLastDestinationsDelete(int *destId) __asm__("FUN_08570370");
    void requestDmLastDestinationsGet(int *destId) __asm__("FUN_085703e8");
    void requestDmFlaggedDestinationsDelete(int *destId) __asm__("FUN_085704d0");
    void requestDmFlaggedDestinationsGet(int *destId) __asm__("FUN_08570548");
    void requestRouteAction(int *param) __asm__("FUN_08570ca4");
    void requestGetDatabaseInformation(int *param) __asm__("FUN_0856fa88");
    void requestSubHandler(int *param) __asm__("FUN_08571b20");
    void requestDmLastDestinationsDeleteAll() __asm__("FUN_08570300");
    void requestDmFlaggedDestinationsDeleteAll() __asm__("FUN_08570460");
};

void CSPHNavAudiNG3Impl::requestDmLastDestinationsDelete(int *destId)
{
    CHBTrace trace(&kNavDestMgrTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgDmLastDestDelete, *destId);
    char *self = (char *)this;
    char *p = self ? self + 0x76c : 0;
    navDmLastDestDelete(*(int *)(self + 0x914), p, *destId);
}

void CSPHNavAudiNG3Impl::requestDmLastDestinationsGet(int *destId)
{
    CHBTrace trace(&kNavDestMgrTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgDmLastDestGet, *destId);
    char *self = (char *)this;
    char *p = self ? self + 0x76c : 0;
    navDmLastDestGet(*(int *)(self + 0x914), p, *destId);
}

void CSPHNavAudiNG3Impl::requestDmFlaggedDestinationsDelete(int *destId)
{
    CHBTrace trace(&kNavDestMgrTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgDmFlaggedDestDelete, *destId);
    char *self = (char *)this;
    char *p = self ? self + 0x76c : 0;
    navDmFlaggedDestDelete(*(int *)(self + 0x914), p, *destId);
}

void CSPHNavAudiNG3Impl::requestDmFlaggedDestinationsGet(int *destId)
{
    CHBTrace trace(&kNavDestMgrTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgDmFlaggedDestGet, *destId);
    char *self = (char *)this;
    char *p = self ? self + 0x76c : 0;
    navDmFlaggedDestGet(*(int *)(self + 0x914), p, *destId);
}

void CSPHNavAudiNG3Impl::requestRouteAction(int *param)
{
    CHBTrace trace(&kNavRouteTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgRouteRequest, *param);
    char *self = (char *)this;
    char *p = self ? self + 0x76c : 0;
    navRouteAction(*(int *)(self + 0x914), p, *param);
}

void CSPHNavAudiNG3Impl::requestGetDatabaseInformation(int *param)
{
    CHBTrace trace(&kNavDbInfoTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgGetDbInfo, *param);
    navGetDatabaseInformation((char *)this + 0x1340, param);
}

void CSPHNavAudiNG3Impl::requestSubHandler(int *param)
{
    CHBTrace trace(&kNavSubHandlerTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgSubHandler, *param);
    navForwardSubHandler((char *)this + 0xd88, param);
}

void CSPHNavAudiNG3Impl::requestDmLastDestinationsDeleteAll()
{
    CHBTrace trace(&kNavDestMgrTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgDmLastDestDeleteAll);
    char *self = (char *)this;
    char *p = self ? self + 0x76c : 0;
    navDmLastDestDeleteAll(*(int *)(self + 0x914), p);
}

void CSPHNavAudiNG3Impl::requestDmFlaggedDestinationsDeleteAll()
{
    CHBTrace trace(&kNavDestMgrTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgDmFlaggedDestDeleteAll);
    char *self = (char *)this;
    char *p = self ? self + 0x76c : 0;
    navDmFlaggedDestDeleteAll(*(int *)(self + 0x914), p);
}
