#ifndef RESMGR_H
#define RESMGR_H

#include <sys/iofunc.h>
#include <sys/dispatch.h>

#include "../ShowDisplayables/GLayermanagerResourcemanager.h"
#include "intmap.h"

#define DCMD_LMGR_DEBUG_UPDATE_VFB __DIOT(_DCMD_MISC, 15, int)
#define DCMD_LMGR_SET_CHROMA __DIOT(_DCMD_MISC, 16, tChroma)
#define DCMD_LMGR_SET_REFRESH_RATE __DIOTF(_DCMD_MISC, 17, tRefreshRate)

typedef struct {
    int cid;
    unsigned int mode;
    unsigned int color0;
    unsigned int color1;
} tChroma;

typedef struct {
    unsigned int displayNumber;
    int refresh;
    int success;
} tRefreshRate;

extern char statusText[16384];
extern IntMap *pendingReplies;
extern int debugOutput;

void replyPending(int cid);
void terminate(int status);
void signalHandler(int signal);
int dataReadHandler(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb);
char *nextToken(char *text, char **rest);
int dataWriteHandler(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *ocb);
int unblockHandler(resmgr_context_t *ctp, io_pulse_t *msg, iofunc_ocb_t *ocb);
int devCtlHandler(resmgr_context_t *ctp, io_devctl_t *msg, iofunc_ocb_t *ocb);

#endif
