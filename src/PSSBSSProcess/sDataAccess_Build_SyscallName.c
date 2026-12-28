/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");

int sDataAccess_Build_SyscallName(struct DataAccess *m, const char *inst, const char *func, char **const out) __asm__("FUN_080ba504");

int sDataAccess_Build_SyscallName(struct DataAccess *m, const char *inst, const char *func, char **const out)
{
    int ret = 0;
    char *name;

    if (m == 0)
        ;
    else if (m->owner == 0)
        ret = 1;
    else if (inst == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Build_SyscallName(), invalid Parameter [pCommInstName].");
    } else if (func == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Build_SyscallName(), invalid Parameter [pFuncName].");
    } else if (out == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Build_SyscallName(), invalid Parameter [ppSysCallName].");
    } else {
        name = internStarRec_PAL_calloc(StarRec_PAL_strlen(inst) + StarRec_PAL_strlen(func) + 1, 1);
        if (name == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_Build_SyscallName(), function StarRec_PAL_calloc(pTempName) failed.");
        } else if (StarRec_PAL_strcpy(name, inst) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_Build_SyscallName(), function gcf_strcpy(commInstName) failed.");
        } else if (StarRec_PAL_strcat(name, func) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_Build_SyscallName(), function gcf_strcat(pFuncName) failed.");
        } else
            *out = name;
    }
    return ret;
}
