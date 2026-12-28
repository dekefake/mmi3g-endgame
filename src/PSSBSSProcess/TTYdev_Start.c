/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct TTYdev {
    char pad00[4];
    struct { int f0; void *router; } *svc;
    char pad08[0x7c - 8];
    char pad7c[0x2c];
    void *sysCallMgr;
};

struct SysCallResp {
    char data[0x18];
};

struct TTYdev_StartResp {
    char *writeCallName;
    char *readCallName;
    int handle;
    int maxRead;
    int maxWrite;
    int result;
};

unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sTTYdev_Start_respDataDecompFunc(void *gcf, void *data) __asm__("FUN_0815f74c");
int TTYdev_Start(struct TTYdev *t, const char *instance, char *writeName, unsigned writeLen, char *readName,
                 unsigned readLen, int *handle, int *readSize, int *writeSize) __asm__("FUN_0815f874");

int TTYdev_Start(struct TTYdev *t, const char *instance, char *writeName, unsigned writeLen, char *readName,
                 unsigned readLen, int *handle, int *readSize, int *writeSize)
{
    int ret = 0;
    struct SysCallResp sc;
    struct TTYdev_StartResp resp;
    char *name;

    resp.readCallName = 0;
    resp.writeCallName = 0;
    name = internStarRec_PAL_malloc(StarRec_PAL_strlen(instance) + 8);
    if (name == 0)
        return 0;
    StarRec_PAL_strcpy(name, instance);
    StarRec_PAL_strcat(name, "_Start");
    if (SysCallMgr_InitSysCallRespData(&sc, t->svc->router, name, 0, 0, &resp, sTTYdev_Start_respDataDecompFunc) != 0
        || SysCallMgr_Send(t->sysCallMgr, &sc, 15) != 0) {
        __asm__ volatile ("" : : "r" (ret));
        __asm__ volatile ("" : : "r" (instance));
        internStarRec_PAL_free(name);
        return 0;
    }
    internStarRec_PAL_free(name);
    if (resp.result == 1 && StarRec_PAL_strlen(resp.writeCallName) < writeLen) {
        if (StarRec_PAL_strlen(resp.readCallName) < readLen) {
            ret = 1;
            StarRec_PAL_strcpy(writeName, resp.writeCallName);
            StarRec_PAL_strcpy(readName, resp.readCallName);
            *handle = resp.handle;
            *readSize = resp.maxRead;
            *writeSize = resp.maxWrite;
        }
    }
    if (resp.readCallName != 0)
        internStarRec_PAL_free(resp.readCallName);
    if (resp.writeCallName != 0)
        internStarRec_PAL_free(resp.writeCallName);
    return ret;
}
