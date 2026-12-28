/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct ATMap;

struct AbEntryPos {
    unsigned int entryId;
    unsigned int pos;
    int storage;
    char number[82];
    char firstName[41];
    char lastName[41];
    char pad0b0[12];
    unsigned int category;
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");
const char *AT_MapLookup(const struct ATMap *m, int key) __asm__("FUN_08119898");
extern const struct ATMap at_pbStorages[] __asm__("d_08307df0");
int GRemoteCtrl_Write(struct GRemoteCtrl *grc, const void *data, unsigned int len, int dnl) __asm__("FUN_08107168");
void RcssAddrBookSend_EntryWithPos(struct GRemoteCtrl *grc, struct AbEntryPos *e) __asm__("FUN_08117fd4");

void RcssAddrBookSend_EntryWithPos(struct GRemoteCtrl *grc, struct AbEntryPos *e)
{
    char buf[512];
    char first[644];
    char last[324];
    int len;

    if (e == 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_EntryWithPos: Parameter is NULL.");
        return;
    }
    if (StarRec_PAL_strlen(e->number) != 0) {
        AT_HexEncode(first, e->number);
        len = StarRec_PAL_sprintf(buf, "\r\n^CABL: %u,\"%s\",\"%s\",%u\r\n", e->entryId,
                                  AT_MapLookup(at_pbStorages, e->storage), first,
                                  e->category);
    } else {
        AT_HexEncode(first, e->firstName);
        AT_HexEncode(last, e->lastName);
        len = StarRec_PAL_sprintf(buf, "\r\n^CABL: %u,%u,\"%s\",\"%s\",\"%s\",%u\r\n", e->entryId, e->pos,
                                  AT_MapLookup(at_pbStorages, e->storage), first, last,
                                  e->category);
    }
    if (GRemoteCtrl_Write(grc, buf, len, 1) != 0 && grc != 0)
        CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_EntryWithPos: GRemote_WriteExt failed.");
}
