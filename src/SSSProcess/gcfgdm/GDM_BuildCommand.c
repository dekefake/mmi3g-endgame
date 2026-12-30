/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_BuildCommand(struct Gdm *g, const char *from, char **out, enum GdmCmd *kind, int *slot, int *dslot)
{
    int ret = 0;
    int id = 0;
    int s = 0;
    void *target = 0;
    int r;
    int send;

    if (g == 0 || from == 0 || out == 0 || kind == 0 || slot == 0 || dslot == 0)
        return 7;
    *out = 0;
    *kind = GDM_CMD_CALL;
    *slot = -1;
    r = GdmRes_Lookup(g->res, &target, &s, &id);
    if (r != 0) {
        GDM_SetLastError(g, r, 2);
        *kind = GDM_CMD_NONE;
        return 12;
    }
    *slot = s;
    *dslot = -1;
    if (GdmDb_GetF20(g->db) == id) {
        *kind = GDM_CMD_END;
        send = 0;
        *out = 0;
    } else if (GdmDb_GetAbortCall(g->db) == id) {
        *kind = GDM_CMD_ABORT;
        send = 1;
    } else if (GdmDb_GetF28(g->db) == id) {
        *kind = GDM_CMD_RESET;
        send = 0;
        *out = 0;
    } else if (GdmDb_GetDebugCall(g->db) == id) {
        *kind = GDM_CMD_DEBUG;
        *dslot = GdmDb_GetSlot(g->db, id);
        send = 1;
    } else {
        *kind = GDM_CMD_CALL;
        *dslot = GdmDb_GetSlot(g->db, id);
        send = 1;
    }
    if (send == 1) {
        if (*kind == GDM_CMD_ABORT)
            ret = GDM_BuildAbort(out, g->db, from, target);
        else
            ret = GDM_BuildCall(out, g->db, id, s, from, target);
        if (ret != 0) {
            GDM_SetLastError(g, ret, 3);
            return 25;
        }
    }
    return 0;
}
