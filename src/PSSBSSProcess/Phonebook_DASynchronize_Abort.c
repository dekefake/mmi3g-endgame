/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[0x60 - 0x20];
    char daPrefix[1];
};

struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

static inline int sPhonebook_CreateGCFHeader(struct GCFStruct **ppGcf, const char *dst, const char *src, int callId)
{
    int ret = 0;

    if (*ppGcf != 0)
        ret = 1;
    else if (dst == 0)
        ret = 1;
    else if (src == 0)
        ret = 1;
    else if (GCFStruct_Init(ppGcf) != 0)
        ret = 5;
    else if (GCFStruct_AddGCFAddr(&(*ppGcf)->dst, dst) != 0 || GCFStruct_AddGCFAddr(&(*ppGcf)->src, src) != 0) {
        ret = 2;
        GCFStruct_FreeGCFStruct(*ppGcf);
    } else {
        (*ppGcf)->seq = callId;
        (*ppGcf)->type = 3;
    }
    return ret;
}

int Phonebook_DASynchronize_Abort(struct PB *m, int callId) __asm__("FUN_0805fa9c");

int Phonebook_DASynchronize_Abort(struct PB *m, int callId)
{
    int ret = 1;
    struct GCFStruct *gcf = 0;

    char name[64] = "";
    if (m != 0) {
        if (StarRec_PAL_strlen(m->daPrefix) + StarRec_PAL_strlen("_Synchronize") > 63)
            CDispatcher_SendError2Router(m->owner,
                "Phonebook_DASynchronize_Abort(), system call name for <data_access>__Synchronize too long.");
        else {
            StarRec_PAL_strcpy(name, m->daPrefix);
            StarRec_PAL_strcat(name, "_Synchronize");
            if (sPhonebook_CreateGCFHeader(&gcf, name, m->router, callId) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_DASynchronize_Call(), function call sPhonebook_CreateGCFHeader() failed.");
            else if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_DASynchronize_Call(), send GCF message to router failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
