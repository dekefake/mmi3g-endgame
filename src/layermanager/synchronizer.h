#ifndef SYNCHRONIZER_H
#define SYNCHRONIZER_H

#include "intmap.h"

enum {
    SYNC_IDLE = 0,
    SYNC_PENDING = 1,
    SYNC_REQUESTED = 2,
    SYNC_UPDATING = 3,
    SYNC_DONE = 4
};

void syncInit(void);
void syncDestroy(void);
void syncAdd(int cid);
void syncRemove(int cid);
void syncReply(void);
void syncMarkDone(void);
void syncMarkUpdating(void);
void syncSetPending(int cid, int rcvid);
void syncRequest(int cid);
int syncGetState(int cid);

#endif
