#include "scp.h"

typedef struct CloseOwner {
    int a[15];
    StarRec_PAL_Mutex mutex;
} CloseOwner;

typedef struct PqPair {
    int state;
    int a4;
    void *wq;
    void *rq;
    char *wname;
    char *rname;
    int a24;
    void *rbuf;
    void *wbuf;
    unsigned int maxsize;
} PqPair;

int starRec_PAL_PosixQueuesOpen(void **q, const char *name, int mode);

extern const char posixQueueWrite[] __attribute__((visibility("hidden")));
extern const char posixQueueRead[] __attribute__((visibility("hidden")));
const char closeConnection[] __attribute__((visibility("hidden"))) = "CLOSE_CONNECTION";

int starRec_PAL_PosixQueuesGetMaxMessageSize(void *q, unsigned int *size);
int starRec_PAL_PosixQueuesSend(void *q, int prio, const char *data, unsigned int len);
int sQueue_SendClose(CloseOwner *o, void *q);
int sQueue_OpenPair(PqPair *p, const char *name);

int sQueue_SendClose(CloseOwner *o, void *q)
{
    int ret = 0;
    unsigned int max = 0;

    if (o == NULL || o->mutex == 0 || q == NULL) {
        return 7;
    }
    ret = starRec_PAL_PosixQueuesGetMaxMessageSize(q, &max);
    if (ret == 0) {
        if (StarRec_PAL_MutexWait(o->mutex) != 0) {
            ret = 7;
        }
        if (max >= StarRec_PAL_strlen(closeConnection) + 1) {
            ret = starRec_PAL_PosixQueuesSend(q, 4, closeConnection, StarRec_PAL_strlen(closeConnection) + 1);
        }
        if (StarRec_PAL_MutexSignal(o->mutex) != 0) {
            ret = 7;
        }
    }
    return ret;
}

int sQueue_OpenPair(PqPair *p, const char *name)
{
    int ret;
    int len;

    len = StarRec_PAL_strlen(name);
    len += StarRec_PAL_strlen(posixQueueRead);
    len++;
    if (p == NULL) {
        ret = 4;
    } else {
        p->rname = internStarRec_PAL_calloc(1, len);
        if (p->rname == NULL) {
            ret = 5;
        } else {
            StarRec_PAL_strcpy(p->rname, name);
            StarRec_PAL_strcat(p->rname, posixQueueRead);
            p->state = 2;
            ret = starRec_PAL_PosixQueuesOpen(&p->rq, p->rname, 1);
            if (ret == 0) {
                len = StarRec_PAL_strlen(name) + StarRec_PAL_strlen(posixQueueWrite) + 1;
                p->wname = internStarRec_PAL_calloc(1, len);
                if (p->wname == NULL) {
                    ret = 5;
                } else {
                    StarRec_PAL_strcpy(p->wname, name);
                    StarRec_PAL_strcat(p->wname, posixQueueWrite);
                    ret = starRec_PAL_PosixQueuesOpen(&p->wq, p->wname, 0);
                }
                if (ret == 0) {
                    ret = starRec_PAL_PosixQueuesGetMaxMessageSize(p->wq, &p->maxsize);
                }
                if (ret == 0) {
                    p->rbuf = internStarRec_PAL_calloc(1, p->maxsize);
                    if (p->rbuf == NULL) {
                        ret = 5;
                    }
                    p->wbuf = internStarRec_PAL_calloc(1, p->maxsize);
                    if (p->wbuf == NULL) {
                        ret = 5;
                    }
                }
            }
        }
        if (ret != 0) {
            if (p->wname != NULL) {
                internStarRec_PAL_free(p->wname);
                p->wname = NULL;
            }
            if (p->rname != NULL) {
                internStarRec_PAL_free(p->rname);
                p->rname = NULL;
            }
            if (p->rbuf != NULL) {
                internStarRec_PAL_free(p->rbuf);
                p->rbuf = NULL;
            }
            if (p->wbuf != NULL) {
                internStarRec_PAL_free(p->wbuf);
                p->wbuf = NULL;
            }
        }
    }
    return ret;
}
