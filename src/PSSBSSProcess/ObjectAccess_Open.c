/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad04[0x14 - 0x04];
    void *db;
    char pad18[0x24 - 0x18];
    const char *path;
    int busyTimeout;
    int compress;
    char pad30[0x34 - 0x30];
    void *traceFile;
    int trace;
};

struct OAOpenOpts {
    int mode;
    int a;
    int b;
};

struct OATypeEntry {
    const char *name;
    int id;
};

extern const char oa_zero[] __asm__("d_082717bc");
extern const struct OAOpenOpts oa_openOpts __asm__("d_082717fc");
extern const struct OATypeEntry oa_types[4] __asm__("d_08271af4");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
void *memcpy(void *d, const void *s, unsigned int n) __asm__("memcpy");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int prvObjectAccessCore_Open(void *db, const char *path, const char *opts, struct OAOpenOpts o) __asm__("FUN_0807a04c");
int prvObjectAccessCore_TraceOn(void *db, void *file) __asm__("FUN_08079724");
int prvObjectAccessCore_Compress(void *db) __asm__("FUN_0807951c");
int prvObjectAccessCore_GetVersion(void *db, int *ver) __asm__("FUN_080799c0");
int ObjectAccessCore_DevGroup_GetID(void *db, const char *name, int *id) __asm__("FUN_080743f8");
int ObjectAccessCore_DevGroup_Add(void *db, const char *name, int *id) __asm__("FUN_08073f64");
int ObjectAccessCore_ObjType_GetID(void *db, const char *name, int *id) __asm__("FUN_08076e44");
int ObjectAccessCore_ObjType_Add(void *db, int id, const char *name) __asm__("FUN_08076b08");

int ObjectAccess_Open(struct OA *self) __asm__("FUN_0806bd44");

int ObjectAccess_Open(struct OA *const self)
{
    char opts[64];
    struct OAOpenOpts o;
    int ret;

    opts[0] = oa_zero[0];
    memset(opts + 1, 0, sizeof(opts) - 1);
    o = oa_openOpts;
    ret = 4;
    if (self != 0) {
        StarRec_PAL_sprintf(opts, "BUSY_TIMEOUT=%d\n", self->busyTimeout);
        ret = prvObjectAccessCore_Open(self->db, self->path, opts, o);
        switch (ret) {
        case 15:
            CDispatcher_SendError2Router(self->owner,
                "ObjectAccess_Open(), DB integrity-check failed: the database was deleted and recreated from scratch");
            ret = 1;
            break;
        case 9:
            CDispatcher_SendError2Router(self->owner,
                "ObjectAccess_Open(), function call ObjectAccessCore_Open() failed, database file is incompatible.");
            break;
        case 5:
            CDispatcher_SendError2Router(self->owner,
                "ObjectAccess_Open(), function call ObjectAccessCore_Open() failed, cannot open database.");
            break;
        case 4:
            CDispatcher_SendError2Router(self->owner,
                "ObjectAccess_Open(), function call ObjectAccessCore_Open() failed, parameter error.");
            break;
        case 6:
            CDispatcher_SendError2Router(self->owner,
                "ObjectAccess_Open(), function call ObjectAccessCore_Open() failed, memory error.");
            break;
        case 14:
            CDispatcher_SendInfo2Router(self->owner, "ObjectAccess_Open(), database already opened.");
            break;
        case 1:
            break;
        default:
            CDispatcher_SendError2Router(self->owner,
                "ObjectAccess_Open(), function call ObjectAccessCore_Open() failed.");
            break;
        }
        if (ret == 1) {
            if (self->trace != 0)
                prvObjectAccessCore_TraceOn(self->db, self->traceFile);
            if (self->compress != 0) {
                CDispatcher_SendInfo2Router(self->owner, "ObjectAccess_Open(), performing DB compression.");
                if (prvObjectAccessCore_Compress(self->db) != 1) {
                    ret = 7;
                    CDispatcher_SendError2Router(self->owner,
                        "ObjectAccess_Open(), function call ObjectAccessCore_Compress() failed.");
                }
            }
            if (ret == 1) {
                _Bool fail = 0;
                int ver[3];
                struct OATypeEntry types[4];
                char msg[128];
                int type = 0;
                int group = 0;
                unsigned int i;
                int r;

                memset(ver, 0, sizeof(ver));
                memcpy(types, oa_types, sizeof(types));
                if (self == 0)
                    fail = 1;
                else {
                    if (prvObjectAccessCore_GetVersion(self->db, ver) != 1) {
                        fail = 1;
                        CDispatcher_SendError2Router(self->owner,
                            "sObjectAccess_ConsistencyCheck(), function call ObjectAccessCore_GetVersion() failed.");
                    } else {
                        msg[0] = oa_zero[0];
                        memset(msg + 1, 0, sizeof(msg) - 1);
                        StarRec_PAL_sprintf(msg, "Object Access service component, file version of database=%d.%d.%d.",
                            ver[0], ver[1], ver[2]);
                        CDispatcher_SendInfo2Router(self->owner, msg);
                    }
                    if (!fail) {
                        r = ObjectAccessCore_DevGroup_GetID(self->db, "default", &group);
                        if (r == 10) {
                            if (ObjectAccessCore_DevGroup_Add(self->db, "default", &group) != 1) {
                                fail = 1;
                                CDispatcher_SendError2Router(self->owner,
                                    "sObjectAccess_ConsistencyCheck(), function call ObjectAccessCore_DevGroup_Add() failed.");
                            }
                        } else if (r != 1) {
                            fail = 1;
                            CDispatcher_SendError2Router(self->owner,
                                "sObjectAccess_ConsistencyCheck(), function call ObjectAccessCore_DevGroup_GetID() failed.");
                        }
                        if (!fail) {
                            i = 0;
                            do {
                                r = ObjectAccessCore_ObjType_GetID(self->db, types[i].name, &type);
                                if (r == 10) {
                                    if (ObjectAccessCore_ObjType_Add(self->db, types[i].id, types[i].name) != 1) {
                                        fail = 1;
                                        CDispatcher_SendError2Router(self->owner,
                                            "sObjectAccess_ConsistencyCheck(), function call ObjectAccessCore_ObjType_Add() failed.");
                                    }
                                } else if (r != 1) {
                                    fail = 1;
                                    CDispatcher_SendError2Router(self->owner,
                                        "sObjectAccess_ConsistencyCheck(), function call ObjectAccessCore_ObjType_GetID() failed.");
                                } else if (types[i].id != type) {
                                    fail = 1;
                                    CDispatcher_SendError2Router(self->owner,
                                        "sObjectAccess_ConsistencyCheck(), invalid ID of object type record.");
                                }
                                i++;
                            } while (!fail && i < 4);
                        }
                    }
                }
                if (fail) {
                    ret = 7;
                    CDispatcher_SendError2Router(self->owner,
                        "ObjectAccess_Open(), function call sObjectAccess_ConsistencyCheck() failed.");
                }
            }
        }
    }
    return ret;
}
