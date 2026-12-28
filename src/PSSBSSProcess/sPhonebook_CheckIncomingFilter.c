/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad04[0x7e0 - 0x04];
    unsigned char filter[1];
};

struct PbEntry {
    char pad00[0x24c];
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sPhonebook_CheckIncomingFilter(struct Phonebook *pb, struct PbEntry *e) __asm__("FUN_08053128");

int sPhonebook_CheckIncomingFilter(struct Phonebook *pb, struct PbEntry *e)
{
    int ret = 1;

    if (pb == 0)
        ret = 5;
    else if (e == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_CheckIncomingFilter(), invalid parameter \"pbEntry\".");
    } else if (pb->filter[e->type] == 0)
        ret = 8;
    return ret;
}
