/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_Phone {
    int used;
    char name[0x40];
    char pad44[0x14c - 0x44];
};

struct PCtrl {
    void *owner;
    char pad4[0x14 - 4];
    unsigned int nPhones;
    struct PCtrl_Phone *phones;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int PCtrl_GetInstByName(struct PCtrl *pc, const char *name, struct PCtrl_Phone **pp) __asm__("FUN_0814029c");

int PCtrl_GetInstByName(struct PCtrl *pc, const char *name, struct PCtrl_Phone **pp)
{
    int err = 1;
    unsigned int i = 0;

    if (pc == 0)
        ;
    else if (name == 0)
        CDispatcher_SendError2Router(pc->owner, "PCtrl_GetInstByName(), invalid parameter \"pInstName\".");
    else if (pp == 0)
        CDispatcher_SendError2Router(pc->owner, "PCtrl_GetInstByName(), invalid parameter \"ppInstData\".");
    else {
        *pp = 0;
        for (; i < pc->nPhones; i++)
            if (StarRec_PAL_strcmp(pc->phones[i].name, name) == 0) {
                *pp = &pc->phones[i];
                err = 0;
                i = pc->nPhones;
            }
    }
    return err;
}
