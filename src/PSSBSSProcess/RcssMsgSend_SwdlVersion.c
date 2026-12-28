/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int StringList_Append(void *list, void *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int RemoteCtrl_SendGcfMsg(struct RcssSrv *s, void *gcf) __asm__("FUN_080fd3e0");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RcssMsgSend_SwdlVersion(struct RcssSrv *s, void *gcf, struct SwdlVersion *v) __asm__("FUN_08113610");

int RcssMsgSend_SwdlVersion(struct RcssSrv *s, void *gcf, struct SwdlVersion *v)
{
    int ok = 1;
    void *ids = 0;
    void *names = 0;
    void *vers = 0;
    unsigned int i;

    if (s == 0)
        return 0;
    if (gcf == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlVersion: ERROR: GCF structure is NULL!");
        ok = 0;
    } else {
        if (GCFStruct_InitListFV(&ids, "mod_id") != 0
            || GCFStruct_InitListFV(&names, "mod_name") != 0
            || GCFStruct_InitListFV(&vers, "app_ver") != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlVersion: Error creating list!");
            ok = 0;
        } else {
            for (i = 0; i < 7; i++) {
                if (StarRec_PAL_strlen(v->mod[i].name) != 0) {
                    if (GCFStruct_AppendIntListFV(ids, v->mod[i].id) != 0
                        || StringList_Append(names, v->mod[i].name) != 0
                        || GCFStruct_AppendIntListFV(vers, v->mod[i].ver) != 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgSend_SwdlVersion: Error appending data to list!");
                        ok = 0;
                    }
                }
            }
        }
        if (ok != 0) {
            if (v->ecu_origin_hw == 0 && v->supp_id_hw == 0 && v->diag_ver_hw == 0 && v->reserved_hw == 0
                && v->no_modules_sw == 0 && v->ecu_origin_sw == 0 && v->supp_id_sw == 0
                && v->diag_ver_sw == 0 && v->reserved_sw == 0) {
                if (GCFStruct_AppendIntFV(gcf, "protocol", v->protocol) != 0
                    || GCFStruct_AppendStringFV(gcf, "sys_name", v->sys_name) != 0
                    || GCFStruct_AppendStringFV(gcf, "hw_num", v->hw_num) != 0
                    || GCFStruct_AppendStringFV(gcf, "hw_ver", v->hw_ver) != 0
                    || GCFStruct_AppendStringFV(gcf, "sw_num", v->sw_num) != 0
                    || GCFStruct_AppendStringFV(gcf, "sw_ver", v->sw_ver) != 0
                    || GCFStruct_AppendStringFV(gcf, "ser_num", v->ser_num) != 0
                    || GCFStruct_AppendStringFV(gcf, "spare_part_num", v->spare_part_num) != 0
                    || GCFStruct_AppendStringFV(gcf, "info", v->info) != 0
                    || GCFStruct_AppendFV(gcf, ids) != 0
                    || GCFStruct_AppendFV(gcf, names) != 0
                    || GCFStruct_AppendFV(gcf, vers) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlVersion: Error appending data!");
                    ok = 0;
                }
            } else {
                if (GCFStruct_AppendIntFV(gcf, "protocol", v->protocol) != 0
                    || GCFStruct_AppendStringFV(gcf, "sys_name", v->sys_name) != 0
                    || GCFStruct_AppendIntFV(gcf, "ecu_origin_hw", v->ecu_origin_hw) != 0
                    || GCFStruct_AppendIntFV(gcf, "supp_id_hw", v->supp_id_hw) != 0
                    || GCFStruct_AppendIntFV(gcf, "diag_ver_hw", v->diag_ver_hw) != 0
                    || GCFStruct_AppendIntFV(gcf, "reserved_hw", v->reserved_hw) != 0
                    || GCFStruct_AppendStringFV(gcf, "hw_ver_hw", v->hw_ver_hw) != 0
                    || GCFStruct_AppendStringFV(gcf, "sw_ver_hw", v->sw_ver_hw) != 0
                    || GCFStruct_AppendStringFV(gcf, "part_no_hw", v->part_no_hw) != 0
                    || GCFStruct_AppendIntFV(gcf, "no_modules_sw", v->no_modules_sw) != 0
                    || GCFStruct_AppendIntFV(gcf, "ecu_origin_sw", v->ecu_origin_hw) != 0
                    || GCFStruct_AppendIntFV(gcf, "supp_id_sw", v->supp_id_sw) != 0
                    || GCFStruct_AppendIntFV(gcf, "diag_ver_sw", v->diag_ver_sw) != 0
                    || GCFStruct_AppendIntFV(gcf, "reserved_sw", v->reserved_sw) != 0
                    || GCFStruct_AppendStringFV(gcf, "sw_ver_sw", v->sw_ver_sw) != 0
                    || GCFStruct_AppendStringFV(gcf, "part_no_sw", v->part_no_sw) != 0
                    || GCFStruct_AppendStringFV(gcf, "info", v->info) != 0
                    || GCFStruct_AppendFV(gcf, ids) != 0
                    || GCFStruct_AppendFV(gcf, names) != 0
                    || GCFStruct_AppendFV(gcf, vers) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlVersion: Error appending data!");
                    ok = 0;
                }
            }
        }
        if (ok != 0 && RemoteCtrl_SendGcfMsg(s, gcf) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SwdlVersion: Unable to send response message!");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    if (gcf != 0)
        GCFStruct_FreeGCFStruct(gcf);
    return 0;
}
