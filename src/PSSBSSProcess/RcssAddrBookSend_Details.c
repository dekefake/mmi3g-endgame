/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct ATMap;

struct AbDetailNumber {
    char number[44];
    int numberId;
    int type[13];
};

struct AbDetails {
    unsigned int entryId;
    unsigned int pos;
    int storage;
    char number[82];
    char firstName[41];
    char lastName[41];
    unsigned int count;
    struct AbDetailNumber *numbers;
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");
const char *AT_MapLookup(const struct ATMap *m, int key) __asm__("FUN_08119898");
extern const struct ATMap at_pbStorages[] __asm__("d_08307df0");
int GRemoteCtrl_Write(struct GRemoteCtrl *grc, const void *data, unsigned int len, int dnl) __asm__("FUN_08107168");
void RcssAddrBookSend_Details(struct GRemoteCtrl *grc, struct AbDetails *d) __asm__("FUN_08118194");

int AbDetails_types[13] __asm__("d_083b0870") = {
    1, 2, 4, 10, 11, 5, 12, 6, 13, 14, 7, 15, 16
};

void RcssAddrBookSend_Details(struct GRemoteCtrl *grc, struct AbDetails *d)
{
    char buf[1024];
    char first[324];
    char last[324];
    unsigned int len;
    unsigned int i;
    signed char k;
    signed char j;
    unsigned int flags;
    int n;
    int *t;
    register int ty __asm__("r5");

    if (d == 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_Details: Parameter is NULL.");
        return;
    }
    AT_HexEncode(first, d->firstName);
    AT_HexEncode(last, d->lastName);
    len = StarRec_PAL_sprintf(buf, "\r\n^CABD: %u,%u,\"%s\",\"%s\",\"%s\",%u", d->entryId, d->pos,
                              AT_MapLookup(at_pbStorages, d->storage), first, last,
                              d->count);
    for (i = 0; i < d->count; i++) {
        if (len > 964) {
            if (GRemoteCtrl_Write(grc, buf, len, 1) != 0) {
                if (grc != 0)
                    CDispatcher_SendError2Router(grc->owner->owner,
                        "RcssAddrBookSend_Details: GRemote_WriteExt failed.");
                break;
            }
            len = 0;
        }
        n = 13;
        flags = 0;
        k = 0;
        t = d->numbers[i].type;
        for (; k < (char)n; k++, t++) {
            for (j = 0; j < n; j++) {
                if ((ty = *t) == AbDetails_types[j]) {
                    flags |= 1 << j;
                    break;
                }
            }
        }
        len += StarRec_PAL_sprintf(buf + len, ",\"%s\",%u,%u", d->numbers[i].number, d->numbers[i].numberId, flags);
    }
    StarRec_PAL_strcat(buf, "\r\n");
    if (GRemoteCtrl_Write(grc, buf, len + 2, 1) != 0 && grc != 0)
        CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_Details: GRemote_WriteExt failed.");
}
