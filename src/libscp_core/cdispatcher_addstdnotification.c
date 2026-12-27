#include "scp.h"

typedef struct NotifyEntry {
    unsigned int hash;
    char *name;
    void *cbs;
    int a12;
    struct NotifyEntry *next;
} NotifyEntry;

typedef struct NotifyService {
    unsigned int hash;
    const char *name;
    int a8[2];
    NotifyEntry *lists[4];
} NotifyService;

typedef struct NotifyDispatcher {
    int a0[6];
    int id;
} NotifyDispatcher;

unsigned int sHash_Name(const char *text);
int sHashList4_Find(NotifyDispatcher *d, const char *name, NotifyService **out);
int sHashList_Find(NotifyDispatcher *d, NotifyEntry *list, const char *name, NotifyEntry **out);
int sIdList_Find(NotifyDispatcher *d, void *list, int id, void **out);
int sEntry_Add(NotifyDispatcher *d, void *cb, void *arg, void **list);
int sCDispatcher_AddStdNotificationCb(NotifyDispatcher *d, int type, const char *name, const char *key, void *cb,
                                      void *arg);

int sCDispatcher_AddStdNotificationCb(NotifyDispatcher *d, int type, const char *name, const char *key, void *cb,
                                      void *arg)
{
    NotifyService *svc;
    NotifyEntry *e;
    void *id;
    NotifyEntry *list = NULL;
    int ret = 0;

    svc = NULL;
    e = NULL;
    id = NULL;
    ret = 2;

    if (d == NULL) {
    } else if (name == NULL) {
    } else if (key == NULL) {
    } else if (cb == NULL) {
    } else if (arg == NULL) {
    } else if ((ret = sHashList4_Find(d, name, &svc)) == 0) {
        switch (type) {
        case 1:
            list = svc->lists[0];
            break;
        case 2:
            list = svc->lists[1];
            break;
        case 3:
            list = svc->lists[2];
            break;
        case 4:
            list = svc->lists[3];
            break;
        default:
            ret = 2;
            break;
        }
        if (ret == 0) {
            ret = 3;
            if (list != NULL) {
                ret = sHashList_Find(d, list, key, &e);
            }
            if (ret == 3) {
                ret = 0;
                list = internStarRec_PAL_calloc(1, 20);
                if (list == NULL) {
                    ret = 5;
                } else if ((list->name = internStarRec_PAL_calloc(StarRec_PAL_strlen(key) + 1, 1)) == NULL) {
                    internStarRec_PAL_free(list);
                    ret = 5;
                } else if (sEntry_Add(d, cb, arg, &list->cbs) != 0) {
                    internStarRec_PAL_free(list);
                    ret = 4;
                } else if (list->cbs == NULL) {
                    internStarRec_PAL_free(list);
                    ret = 4;
                } else {
                    StarRec_PAL_strcpy(list->name, key);
                    list->hash = sHash_Name(key);
                    list->a12 = ret;
                    switch (type) {
                    case 1:
                        list->next = svc->lists[0];
                        svc->lists[0] = list;
                        break;
                    case 2:
                        list->next = svc->lists[1];
                        svc->lists[1] = list;
                        break;
                    case 3:
                        list->next = svc->lists[2];
                        svc->lists[2] = list;
                        break;
                    case 4:
                        list->next = svc->lists[3];
                        svc->lists[3] = list;
                        break;
                    default:
                        internStarRec_PAL_free(list->name);
                        internStarRec_PAL_free(list);
                        ret = 4;
                        break;
                    }
                }
            } else if (ret != 0) {
                ret = 4;
            } else if (e == NULL) {
                ret = 4;
            } else if (sIdList_Find(d, e->cbs, d->id, &id) != 3) {
                ret = 4;
            } else if (sEntry_Add(d, cb, arg, &e->cbs) != 0) {
                ret = 4;
            } else if (e->cbs == NULL) {
                ret = 4;
            }
        }
    }
    return ret;
}
