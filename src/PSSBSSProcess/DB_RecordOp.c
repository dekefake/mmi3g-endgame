/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg);

struct DB_SmlObject {
    char pad00[0x24];
    char luid[16];
    char pad34[0x50 - 0x34];
    int pending;
    int open;
};

struct DB_SmlHandle {
    void *owner;
    char pad04[0x3c];
    void *lockMutex;
    char pad44[0x15c - 0x44];
    struct DB_SmlObject *pSyncMlObject;
    char pad160[0x198 - 0x160];
    int (*parse)(void *parser, void *data, unsigned short len);
    char pad19c[0x1b4 - 0x19c];
    void *parser;
};

struct DB_Record {
    unsigned char op;
    unsigned char opt;
    char pad02[2];
    void *user;
    char *luid;
    char pad0c[8];
    void *data;
    unsigned short len;
};

struct DB_SmlHandle *DataAccess_GetSmlHandle(void *user) __asm__("FUN_080b39ec");
int DataAccess_SmlCheckUserHandle(struct DB_SmlHandle *self) __asm__("FUN_080d7388");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int gcf_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");

int DB_RecordOp(struct DB_Record *rec) __asm__("FUN_080d73f8");

int DB_RecordOp(struct DB_Record *rec)
{
    int ret = 200;
    struct DB_SmlHandle *h;
    struct DB_SmlObject *obj;
    void *data;
    int r;

    if (rec == 0)
        return 0x1ff;
    h = DataAccess_GetSmlHandle(rec->user);
    if (DataAccess_SmlCheckUserHandle(h) != 0)
        ret = 0x1ff;
    else if (StarRec_PAL_MutexWait(h->lockMutex) != 0)
        ret = 0x1ff;
    else {
        obj = h->pSyncMlObject;
        if (obj == 0) {
            CDispatcher_SendError2Router(h->owner, "DB_RecordOp(), pSyncMlObject is NULL.");
            ret = 0x1ff;
        } else {
            data = rec->data;
            switch (rec->op) {
            case 0:
                CDispatcher_SendError2Router(h->owner, "DB_RecordOp(), State [SML_DBOP_MOVE] not handled yet.");
                break;
            case 1:
            case 2:
                if (data == 0) {
                    ret = 0x1ff;
                    CDispatcher_SendError2Router(h->owner, "DB_RecordOp(), invalid Ptr, pData.");
                }
                if (gcf_strncpy(obj->luid, rec->luid, StarRec_PAL_strlen(rec->luid)) == 0)
                    CDispatcher_SendError2Router(h->owner, "DB_RecordOp(), function gcf_strncpy(luid) failed.");
                if (data != 0 && rec->len != 0) {
                    r = h->parse(h->parser, rec->data, rec->len);
                    switch (r) {
                    case 0:
                    case -1:
                    case -3:
                        break;
                    default:
                        CDispatcher_SendError2Router(h->owner,
                            "DB_RecordOp(): function call PDIParser_ParseData() failed");
                    }
                }
                StarRec_PAL_memset(obj->luid, 0, 16);
                if (h->pSyncMlObject->open == 1 && h->pSyncMlObject->pending == 0) {
                    ret = 101;
                    h->pSyncMlObject->open = 0;
                }
                if (rec[0].opt & 1) {
                    __asm__ ("" : : "r" (data));
                    ret = 0xd5;
                } else if (rec[0].opt & 2)
                    CDispatcher_SendError2Router(h->owner,
                        "DB_RecordOp(): option [SML_DBOPT_ARCHIVE] not handled yet.");
                else if (rec[0].opt & 4)
                    CDispatcher_SendError2Router(h->owner,
                        "DB_RecordOp(): option [SML_DBOPT_SOFTDEL] not handled yet.");
                break;
            case 3:
                CDispatcher_SendError2Router(h->owner, "DB_RecordOp(), State [SML_DBOP_DELETE] not handled yet.");
                break;
            case 4:
                break;
            case 5:
                CDispatcher_SendError2Router(h->owner, "DB_RecordOp(), State [SML_DBOP_CANCEL] not handled yet.");
                break;
            }
        }
        if (StarRec_PAL_MutexSignal(h->lockMutex) != 0) {
            CDispatcher_SendError2Router(h->owner,
                "DB_RecordOp(): StarRec_PAL_MutexSignal( pHandle->pLockMutex ) failed.");
            ret = 0x1ff;
        }
    }
    return ret;
}
