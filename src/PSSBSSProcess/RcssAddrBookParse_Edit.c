/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct ATCtx {
    char pad0[12];
    struct GRemoteCtrl *grc;
};

struct ATMap;

struct AbCreateNumber {
    char number[44];
    unsigned int numType;
    int cats[13];
};

struct AbCreate {
    unsigned int entryId;
    unsigned int hash;
    int storage;
    char pad0c[94 - 12];
    char firstName[41];
    char lastName[41];
    unsigned int count;
    struct AbCreateNumber *numbers;
    char padb8[0xc0 - 0xb8];
};

void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int AT_ParamString(void *args, int idx, char *buf, int len, unsigned int *outlen) __asm__("FUN_08158330");
int AT_ParamInt(void *args, int idx, unsigned int *out) __asm__("FUN_0815852c");
int AT_MapFind(const struct ATMap *m, const char *name) __asm__("FUN_0811affc");
extern const struct ATMap at_pbStorages[] __asm__("d_08307df0");
void AT_HexDecode(char *s) __asm__("FUN_08114c74");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void AT_MaskToList(unsigned int mask, const int *tab, char n, int *out) __asm__("FUN_081178b4");
int GRemoteCtrl_SendCmd(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len) __asm__("FUN_081074e4");
int AT_Result(struct ATCtx *at, int rc) __asm__("FUN_08114cec");
int RcssAddrBookParse_Edit(struct ATCtx *at, void *args) __asm__("FUN_08118adc");

extern const int AbDetails_types[] __asm__("d_083b0870");

int RcssAddrBookParse_Edit(struct ATCtx *at, void *args)
{
    struct AbCreate req;
    char storage[4];
    char tmp[324];
    unsigned int len;
    unsigned int cat;
    int ok = 1;
    unsigned int i;
    struct GRemoteCtrl *grc = 0;
    int rc;

    if (at != 0)
        grc = at->grc;
    if (grc == 0)
        return 1;
    StarRec_PAL_memset(&req, 0, sizeof req);
    rc = AT_ParamInt(args, 0, &req.entryId);
    if (rc != 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner,
                "RcssAddrBookParse_Edit: ATCParserParam_GetUInt (EntryId) failed.");
        ok = 0;
    } else {
        rc = AT_ParamInt(args, 1, &req.hash);
        if (rc != 0) {
            if (grc != 0)
                CDispatcher_SendError2Router(grc->owner->owner,
                    "RcssAddrBookParse_Edit: ATCParserParam_GetUInt (Hash) failed.");
            ok = 0;
        } else {
            rc = AT_ParamString(args, 2, storage, 3, &len);
            if (rc != 0) {
                if (grc != 0)
                    CDispatcher_SendError2Router(grc->owner->owner,
                        "RcssAddrBookParse_Edit: ATCParserParam_GetString (szStorage) failed.");
                ok = 0;
            } else {
                req.storage = AT_MapFind(at_pbStorages, storage);
                rc = AT_ParamString(args, 3, tmp, 321, &len);
                if (rc != 0) {
                    if (grc != 0)
                        CDispatcher_SendError2Router(grc->owner->owner,
                            "RcssAddrBookParse_Edit: ATCParserParam_GetString (szFirstName) failed.");
                    ok = 0;
                } else {
                    AT_HexDecode(tmp);
                    StarRec_PAL_strcpy(req.firstName, tmp);
                    rc = AT_ParamString(args, 4, tmp, 321, &len);
                    if (rc != 0) {
                        if (grc != 0)
                            CDispatcher_SendError2Router(grc->owner->owner,
                                "RcssAddrBookParse_Edit: ATCParserParam_GetString (szLastName) failed.");
                        ok = 0;
                    } else {
                        AT_HexDecode(tmp);
                        StarRec_PAL_strcpy(req.lastName, tmp);
                        rc = AT_ParamInt(args, 5, &req.count);
                        if (rc != 0) {
                            if (grc != 0)
                                CDispatcher_SendError2Router(grc->owner->owner,
                                    "RcssAddrBookParse_Edit: ATCParserParam_GetUInt (nNumberCount) failed.");
                            ok = 0;
                        }
                    }
                }
            }
        }
    }
    if (ok != 0) {
        req.numbers = internStarRec_PAL_calloc(req.count, 100);
        if (req.numbers == 0) {
            if (grc != 0)
                CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookParse_Edit: Can not allocate pNumberList");
            ok = 0;
        } else
            StarRec_PAL_memset(req.numbers, 0, req.count * 100);
        for (i = 0; i < req.count; i++) {
            rc = AT_ParamString(args, i * 3 + 6, req.numbers[i].number, 41, &len);
            if (rc != 0) {
                if (grc != 0)
                    CDispatcher_SendError2Router(grc->owner->owner,
                        "RcssAddrBookParse_Edit: ATCParserParam_GetString (szNumber) failed.");
                ok = 0;
                break;
            }
            rc = AT_ParamInt(args, i * 3 + 7, &req.numbers[i].numType);
            if (rc != 0) {
                if (grc != 0)
                    CDispatcher_SendError2Router(grc->owner->owner,
                        "RcssAddrBookParse_Edit: ATCParserParam_GetUInt (NumberType) failed.");
                ok = 0;
                break;
            }
            rc = AT_ParamInt(args, i * 3 + 8, &cat);
            if (rc != 0) {
                if (grc != 0)
                    CDispatcher_SendError2Router(grc->owner->owner,
                        "RcssAddrBookParse_Edit: ATCParserParam_GetUInt (Cat) failed.");
                ok = 0;
                break;
            }
            StarRec_PAL_memset(req.numbers[i].cats, 0, sizeof req.numbers[i].cats);
            AT_MaskToList(cat, AbDetails_types, 13, req.numbers[i].cats);
        }
        if (ok != 0) {
            if (GRemoteCtrl_SendCmd(grc, 82, &req, 0) == 0) {
                if (grc != 0)
                    CDispatcher_SendError2Router(grc->owner->owner,
                        "RcssAddrBookParse_Edit: GRemote_onParserCommand failed.");
                ok = 0;
            }
        }
    }
    if (req.numbers != 0)
        internStarRec_PAL_free(req.numbers);
    if (rc == 0 && (ok ^ 1))
        rc = 2;
    return AT_Result((struct ATCtx *)grc->link, rc);
}
