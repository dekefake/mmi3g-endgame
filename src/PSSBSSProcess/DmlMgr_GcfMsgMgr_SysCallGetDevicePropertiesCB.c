/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dmldevlist.h"

struct DmlMgr {
    void *owner;
    void *cfg;
    struct DmlMgrDeviceList *devList;
    char pad0c[0x18 - 0x0c];
    char seAddr[18];
    char pad2a[0x2c - 0x2a];
    unsigned int seCount;
    char pad30[0x3c - 0x30];
    unsigned int seMax;
};

struct DmlMgr_propertiesCtx {
    struct DmlMgr *m;
    void *req;
    char addr[18];
    char service[18];
};

struct DmlMgr_vendor {
    const char *name;
    char (*prefixes)[9];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *resp, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StringList_Append(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");
int DmlMgr_Common_SysCallResp(struct DmlMgr *m, void *resp, const char *name, const char *value) __asm__("FUN_0804bb1c");
int sDmlMgr_IdentifyDevice(struct DmlMgr *m, const char *addr, const char *service, struct DmlMgrDevice **dev,
                           struct DmlMgrModelInfo **info) __asm__("FUN_0804a190");

extern struct DmlMgr_vendor dml_vendors[] __asm__("d_0839ed2c");
extern struct DmlMgrDevice dml_unknownDevice __asm__("d_083d37b0");

static void sDmlMgr_IdentifyVendorByBTAdr(struct DmlMgr *m, const char *pDeviceAddr, char *pModelData)
{
    int again = 1;
    unsigned int i;
    unsigned int j;
    int more;

    if (m == 0)
        ;
    else if (pDeviceAddr == 0)
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_IdentifyVendorByBTAdr(), invalid parameter \"pDeviceAddr\".");
    else if (pModelData == 0)
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_IdentifyVendorByBTAdr(), invalid parameter \"pModelData\".");
    else {
        i = 0;
        while (again) {
            if (dml_vendors[i].name != 0) {
                more = 1;
                j = 0;
                while (more) {
                    if (StarRec_PAL_strlen(dml_vendors[i].prefixes[j]) != 0) {
                        if (StarRec_PAL_strncmp(dml_vendors[i].prefixes[j], pDeviceAddr,
                                                StarRec_PAL_strlen(dml_vendors[i].prefixes[j])) == 0) {
                            more = 0;
                            again = 0;
                            StarRec_PAL_strncpy(pModelData, dml_vendors[i].name, 127);
                        }
                        j++;
                    } else
                        more = 0;
                }
                i++;
            } else
                again = 0;
        }
    }
}

void DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(void *arg, int status) __asm__("FUN_0804a6d4");

void DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(void *arg, int status)
{
    struct DmlMgr_propertiesCtx *ctx = arg;
    int err = 0;
    int found;
    void *serviceList = 0;
    const char *result = "DML_MGR_OK";
    void *featureList = 0;
    struct DmlMgrDevice *dev = 0;
    struct DmlMgrModelInfo *info = 0;
    int r;
    unsigned int i;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            r = DmlMgrDeviceList_Get(ctx->m->devList, ctx->addr, &dev);
            if (r == 0)
                r = DmlMgrDeviceList_FindModel(dev, ctx->service, &info);
            else
                dev = 0;
            if (r == 0) {
                found = 1;
                if (StarRec_PAL_strcmp(info->model, "DML_MODEL_UNDEFINED") == 0) {
                    if (sDmlMgr_IdentifyDevice(ctx->m, ctx->addr, ctx->service, &dev, &info) != 1) {
                        dev = &dml_unknownDevice;
                        info = &dml_unknownDevice.models[0].info;
                    }
                }
            } else {
                found = sDmlMgr_IdentifyDevice(ctx->m, ctx->addr, ctx->service, &dev, &info);
                if (found != 1) {
                    dev = &dml_unknownDevice;
                    info = &dml_unknownDevice.models[0].info;
                }
            }
            if (found == 1)
                dev->age = 0;
            if (StarRec_PAL_strcmp(info->model, "PHONE_MODEL_UNDEFINED") == 0
                && StarRec_PAL_strcmp(info->vendor, "PHONE_VENDOR_UNDEFINED") == 0) {
                sDmlMgr_IdentifyVendorByBTAdr(ctx->m, ctx->addr, info->vendor);
                if (ctx->m->seMax != 0 && StarRec_PAL_strcmp("PHONE_VENDOR_SONYERICSSON", info->vendor) == 0) {
                    if (ctx->m->seCount == 0) {
                        StarRec_PAL_strcpy(ctx->m->seAddr, ctx->addr);
                        ctx->m->seCount++;
                        found = 0;
                    } else if (StarRec_PAL_strcmp(ctx->addr, ctx->m->seAddr) == 0) {
                        ctx->m->seCount++;
                        if (ctx->m->seMax < ctx->m->seCount) {
                            ctx->m->seCount = 0;
                            found = 1;
                        } else
                            found = 0;
                    } else {
                        StarRec_PAL_strcpy(ctx->m->seAddr, ctx->addr);
                        ctx->m->seCount = 1;
                        found = 0;
                    }
                }
            }
            if (GCFStruct_AppendStringFV(ctx->req, "manufacturer", info->vendor) != 0) {
                err = 1;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call GCFStruct_AppendStringFV() failed");
            }
            if (err == 0) {
                if (GCFStruct_AppendStringFV(ctx->req, "model", info->model) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call GCFStruct_AppendStringFV() failed");
                }
                if (err == 0) {
                    if (GCFStruct_AppendStringFV(ctx->req, "version", info->version) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call GCFStruct_AppendStringFV() failed");
                    }
                    if (err == 0) {
                        if (GCFStruct_InitListFV(&serviceList, "service_list") != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(ctx->m->owner,
                                "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call GCFStruct_InitFV() failed");
                        } else {
                            for (i = 0; i < dev->nModels; i++) {
                                if (StringList_Append(serviceList, dev->models[i].name) != 0) {
                                    err = 1;
                                    i = dev->nModels;
                                    CDispatcher_SendError2Router(ctx->m->owner,
                                        "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call GCFStruct_AppendStringListFV() failed");
                                }
                            }
                            if (err == 0) {
                                if (GCFStruct_AppendFV(ctx->req, serviceList) != 0) {
                                    err = 1;
                                    GCFStruct_FreeFV(serviceList);
                                    CDispatcher_SendError2Router(ctx->m->owner,
                                        "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call GCFStruct_AppendFV() failed");
                                }
                            } else
                                GCFStruct_FreeFV(serviceList);
                        }
                        if (err == 0) {
                            if (GCFStruct_InitListFV(&featureList, "feature_list") != 0) {
                                err = 1;
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call GCFStruct_InitFV() failed");
                            } else {
                                for (i = 0; i < dev->nServices; i++) {
                                    if (StringList_Append(featureList, dev->services[i]) != 0) {
                                        err = 1;
                                        i = dev->nServices;
                                        CDispatcher_SendError2Router(ctx->m->owner,
                                            "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call GCFStruct_AppendStringListFV() failed");
                                    }
                                }
                                if (err == 0) {
                                    if (GCFStruct_AppendFV(ctx->req, featureList) != 0) {
                                        err = 1;
                                        GCFStruct_FreeFV(featureList);
                                        CDispatcher_SendError2Router(ctx->m->owner,
                                            "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call GCFStruct_AppendFV() failed");
                                    }
                                } else
                                    GCFStruct_FreeFV(featureList);
                            }
                        }
                    }
                }
            }
            if (found != 1 || err != 0)
                result = "DML_MGR_ERROR";
            if (GCFStruct_AppendIdentFV(ctx->req, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(ctx->req);
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call GCFStruct_AppendIdentFV() failed");
            } else if (CDispatcher_SendGCFStruct2Router(ctx->m->owner, ctx->req) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call CDispatcher_SendGCFStruct2Router() failed");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DmlMgr_Common_SysCallResp(ctx->m, ctx->req, "result", "DML_MGR_ERROR") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), function call DmlMgr_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), system call DmlMgr_GetDeviceProperties aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DmlMgr_GcfMsgMgr_SysCallGetDevicePropertiesCB(), system call DmlMgr_GetDeviceProperties discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    internStarRec_PAL_free(ctx);
}
