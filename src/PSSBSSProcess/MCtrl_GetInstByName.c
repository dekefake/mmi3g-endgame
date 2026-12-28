/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_inst {
    int f0;
    char name[0x1a0 - 4];
};

struct MCtrl {
    void *owner;
    char pad4[0x10 - 4];
    unsigned int count;
    struct MCtrl_inst *inst;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int MCtrl_GetInstByName(struct MCtrl *m, const char *name, struct MCtrl_inst **out) __asm__("FUN_08229d14");

int MCtrl_GetInstByName(struct MCtrl *m, const char *name, struct MCtrl_inst **out)
{
    int ret = 1;
    unsigned int i = 0;

    if (m != 0) {
        if (name == 0)
            CDispatcher_SendError2Router(m->owner, "MCtrl_GetInstByName(), invalid parameter \"pInstName\".");
        else if (out == 0)
            CDispatcher_SendError2Router(m->owner, "MCtrl_GetInstByName(), invalid parameter \"ppInstData\".");
        else {
            *out = 0;
            for (; i < m->count; i++) {
                if (StarRec_PAL_strcmp(m->inst[i].name, name) == 0) {
                    *out = &m->inst[i];
                    ret = 0;
                    i = m->count;
                }
            }
        }
    }
    return ret;
}
