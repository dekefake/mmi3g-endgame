/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
typedef struct {
    char *buf;
    int len;
    int size;
    int pos;
} dynstring_t;

int dynstring_init(dynstring_t **pds);
int dynstring_deInit(dynstring_t **pds);
int dynstring_sprintf(dynstring_t *ds, const char *fmt, ...);
int dynstring_append(dynstring_t *ds, const char *fmt, ...);
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int StarRec_Crc32Update(int crc, const void *p, int len) __asm__("StarRec_Crc32Update");

int ObjectAccessCore_Object_SectionCalcOfHashcode(int *hashcode, int context, void *fields) __asm__("FUN_08076188");

int ObjectAccessCore_Object_SectionCalcOfHashcode(int *hashcode, int context, void *fields)
{
    int ret = 1;
    unsigned int n = 0;
    dynstring_t *ds = 0;
    unsigned int i = 0;
    char *s;

    if (hashcode == 0)
        ret = 4;
    else if (fields == 0)
        ret = 4;
    else if (dynstring_init(&ds) != 0)
        ret = 8;
    else if (GCFStrArray_GetNumOfItems(fields, &n) != 0)
        ret = 7;
    else {
        if (dynstring_sprintf(ds, "%d", context) != 0)
            ret = 7;
        for (; i < n && ret == 1; i++) {
            s = 0;
            if (GCFStrArray_Get(fields, i, &s) != 0)
                ret = 7;
            else if (dynstring_append(ds, "\037%s", s) != 0)
                ret = 7;
        }
        if (ret == 1)
            *hashcode = StarRec_Crc32Update(*hashcode, ds ? ds->buf : 0, ds ? ds->len : 0);
        if (ds != 0)
            dynstring_deInit(&ds);
    }
    return ret;
}
