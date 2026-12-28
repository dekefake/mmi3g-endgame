/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_SvcCompParams {
    char *name;
    char *version;
};

struct PCtrl_ServiceData {
    int type;
    char *name;
    char *value;
};

struct PCtrl_Inst {
    int f0;
    char name[0x40];
    int f44;
    char pad48[0x54 - 0x48];
    char phoneName[0x20];
    char phoneAddr[0x20];
    char f94[0x20];
    int modem;
    int fb8;
    int hfp[3];
    int spp[3];
    int sap;
    int nad;
    int fdc;
    int fe0;
    int dun;
    int fe8;
    int fec;
    int sim[2];
    int ff8;
    int ffc;
    int f100;
    int f104;
    int f108[4];
    int f118[4];
    int f128;
    int f12c;
    int f130;
    int f134;
    char addr[0x14];
};

struct PCtrl {
    void *owner;
    struct PCtrl_SvcCompParams *params;
    struct PCtrl_ServiceData *serviceData;
    int f0c;
    int f10;
    int count;
    struct PCtrl_Inst *inst;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void PCtrlDump(struct PCtrl *pc) __asm__("FUN_081414bc");

void PCtrlDump(struct PCtrl *pc)
{
    char buf[512] = "";
    struct PCtrl_ServiceData *sd;
    int idx;
    int i;

    if (pc == 0)
        return;
    StarRec_PAL_sprintf(buf,
        "PCtrlDump[1] pPCtrl=[0x%08X]:[0x%08X]:[0x%08X]:[%02d]:[0x%08X]:[%02d]:[0x%08X]:[0x%08X]:[0x%08X]:[0x%08X]:[%02d]:[%02d]:[%s]",
        pc->owner, pc->params, pc->serviceData, pc->f0c, pc->f10, pc->count,
                        pc->inst, pc->f1c, pc->f20, pc->f24, pc->f28, pc->f2c, pc->f30);
    CDispatcher_SendInfo2Router(pc->owner, buf);
    if (pc->params != 0)
        StarRec_PAL_sprintf(buf, "PCtrlDump[2] pSvcCompParams=[%s]:[%s]", pc->params->name, pc->params->version);
    else
        StarRec_PAL_sprintf(buf, "PCtrlDump[2] pSvcCompParams=[NULL]");
    CDispatcher_SendInfo2Router(pc->owner, buf);
    if (pc->serviceData != 0) {
        sd = pc->serviceData;
        idx = 0;
        do {
            if (sd->type != 0) {
                StarRec_PAL_sprintf(buf, "PCtrlDump[3] pServiceData=[0x%08X]:[index=%d]:[%d]:[%s]:[%s]", sd, idx,
                    sd->type, sd->name, sd->value);
                CDispatcher_SendInfo2Router(pc->owner, buf);
                idx++;
                sd++;
            } else
                sd = 0;
        } while (sd != 0);
    }
    if (pc->inst == 0)
        return;
    for (i = 0; i < pc->count; i++) {
        StarRec_PAL_sprintf(buf,
            "PCtrlDump[4] pInstData[%d]=[%d]:[%s]:{[%d] phone=[%s]:[%s]:[%d] modem=[0x%08X]}:[0x%08X]:[%d]:[%d]:[%d]:[%d]:[%s]",
            i, pc->inst[i].f0, pc->inst[i].name, pc->inst[i].f44,
                            pc->inst[i].phoneAddr, pc->inst[i].phoneName, pc->inst[i].f94, pc->inst[i].modem,
                            pc->inst[i].fb8, pc->inst[i].f104, pc->inst[i].f128, pc->inst[i].f108[0],
                            pc->inst[i].f134, pc->inst[i].addr);
        CDispatcher_SendInfo2Router(pc->owner, buf);
        StarRec_PAL_sprintf(buf,
            "PCtrlDump[4] pInstData[%d]->status={hfp=[%d]:[%d]:[%d]}:{spp=[%d]:[%d]:[%d]}:{sap=[%d]}:{nad=[%d]}:{dun=[%d]}:{sim=[%d]:[%d]}:[%d]",
            i, pc->inst[i].hfp[0], pc->inst[i].hfp[1], pc->inst[i].hfp[2],
                            pc->inst[i].spp[0], pc->inst[i].spp[1], pc->inst[i].spp[2], pc->inst[i].sap,
                            pc->inst[i].nad, pc->inst[i].dun, pc->inst[i].sim[0], pc->inst[i].sim[1],
                            pc->inst[i].ff8);
        CDispatcher_SendInfo2Router(pc->owner, buf);
    }
}
