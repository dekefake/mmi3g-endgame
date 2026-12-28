/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DialUp {
    void *owner;
    void *msgMgr;
    void *procList;
};

struct DialUpCallCtx {
    struct DialUp *d;
    void *resp;
    void *args;
};

struct DialUpCSDArgs {
    char *device;
    char *number;
    char *username;
    char *password;
};

int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
struct DialUpCSDArgs *sDialUp_AllocCSDArgs(int deviceLen, int numberLen, int usernameLen, int passwordLen) __asm__("FUN_08160c88");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int sDialUp_InsertSysCall(struct DialUpCallCtx *ctx, void *req, void (*cb)(void)) __asm__("FUN_08160d90");
void sDialUp_OpenCSDConnectionCallback(void) __asm__("FUN_08160df4");
int sDialUp_OpenCSDConnection(struct DialUp *d, void *req) __asm__("FUN_08160e34");

int sDialUp_OpenCSDConnection(struct DialUp *d, void *req)
{
    const char *device = 0;
    const char *number = 0;
    const char *username = 0;
    const char *password = 0;
    struct DialUpCallCtx *ctx;
    struct DialUpCSDArgs *args;

    if (GCFStruct_GetString(req, "device", &device) != 0)
        return 1;
    if (GCFStruct_GetString(req, "number", &number) != 0)
        return 1;
    if (GCFStruct_GetString(req, "username", &username) != 0)
        return 1;
    if (GCFStruct_GetString(req, "password", &password) != 0)
        return 1;
    ctx = internStarRec_PAL_calloc(1, 12);
    if (ctx == 0)
        return 1;
    args = sDialUp_AllocCSDArgs(StarRec_PAL_strlen(device), StarRec_PAL_strlen(number), StarRec_PAL_strlen(username),
                                StarRec_PAL_strlen(password));
    if (args == 0) {
        internStarRec_PAL_free(ctx);
        return 1;
    }
    StarRec_PAL_strcpy(args->device, device);
    StarRec_PAL_strcpy(args->number, number);
    StarRec_PAL_strcpy(args->username, username);
    StarRec_PAL_strcpy(args->password, password);
    ctx->args = args;
    ctx->d = d;
    return sDialUp_InsertSysCall(ctx, req, sDialUp_OpenCSDConnectionCallback);
}
