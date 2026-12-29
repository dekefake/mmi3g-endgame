/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
int MsgQueue_Init(void **queue, int size);
int StarRec_PAL_ThreadCreate(void *thread, void *(*fn)(void *), void *arg);

struct GdmEntry gdm_registrations[10] = {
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

int GcfGdm_ChanCreate(struct GdmChan **out, char **name)
{
    struct GdmData *d = 0;
    void *parser = 0;
    void *parser2 = 0;
    void *queue = 0;
    void *reply = 0;
    void *thread = 0;
    struct GdmChan *c;

    if (out == 0)
        return 1;
    *out = internStarRec_PAL_calloc(1, sizeof(**out));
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
    GcfGdmData_SetThreadParser(d, parser2);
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
