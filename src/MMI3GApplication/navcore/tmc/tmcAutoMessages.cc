/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/tmc */
#include "tmcTrace.h"

struct TmcMessageStorage;
struct TmcMessage;

enum { TMC_LIST_NEW = 3, TMC_LIST_ROUTE = 4, TMC_LIST_HIDDEN = 5 };

extern const char s_noTrackStorage[] __asm__("s_0942d72c");
extern const char s_noMessageStorage[] __asm__("s_0942d754");

TmcMessageStorage *tmcMessageStorage() __asm__("FUN_08258c3c");
unsigned tmcFindMessage(TmcMessageStorage *storage, int list, unsigned messageId) __asm__("FUN_0825960c");
int tmcReleaseMessage(TmcMessageStorage *storage, unsigned messageId, int unhide) __asm__("FUN_08259ca8");
unsigned tmcCreateMessage(TmcMessageStorage *storage, unsigned messageId, const TmcMessage *source, unsigned id) __asm__("FUN_0825a114");
void tmcTraceLists(TmcMessageStorage *storage, const char *name) __asm__("FUN_0825b39c");
unsigned tmcStorageId(TmcMessageStorage *storage, int list, unsigned messageId) __asm__("FUN_082598a4");
const unsigned *tmcHeaderAt(TmcMessageStorage *storage, unsigned storageId) __asm__("FUN_08d659c8");

int tmcReleaseRouteMessage(int isValid, unsigned messageId) __asm__("FUN_08258e40");
int tmcCreateTrack(TmcMessageStorage *storage, unsigned messageId, const TmcMessage *message) __asm__("FUN_0825b424");
int tmcStoreMessage(TmcMessageStorage *storage, unsigned messageId, const TmcMessage *message) __asm__("FUN_0825b4a4");
unsigned tmcRouteMessageId(TmcMessageStorage *storage, unsigned messageId) __asm__("FUN_0825b5ec");

int tmcReleaseRouteMessage(int isValid, unsigned messageId)
{
    if (isValid)
        tmcReleaseMessage(tmcMessageStorage(), messageId, 1);
    return 0;
}

int tmcCreateTrack(TmcMessageStorage *storage, unsigned messageId, const TmcMessage *message)
{
    if (tmcCreateMessage(storage, messageId, message, 0))
        return 0;
    navTrace(&tmcProblem, s_noTrackStorage);
    tmcTraceLists(storage, 0);
    return -1;
}

int tmcStoreMessage(TmcMessageStorage *storage, unsigned messageId, const TmcMessage *message)
{
    if (tmcFindMessage(storage, TMC_LIST_NEW, messageId))
        return 0;
    if (tmcFindMessage(storage, TMC_LIST_ROUTE, messageId))
        return 0;
    if (tmcFindMessage(storage, TMC_LIST_HIDDEN, messageId))
        return 0;
    if (tmcCreateMessage(storage, messageId, message, 0))
        return 1;
    navTrace(&tmcProblem, s_noMessageStorage);
    tmcTraceLists(storage, 0);
    return 0;
}

unsigned tmcRouteMessageId(TmcMessageStorage *storage, unsigned messageId)
{
    if (messageId) {
        unsigned storageId = tmcStorageId(storage, TMC_LIST_ROUTE, messageId);
        if (storageId) {
            const unsigned *header = tmcHeaderAt(storage, storageId);
            if (header)
                return *header & 0xffffff;
        }
    }
    return 0;
}
