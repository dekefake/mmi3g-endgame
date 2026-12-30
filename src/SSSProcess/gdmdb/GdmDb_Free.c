/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

void internStarRec_PAL_free(void *p);
void mempool_freepool(void *pool);
void stringpool_free(void *pool);

int GdmDb_Free(struct GdmDb **pdb)
{
    struct GdmDb *db;
    int i;

    if (pdb == 0 || *pdb == 0)
        return 2;
    db = *pdb;
    *pdb = 0;

    if (db->calls != 0) {
        for (i = 0; i < db->n_calls; i++) {
            if (db->calls[i] != 0) {
                if (db->calls[i]->fields != 0) {
                    internStarRec_PAL_free(db->calls[i]->fields);
                    db->calls[i]->fields = 0;
                }
                if (db->calls[i]->params != 0) {
                    internStarRec_PAL_free(db->calls[i]->params);
                    db->calls[i]->params = 0;
                }
            }
        }
        internStarRec_PAL_free(db->calls);
        db->calls = 0;
    }
    if (db->addrs != 0) {
        for (i = 0; i < db->n_addrs; i++) {
            if (db->addrs[i] != 0 && db->addrs[i]->items != 0) {
                internStarRec_PAL_free(db->addrs[i]->items);
                db->addrs[i]->items = 0;
            }
        }
        internStarRec_PAL_free(db->addrs);
        db->addrs = 0;
    }
    if (db->names != 0) {
        for (i = 0; i < db->n_names; i++) {
            if (db->names[i] != 0 && db->names[i]->items != 0) {
                internStarRec_PAL_free(db->names[i]->items);
                db->names[i]->items = 0;
            }
        }
        internStarRec_PAL_free(db->names);
        db->names = 0;
    }
    if (db->vars != 0) {
        for (i = 0; i < db->n_vars; i++) {
            if (db->vars[i] != 0 && db->vars[i]->enums != 0) {
                internStarRec_PAL_free(db->vars[i]->enums);
                db->vars[i]->enums = 0;
            }
        }
        internStarRec_PAL_free(db->vars);
        db->vars = 0;
    }
    if (db->cmds != 0) {
        for (i = 0; i < db->n_cmds; i++) {
            if (db->cmds[i] != 0 && db->cmds[i]->items != 0) {
                internStarRec_PAL_free(db->cmds[i]->items);
                db->cmds[i]->items = 0;
            }
        }
        internStarRec_PAL_free(db->vars);
        db->vars = 0;
        internStarRec_PAL_free(db->cmds);
        db->cmds = 0;
    }
    if (db->mem != 0) {
        mempool_freepool(db->mem);
        db->mem = 0;
    }
    if (db->strings != 0) {
        stringpool_free(db->strings);
        db->strings = 0;
    }
    if (db->events != 0) {
        internStarRec_PAL_free(db->events);
        db->events = 0;
    }
    if (db->ids != 0) {
        internStarRec_PAL_free(db->ids);
        db->ids = 0;
    }
    if (db->enums != 0) {
        internStarRec_PAL_free(db->enums);
        db->enums = 0;
    }
    if (db->f128 != 0) {
        internStarRec_PAL_free(db->f128);
        db->f128 = 0;
    }
    if (db->dialogs != 0) {
        internStarRec_PAL_free(db->dialogs);
        db->dialogs = 0;
    }
    if (db->grammars != 0) {
        internStarRec_PAL_free(db->grammars);
        db->grammars = 0;
    }
    internStarRec_PAL_free(db);
    return 0;
}
