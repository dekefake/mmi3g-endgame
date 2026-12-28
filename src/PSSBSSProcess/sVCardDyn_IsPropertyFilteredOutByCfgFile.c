/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PDIParser {
    int f00[5];
    int (*getPropertyId)(const char *name, int *id);
};

struct VCardDyn {
    void *owner;
    char pad04[0x20 - 0x04];
    struct PDIParser *parser;
    char pad24[0x154 - 0x24];
    unsigned char propFilter[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sVCardDyn_IsPropertyFilteredOutByCfgFile(struct VCardDyn *vc, const char *propertyName) __asm__("FUN_080a22f4");

int sVCardDyn_IsPropertyFilteredOutByCfgFile(struct VCardDyn *vc, const char *propertyName)
{
    int ret = 0;
    int id;

    if (vc != 0 && vc->parser != 0) {
        if (propertyName == 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_IsPropertyFilteredOutByCfgFile(), invalid parameter \"propertyName\".");
        else if (vc->parser->getPropertyId(propertyName, &id) != 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_IsPropertyFilteredOutByCfgFile(), PDIParser_GetPropertyID() failed");
        else if (vc->propFilter[id] != 1)
            ret = 1;
    }
    return ret;
}
