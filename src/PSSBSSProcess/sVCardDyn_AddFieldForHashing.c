/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int dynstring_sprintf(void *ds, const char *fmt, ...) __asm__("dynstring_append");

int sVCardDyn_AddFieldForHashing(struct VCardDyn *vc, const char *pField, void *pDSStringToHash) __asm__("FUN_080a2408");

int sVCardDyn_AddFieldForHashing(struct VCardDyn *vc, const char *pField, void *pDSStringToHash)
{
    int ret = 1;

    if (vc == 0)
        ret = 5;
    else if (pField == 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_AddFieldForHashing(), pField is null");
    } else if (pDSStringToHash == 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_AddFieldForHashing(), pDSStringToHash is null");
    } else if (dynstring_sprintf(pDSStringToHash, "%s\037", pField) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_AddFieldForHashing(), dynstring_sprintf failed");
    }
    return ret;
}
