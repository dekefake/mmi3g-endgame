/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA_disp {
    void *dispatcher;
    const char *name;
};

struct ObjectAccess {
    void *owner;
    struct OA_disp *disp;
    char pad8[0x40 - 8];
    void *strArray;
};

struct OA_callDef {
    const char *msg;
    const char *a;
    const char *b;
    void (*call)(void);
    void (*abrt)(void);
};

int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int GCFStrArray_AllocateNew(void *arr, int size, char **out) __asm__("GCFStrArray_AllocateNew");

int ObjectAccess_RegisterSysCalls(struct ObjectAccess *m, struct OA_callDef *pCallDefs) __asm__("FUN_0806b3b0");

int ObjectAccess_RegisterSysCalls(struct ObjectAccess *m, struct OA_callDef *pCallDefs)
{
    int fail = 0;
    char *full = 0;
    int len;

    if (m == 0)
        fail = 1;
    else if (pCallDefs == 0) {
        fail = 1;
        CDispatcher_SendError2Router(m->owner, "ObjectAccess_RegisterSysCalls(), invalid parameter \"pCallDefs\".");
    } else {
        while (pCallDefs->msg != 0 && !fail) {
            len = StarRec_PAL_strlen(m->disp->name);
            len += StarRec_PAL_strlen(pCallDefs->msg);
            if (GCFStrArray_AllocateNew(m->strArray, len + 1, &full) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "ObjectAccess_RegisterSysCalls(), function call GCFStrArray_AllocateNew() failed.");
            } else {
                StarRec_PAL_strcpy(full, m->disp->name);
                StarRec_PAL_strcat(full, pCallDefs->msg);
                if (CDispatcher_AddCallMsgListener(m->owner, m->disp->dispatcher, full, pCallDefs->a, pCallDefs->b, pCallDefs->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "ObjectAccess_RegisterSysCalls(), function call CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(m->owner, m->disp->dispatcher, full, pCallDefs->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "ObjectAccess_RegisterSysCalls(), function call CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    pCallDefs++;
            }
        }
    }
    return fail;
}
