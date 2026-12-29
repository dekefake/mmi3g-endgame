/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo kTmcCmdResultTrace __asm__("d_09ce1600");
extern const char kMsgTmcCmdResult[] __asm__("s_0957b134");
void onTmcACLineCommandResult(char *self, int *res) __asm__("FUN_085ac304");
void onTmcACLineCommandResult(char *self, int *res)
{
    CHBTrace trace(&kTmcCmdResultTrace);
    trace.info(kMsgTmcCmdResult, *res + 17);
}

extern const CHBTraceInfo kNavUpdateReadFailTrace __asm__("d_09ce0e14");
extern const char kMsgNavUpdateReadFail[] __asm__("s_0956e8e4");
void navUpdateReadIntFailed(char *self, int type) __asm__("FUN_08589240");
void navUpdateReadIntFailed(char *self, int type)
{
    CHBTrace trace(&kNavUpdateReadFailTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgNavUpdateReadFail, type);
}

extern const CHBTraceInfo kTmcShmReadFailTrace __asm__("d_09ce15e8");
extern const char kMsgTmcShmReadFail[] __asm__("s_0957b04c");
void tmcShmReadIntFailed(char *self, int type) __asm__("FUN_085abe50");
void tmcShmReadIntFailed(char *self, int type)
{
    CHBTrace trace(&kTmcShmReadFailTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgTmcShmReadFail, type);
}

extern const CHBTraceInfo kNavImplForwardTrace __asm__("d_09ce09a8");
void forwardNavSubRequest(char *sub, int arg) __asm__("FUN_08585a58");
void navAudiNG3ForwardRequest(char *self, int arg) __asm__("FUN_08570ea0");
void navAudiNG3ForwardRequest(char *self, int arg)
{
    CHBTrace trace(&kNavImplForwardTrace);
    forwardNavSubRequest(self + 0x930, arg);
}

void initNavTempMsg(char *tmp, int payload) __asm__("FUN_08574968");
void sendNavTempMsg(char *sub, char *tmp) __asm__("FUN_0858e6d4");
void destroyNavTempMsg(char *tmp) __asm__("FUN_085741c4");
void navAudiNG3DispatchTempMsg(char *self, int msg) __asm__("FUN_085749c8");
void navAudiNG3DispatchTempMsg(char *self, int msg)
{
    char tmp[48];
    initNavTempMsg(tmp, msg + 20);
    sendNavTempMsg(self + 0x1340, tmp);
    destroyNavTempMsg(tmp);
}

int navListGetAt(int *list, int index) __asm__("FUN_080c0d7c");
int navListGetSafe(int *list, int index) __asm__("FUN_08574314");
int navListGetSafe(int *list, int index)
{
    if (index >= *list)
        return 0;
    return navListGetAt(list, index);
}

void destroyNavMemberA(char *p) __asm__("FUN_0808588c");
void destroyNavBase(char *p) __asm__("FUN_0855e270");
void destroyNavController(char *self) __asm__("FUN_085746ac");
void destroyNavController(char *self)
{
    destroyNavMemberA(self + 104);
    destroyNavBase(self);
}

void initNavSubMember(char *p) __asm__("FUN_08343ed8");
void initNavEntryWithId(int *self, int id) __asm__("FUN_085984c0");
void initNavEntryWithId(int *self, int id)
{
    initNavSubMember((char *)(self + 1));
    *self = id;
}

void initTmcItemBase(int *self) __asm__("FUN_0805f2ec");
void initTmcItemWithType(int *self, int type) __asm__("FUN_08558ed0");
void initTmcItemWithType(int *self, int type)
{
    initTmcItemBase(self);
    self[4] = type;
}

void initMapItemBase(int *self) __asm__("FUN_08099b5c");
void initMapItemWithType(int *self, int type) __asm__("FUN_085ad2a4");
void initMapItemWithType(int *self, int type)
{
    initMapItemBase(self);
    self[4] = type;
}

void copyNavQuadWords(int *src, int *dst) __asm__("FUN_085ccf24");
void copyNavQuadWords(int *src, int *dst)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
}

char *getNavSubObjectA80(char *self) __asm__("FUN_08593674");
char *getNavSubObjectA80(char *self)
{
    return self + 0xa80;
}

void initNavTripleTail(int *tail) __asm__("FUN_08570000");
void initNavTripleRecord(int *self) __asm__("FUN_08570018");
void initNavTripleRecord(int *self)
{
    self[0] = 0;
    self[1] = 0;
    self[2] = 0;
    initNavTripleTail(self + 3);
}
