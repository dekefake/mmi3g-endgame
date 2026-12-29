/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

void *stringpool_new(void);
const char *stringpool_add(void *pool, const char *s);
void stringpool_free(void *pool);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n);

static inline int GDM_ParseScope(const char *s, unsigned int *scope)
{
    int ret = 0;

    if (s == 0)
        ret = 7;
    else if (StarRec_PAL_strncmp("GLOBAL", s, 6) == 0)
        *scope = 0;
    else if (StarRec_PAL_strncmp("DIALOG", s, 6) == 0)
        *scope = 1;
    else if (StarRec_PAL_strncmp("STEP", s, 4) == 0)
        *scope = 2;
    else if (StarRec_PAL_strncmp("EVENT", s, 5) == 0)
        *scope = 3;
    else if (StarRec_PAL_strncmp("FUNCTION", s, 8) == 0)
        *scope = 4;
    return ret;
}

int GDM_GetVariable(struct Gdm *g, const char *msg, char **out)
{
    struct GCFStruct *gcf = 0;
    struct GCFFV *node = 0;
    void *pool = 0;
    unsigned int scope = 0;
    int type = 0;
    struct GdmResValue *var = 0;
    int ret = 0;
    char *reply = 0;
    int position;
    const char *status;

    if (g == 0 || msg == 0 || out == 0 || *out != 0) {
        ret = 7;
    } else if (GCFParse_Parse(g->parser, msg, &gcf) != 0) {
        ret = 18;
    } else {
        pool = stringpool_new();
        if (pool == 0) {
            ret = 1;
        } else {
            if (GdmDb_GetDebugCall(g->db) < 0) {
                ret = 10;
            } else if (GCFStruct_GetNextFV4Name(gcf->values, "scope", &node) != 0 || node == 0) {
                ret = 19;
            } else if (node->type != 1) {
                GDM_SetError(g, "scope");
                GDM_SetLastError(g, 21, 0);
                ret = 18;
            } else if (GDM_ParseScope(node->value.text, &scope) != 0) {
                GDM_SetError(g, node->name);
                GDM_AppendError(g, " invalid value->");
                GDM_AppendError(g, node->value.text);
                GDM_SetLastError(g, 21, 0);
                ret = 18;
            } else {
                node = 0;
                if (GCFStruct_GetNextFV4Name(gcf->values, "position", &node) != 0 || node == 0) {
                    ret = 19;
                } else if (node->type != 3) {
                    GDM_SetError(g, "position");
                    GDM_SetLastError(g, 21, 0);
                    ret = 18;
                } else {
                    position = node->value.number;
                    node = 0;
                    if (GCFStruct_GetNextFV4Name(gcf->values, "type", &node) != 0 || node == 0) {
                        ret = 19;
                    } else if (node->type != 3) {
                        GDM_SetError(g, "type");
                        GDM_SetLastError(g, 21, 0);
                        ret = 18;
                    } else {
                        type = node->value.number;
                        if (GdmRes_GetVar(g->res, scope, position, &var) != 0)
                            ret = 17;
                    }
                }
            }
            if (ret != 0)
                status = stringpool_add(pool, "ERROR");
            else
                status = stringpool_add(pool, "OK");
            if (GDM_BuildVariableReply(&reply, g->db, gcf, var, type, status) != 0) {
                ret = 25;
            } else {
                *out = reply;
                reply = 0;
            }
            if (reply != 0 && GCFCreator_FreeGCFMsg(reply) != 0)
                ret = 25;
            stringpool_free(pool);
        }
        if (GCFParse_FreeGCFStruct(g->parser, gcf) != 0)
            ret = 20;
    }
    return ret;
}
