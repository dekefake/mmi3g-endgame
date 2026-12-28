/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "gcfgdm.h"

struct GdmChanOps {
    void *call;
    void *recv;
    void *send;
    void *timer;
    struct GdmData *ctx;
};

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
int MsgQueue_Init(void **queue, int size);
int GCFParse_Init(void **parser);
int StarRec_PAL_ThreadCreate(void *thread, void *(*fn)(void *), void *arg);
int GcfGdmData_Create(struct GdmData **d) __asm__("FUN_0804dd7c");
int GcfGdmData_StartThread(struct GdmData *d, const char *name) __asm__("FUN_0804e70c");
int GcfGdmData_SetName(struct GdmData *d, void *name) __asm__("FUN_0804ef50");
int GcfGdmData_SetEntries(struct GdmData *d, void *v) __asm__("FUN_0804e030");
int GcfGdmData_SetStates(struct GdmData *d, void *v) __asm__("FUN_0804e0d4");
int GcfGdmData_SetQueue(struct GdmData *d, void *v) __asm__("FUN_0804e5c4");
int GcfGdmData_SetReplyQueue(struct GdmData *d, void *v) __asm__("FUN_0804e668");
int GcfGdmData_SetParser(struct GdmData *d, void *v) __asm__("FUN_0804e8f4");
int GcfGdmData_SetF52(struct GdmData *d, void *v) __asm__("FUN_0804e9a4");
int GcfGdmData_GetThread(struct GdmData *d, void **out) __asm__("FUN_0804e76c");
int GcfGdmData_SetState(struct GdmData *d, int v) __asm__("FUN_0804e120");
void *GcfGdm_ChanThread(void *arg) __asm__("FUN_0804ce84");
int GcfGdm_ChanCall() __asm__("FUN_0804b7b0");
int GcfGdm_ChanRecv() __asm__("FUN_0804b840");
int GcfGdm_ChanSend() __asm__("FUN_0804bac8");
int GcfGdm_ChanTimer() __asm__("FUN_0804ba84");

int GcfGdm_ChanDeInit() __asm__("FUN_0804b700");
int GcfGdm_ChanNotSupported() __asm__("FUN_0804b7a0");
int GcfGdm_ChanStart() __asm__("FUN_0804b7ec");
int GcfGdm_ChanStop() __asm__("FUN_0804b820");
int GcfGdm_ChanOk() __asm__("FUN_0804b874");
int GcfGdm_ChanNotSupported2() __asm__("FUN_0804b884");
int GcfGdm_ChanRegister() __asm__("FUN_0804b894");
int GcfGdm_ChanNotSupported3() __asm__("FUN_0804bab8");
int GcfGdm_ChanNotSupported4() __asm__("FUN_0804bb04");
int GcfGdm_ChanReinit() __asm__("FUN_0804bc98");
int GcfGdm_ChanDispatch() __asm__("FUN_0804bd50");
int GcfGdm_ChanCtrl() __asm__("FUN_0804bfb0");

struct GdmRegistration {
    const char *name;
    const char *text;
};

struct GdmRegistration gdm_registrations[10] = {
    { "REGS",
        "GCF_Version='1.0' INFO='GDMService: Harman/Becker Automotive Systems GmbH ID_GCFGDM=1.1.2' "
        "VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={gddname:STRING='%GDD', "
        "gdbname:STRING='%GDB', timeout:INT=-1};" },
    { "svc_name", "PARAMS={} RESULTS={};" },
    { "GDM_RUN", "PARAMS={gddname:STRING, gdbname:STRING, timeout:INT} RESULTS={error:[OK,ERROR]};" },
    { "GDM_DEBUG_RUN", "PARAMS={gddname:STRING, gdbname:STRING, timeout:INT} RESULTS={error:[OK,ERROR]};" },
    { "GDM_SetBreakpoint", "PARAMS={positions:LIST(1) OF INT} RESULTS={error:[OK,ERROR]};" },
    { "GDM_DelBreakpoint", "PARAMS={positions:LIST(1) OF INT} RESULTS={error:[OK,ERROR]};" },
    { "GDM_GetVariable",
        "PARAMS={scope:[GLOBAL,DIALOG,STEP,EVENT,FUNCTION], position:INT, type:INT} RESULTS={value:SEQUENCE,"
        "error:[OK,ERROR]};" },
    { "GDM_GetVersion",
        "PARAMS={} RESULTS={def_version_list: LIST(2) OF STRING, need_version_list:LIST(2) OF STRING, "
        "getversion_error:[SSS_OK,SSS_ERROR,SSS_TIMEOUT]};" },
    { "GDM_GetDlgVerInfo",
        "PARAMS={gddname:STRING} RESULTS={def_version_list: LIST(2) OF STRING, need_version_list:LIST(2) OF STRING, "
        "getversion_error:[SSS_OK,SSS_ERROR,SSS_TIMEOUT]};" },
    { "REGF", ";" },
};

struct GdmState gdm_states[3] = {
    { GcfGdm_ChanStart, GcfGdm_ChanNotSupported2, GcfGdm_ChanNotSupported4, GcfGdm_ChanNotSupported3,
        GcfGdm_ChanDeInit },
    { GcfGdm_ChanStop, GcfGdm_ChanRegister, GcfGdm_ChanCtrl, GcfGdm_ChanReinit, GcfGdm_ChanDeInit },
    { GcfGdm_ChanStop, GcfGdm_ChanOk, GcfGdm_ChanDispatch, GcfGdm_ChanReinit, GcfGdm_ChanNotSupported },
};

int GcfGdm_ChanCreate(struct GdmChanOps **out, void *name) __asm__("FUN_0804c0f4");

int GcfGdm_ChanCreate(struct GdmChanOps **out, void *name)
{
    struct GdmData *d = 0;
    void *parser = 0;
    void *parser2 = 0;
    void *queue = 0;
    void *reply = 0;
    void *thread = 0;
    struct GdmChanOps *c;

    if (out == 0)
        return 1;
    *out = internStarRec_PAL_calloc(1, 20);
    if (*out == 0)
        return 3;
    GcfGdmData_Create(&d);
    GcfGdmData_StartThread(d, "gcfgdm_channel_thread");
    GcfGdmData_SetName(d, name);
    GcfGdmData_SetEntries(d, gdm_registrations);
    GcfGdmData_SetStates(d, gdm_states);
    (*out)->ctx = d;
    if (MsgQueue_Init(&queue, 50) != 0)
        return 4;
    GcfGdmData_SetQueue(d, queue);
    if (MsgQueue_Init(&reply, 50) != 0)
        return 4;
    GcfGdmData_SetReplyQueue(d, reply);
    if (GCFParse_Init(&parser) != 0)
        return 4;
    GcfGdmData_SetParser(d, parser);
    if (GCFParse_Init(&parser2) != 0)
        return 4;
    GcfGdmData_SetF52(d, parser2);
    GcfGdmData_GetThread(d, &thread);
    if (StarRec_PAL_ThreadCreate(thread, GcfGdm_ChanThread, *out) != 0)
        return 4;
    c = *out;
    c->call = GcfGdm_ChanCall;
    c->recv = GcfGdm_ChanRecv;
    c->send = GcfGdm_ChanSend;
    c->timer = GcfGdm_ChanTimer;
    GcfGdmData_SetState(d, 0);
    return 0;
}
