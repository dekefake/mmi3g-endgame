/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int sPhone_Write_respDataDecompFunc(void *gcf, void *data) __asm__("FUN_08131578");

int sPhone_Write_respDataDecompFunc(void *gcf, void *data)
{
    const char **result = data;
    int ret = 0;
    const char *err = 0;

    if (gcf == 0)
        ret = 2;
    else if (result == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "error", &err) != 0)
        ret = 1;
    else if (StarRec_PAL_strcmp(err, "WRITE_ERROR_NONE") == 0)
        *result = "WRITE_ERROR_NONE";
    else if (StarRec_PAL_strcmp(err, "WRITE_ERROR_TIMEOUT") == 0)
        *result = "WRITE_ERROR_TIMEOUT";
    else if (StarRec_PAL_strcmp(err, "WRITE_ERROR_PHONE_OFF") == 0)
        *result = "WRITE_ERROR_PHONE_OFF";
    else if (StarRec_PAL_strcmp(err, "WRITE_ERROR_DEFAULT") == 0)
        *result = "WRITE_ERROR_DEFAULT";
    else
        *result = "WRITE_ERROR_DEFAULT";
    return ret;
}
