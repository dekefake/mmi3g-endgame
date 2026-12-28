/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct TTYdev_StartResp {
    char *writeCallName;
    char *readCallName;
    int handle;
    int maxRead;
    int maxWrite;
    int result;
};

int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int TTYdev_ModemResultToValue(const char *s) __asm__("FUN_0815fdec");
int sTTYdev_Start_respDataDecompFunc(void *gcf, void *data) __asm__("FUN_0815f74c");

int sTTYdev_Start_respDataDecompFunc(void *gcf, void *data)
{
    struct TTYdev_StartResp *resp = data;
    const char *result = 0;
    const char *writeName = 0;
    const char *readName = 0;
    int *handle = 0;
    int *maxRead = 0;
    int *maxWrite = 0;

    if (GCFStruct_GetIdentifier(gcf, "result", &result) != 0)
        return 1;
    if (GCFStruct_GetString(gcf, "write_call_name", &writeName) != 0)
        return 1;
    if (GCFStruct_GetString(gcf, "read_call_name", &readName) != 0)
        return 1;
    if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0)
        return 1;
    if (GCFStruct_GetInteger(gcf, "max_read", &maxRead) != 0)
        return 1;
    if (GCFStruct_GetInteger(gcf, "max_write", &maxWrite) != 0)
        return 1;
    resp->writeCallName = internStarRec_PAL_malloc(StarRec_PAL_strlen(writeName) + 1);
    if (resp->writeCallName == 0)
        return 1;
    resp->readCallName = internStarRec_PAL_malloc(StarRec_PAL_strlen(readName) + 1);
    if (resp->readCallName == 0) {
        internStarRec_PAL_free(resp->writeCallName);
        return 1;
    }
    StarRec_PAL_strcpy(resp->writeCallName, writeName);
    StarRec_PAL_strcpy(resp->readCallName, readName);
    resp->result = TTYdev_ModemResultToValue(result);
    resp->handle = *handle;
    resp->maxRead = *maxRead;
    resp->maxRead = *maxWrite;
    return 0;
}
