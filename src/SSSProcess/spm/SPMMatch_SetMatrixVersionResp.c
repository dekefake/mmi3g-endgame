/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "match.h"

struct GCFListFV {
    int f0[4];
    int type;
    void *value;
};

struct GCFMessage {
    struct GCFStruct header;
    int f20;
    struct GCFListFV *body;
};

int GCFStruct_InitFV(struct GCFListFV **fv, const char *name);
int GCFStruct_InitListFV(struct GCFListFV **fv, const char *name);
int GCFStruct_AppendFV(void *list, struct GCFListFV *fv);
int GCFStruct_AppendListFV(struct GCFListFV *list, struct GCFListFV *fv);
int GCFStruct_AppendStringListFV(struct GCFListFV *fv, const char *str);
int GCFStruct_setFVValueIdentifier(struct GCFListFV *fv, const char *value);
int GCFStruct_FreeFV(struct GCFListFV *fv);
int SPMMatch_AppendInfo(struct SPMMatcher *matcher, struct GCFListFV *list, int id,
                        const char *name) __asm__("FUN_080797fc");
int SPMMatch_SetMatrixVersionResp(struct SPMMatcher *matcher, int status,
                                  struct GCFMessage *msg) __asm__("FUN_0807f1f4");

int SPMMatch_SetMatrixVersionResp(struct SPMMatcher *matcher, int status, struct GCFMessage *msg)
{
    int err = 0;
    struct GCFListFV *list = 0;
    struct GCFListFV *entry = 0;
    struct GCFListFV *error = 0;
    int ret = 1;

    if (msg == 0 || matcher == 0 || GCFStruct_InitListFV(&list, "def_version_list") != 0)
        ret = 0;
    else
        list->type = 5;
    if (ret == 1 && list != 0) {
        if (status == 6) {
            if (GCFStruct_InitListFV(&entry, 0) != 0) {
                ret = 0;
            } else {
                entry->type = 5;
                entry->value = 0;
                if (GCFStruct_AppendListFV(list, entry) != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(entry);
                    entry = 0;
                }
            }
        } else if (SPMMatch_AppendInfo(matcher, list, 15, "ID_SPMCORE") == 0) {
            ret = 0;
        } else if (SPMMatch_AppendInfo(matcher, list, 16, "ID_SPMMATRIX") == 0) {
            ret = 0;
        } else {
            if (GCFStruct_InitListFV(&entry, 0) != 0)
                ret = 0;
            else
                entry->type = 5;
            if (ret == 1) {
                if (GCFStruct_AppendStringListFV(entry, "ID_SPM") != 0
                    || GCFStruct_AppendStringListFV(entry, "1.3.0") != 0) {
                    GCFStruct_FreeFV(entry);
                    ret = 0;
                    entry = 0;
                } else if (GCFStruct_AppendListFV(list, entry) != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(entry);
                    entry = 0;
                }
            }
        }
    }
    if (ret == 1 && msg != 0) {
        if (GCFStruct_AppendFV(msg, list) != 0)
            ret = 0;
    }
    if (ret == 1) {
        list = 0;
        if (GCFStruct_InitListFV(&list, "need_version_list") != 0)
            ret = 0;
        else
            list->type = 5;
        if (ret == 1 && list != 0) {
            entry = 0;
            if (GCFStruct_InitListFV(&entry, 0) != 0) {
                ret = 0;
            } else {
                entry->type = 5;
                entry->value = 0;
                if (GCFStruct_AppendListFV(list, entry) != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(entry);
                    entry = 0;
                }
            }
        }
    }
    if (ret == 1 && msg != 0) {
        if (GCFStruct_AppendFV(msg, list) != 0)
            ret = 0;
    }
    if (ret == 1) {
        if (GCFStruct_InitFV(&error, "getversion_error") != 0) {
            ret = 0;
        } else {
            switch (status) {
            case 1:
                if (GCFStruct_setFVValueIdentifier(error, "SSS_OK") != 0)
                    ret = 0;
                break;
            case 6:
                if (GCFStruct_setFVValueIdentifier(error, "SSS_ERROR") != 0)
                    ret = 0;
                break;
            default:
                ret = 0;
                break;
            }
            if (ret == 0) {
                GCFStruct_FreeFV(error);
                error = 0;
            }
        }
        if (ret == 1 && msg != 0) {
            if (GCFStruct_AppendFV(msg, error) != 0) {
                ret = 0;
                GCFStruct_FreeFV(error);
                error = 0;
            }
        }
    }
    if (ret != 1 && msg != 0) {
        if (list != 0) {
            GCFStruct_FreeFV(list);
            list = 0;
        }
        if (msg->body != 0) {
            GCFStruct_FreeFV(msg->body);
            msg->body = 0;
        }
    }
    return ret;
}
