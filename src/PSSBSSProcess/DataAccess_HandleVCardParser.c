/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[0x60 - 0x04];
    int mode;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int DataAccess_VCardParser_DeviceData(struct DataAccess *da, void *parser) __asm__("FUN_08068cf4");
int DataAccess_VCardParser_Phonebook(struct DataAccess *da, void *parser) __asm__("FUN_08063900");

int DataAccess_HandleVCardParser(struct DataAccess *da, void *parser) __asm__("FUN_08069660");

int DataAccess_HandleVCardParser(struct DataAccess *da, void *parser)
{
    int ret = 1;

    if (da != 0 && da->owner != 0) {
        if (parser == 0)
            CDispatcher_SendError2Router(da->owner, "DataAccess_HandleVCardParser(): Invalid Ptr (pParserObject).");
        else if (da->mode == 1)
            ret = DataAccess_VCardParser_DeviceData(da, parser);
        else
            ret = DataAccess_VCardParser_Phonebook(da, parser);
    }
    return ret;
}
