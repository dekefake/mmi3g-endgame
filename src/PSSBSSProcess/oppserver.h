#include "btos.h"

struct oppserver {
    struct oppserver *pSelf;
    void *io;
    void *buf;
    unsigned int len;
    void (*doneCb)(void *ctx, int status, struct oppserver *self);
    void *doneCtx;
    void (*putCb)(void *ctx, int a, int b, int c);
    void *putCtx;
    void (*dataCb)(void *ctx, void *buf, unsigned int len);
    void *dataCtx;
    void (*cb7)(void *ctx);
    void *ctx7;
    void (*cb8)(void *ctx);
    void *ctx8;
    int pad38[2];
    void (*closeCb)(void *ctx, int status);
    void *closeCtx;
};

extern int oppserver_busy __asm__("d_083b6ec0");

void internStarRec_PAL_assert(int cond, const char *file, int line, const char *msg) __asm__("internStarRec_PAL_assert");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

#define opp_file "bss/sw/core/oppserver/bss_oppserver.c"
#define scp_msgNull "SCP_CHECK_SELF(): invalid pointer - \"StarRec_NULL == self\".\n"
#define scp_msgFreed "SCP_CHECK_SELF(): invalid self pointer - \"StarRec_NULL == self->pSelf\" - data structure already signed as freed.\n"
#define scp_msgBad "SCP_CHECK_SELF(): invalid self pointer - \"self->pSelf != self\" - data structure pointer unequal data structure self pointer.\n"

#define SCP_CHECK_SELF(self, line, fail) \
    if ((self) == 0) { \
        internStarRec_PAL_assert(0, opp_file, line, scp_msgNull); \
        fail; \
    } else if ((self)->pSelf == 0) { \
        internStarRec_PAL_assert(0, opp_file, line, scp_msgFreed); \
        fail; \
    } else if ((self) != (self)->pSelf) { \
        internStarRec_PAL_assert(0, opp_file, line, scp_msgBad); \
        fail; \
    }

#define scp_msgAbortCb "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == abortCb\".\n"
#define scp_msgContinueCb "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == continueCb\".\n"

void bss_lock(void) __asm__("FUN_081a8e2c");
void bss_unlock(void) __asm__("FUN_081a8e4c");
int io_write(void *io, void *msg, int flags) __asm__("FUN_081d80c0");

struct oppserver_msg {
    int type;
    int arg;
};

#define scp_msgAddrNull "SCP_CHECK_STR(): invalid pointer - \"StarRec_NULL == address\".\n"
#define scp_msgAddrEmpty "SCP_CHECK_STR(): empty string - \"0 == *address\".\n"

#define SCP_CHECK_STR(s, line, nullmsg, emptymsg, fail) \
    if ((s) == 0) { \
        internStarRec_PAL_assert(0, opp_file, line, nullmsg); \
        fail; \
    } else if (*(s) == 0) { \
        internStarRec_PAL_assert(0, opp_file, line, emptymsg); \
        fail; \
    }

#define SCP_CHECK_PTR(p, line, msg, fail) \
    if ((p) == 0) { \
        internStarRec_PAL_assert(0, opp_file, line, msg); \
        fail; \
    }

struct bt_bdaddr {
    unsigned char b[6];
};

struct bt_bdaddr bt_strToAddr(const char *s) __asm__("FUN_081e981c");
struct oppserver *oppserver_new(void) __asm__("FUN_081e279c");
int oppserver_open(struct oppserver *self) __asm__("FUN_081e2858");
int oppserver_closeIo(struct oppserver *self) __asm__("FUN_081e2b3c");
void oppserver_delete(struct oppserver *self) __asm__("FUN_081e27bc");
