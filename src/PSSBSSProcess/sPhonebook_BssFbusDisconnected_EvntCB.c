/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad4[0xd0 - 4];
    unsigned int flags;
    char padd4[0x380 - 0xd4];
    int msgQueue;
};

struct Phonebook_msg {
    int type;
    int handle;
    char pad8[0x254 - 8];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int MsgQueue_TrySendMsg(int q, void *msg, int prio) __asm__("MsgQueue_TrySendMsg");

int sPhonebook_BssFbusDisconnected_EvntCB(struct Phonebook *c, void *ev) __asm__("FUN_0805f0f0");

int sPhonebook_BssFbusDisconnected_EvntCB(struct Phonebook *c, void *ev)
{
    int ret = 1;
    int *handle = 0;
    struct Phonebook_msg *m;

    if (c == 0)
        ;
    else if (ev == 0)
        CDispatcher_SendError2Router(c->owner,
            "sPhonebook_BssFbusDisconnected_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    else if (c->flags & 1 ? 0 : 1)
        CDispatcher_SendError2Router(c->owner,
            "sPhonebook_BssFbusDisconnected_EvntCB(), download of phone book entries not enabled.");
    else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0)
        CDispatcher_SendError2Router(c->owner,
            "sPhonebook_BssFbusDisconnected_EvntCB(), function GCFStruct_GetInteger() failed for parameter handle.");
    else if ((m = internStarRec_PAL_malloc(sizeof(*m))) == 0)
        CDispatcher_SendError2Router(c->owner,
            "sPhonebook_BssFbusDisconnected_EvntCB(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(m, 0, sizeof(*m));
        m->type = 2;
        m->handle = *handle;
        if (MsgQueue_TrySendMsg(c->msgQueue, m, 0) != 0) {
            internStarRec_PAL_free(m);
            CDispatcher_SendError2Router(c->owner,
                "sPhonebook_BssFbusDisconnected_EvntCB(), function call MsgQueue_TrySendMsg() failed.");
        } else
            ret = 0;
    }
    return ret;
}
