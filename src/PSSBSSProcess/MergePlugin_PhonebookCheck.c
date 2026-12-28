/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int MtagPlugin_SelectInt(const char *table, const char *column, void *names, void *values, void *types,
                         int *out) __asm__("FUN_080a6708");

int MergePlugin_PhonebookCheck(int pbId) __asm__("FUN_080a818c");

int MergePlugin_PhonebookCheck(int pbId0)
{
    register int pbId __asm__("r9") = pbId0;
    register int busy __asm__("r10");
    void *names = 0;
    void *values = 0;
    void *types = 0;
    int id = 0;
    int ret = 0;

    __asm__ ("" : "=r" (busy));
    if (GCFStrArray_Init(&names) == 0 && GCFStrArray_Init(&values) == 0 && GCFStrArray_Init(&types) == 0) {
        __asm__ ("" : : "r" (busy));
        {
            register const char *idStr __asm__("r10") = "ID";
            if (GCFStrArray_Add(names, idStr) == 0 && GCFStrArray_AddByInteger(values, pbId) == 0
                && GCFStrArray_Add(types, "NUMERIC") == 0)
            {
                ret = 1;
                if (MtagPlugin_SelectInt("sys_merge_phonebooks", idStr, names, values, types, &id) == 0)
                    ret = 0;
            }
        }
    }
    if (names != 0 && GCFStrArray_DeInit(&names) != 0)
        ret = 0;
    if (values != 0 && GCFStrArray_DeInit(&values) != 0)
        ret = 0;
    if (types != 0 && GCFStrArray_DeInit(&types) != 0)
        ret = 0;
    return ret;
}
