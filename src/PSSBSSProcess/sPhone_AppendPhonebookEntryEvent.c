/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhonePbEntryEvent {
    char pad00[0x14];
    int valid;
    int pbType;
    char name[0x44 - 0x1c];
    int state;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sPhone_AppendPhonebookEntryEvent(void *gcf, struct sPhonePbEntryEvent *ev) __asm__("FUN_0813c6e4");

int sPhone_AppendPhonebookEntryEvent(void *gcf, struct sPhonePbEntryEvent *ev)
{
    int err = 0;
    const char *s;

    if (gcf == 0)
        err = 2;
    else if (ev == 0)
        err = 2;
    else if (ev->valid == 1) {
        if (ev->pbType == 0)
            s = "PB_TYPE_SM";
        else if (ev->pbType == 1)
            s = "PB_TYPE_ME";
        else
            s = "";
        if (GCFStruct_AppendIdentFV(gcf, "pb", s) != 0)
            err = 1;
        if (GCFStruct_AppendStringFV(gcf, "name", ev->name) != 0)
            err = 1;
        switch (ev->state) {
        case 0: s = "PHONE_PBENTRY_DELETED"; break;
        case 1: s = "PHONE_PBENTRY_INSERTED"; break;
        case 2: s = "PHONE_PBENTRY_CHANGED"; break;
        default: s = "PHONE_PBENTRY_UNKNOWN"; break;
        }
        if (GCFStruct_AppendIdentFV(gcf, "state", s) != 0)
            err = 1;
    }
    return err;
}
