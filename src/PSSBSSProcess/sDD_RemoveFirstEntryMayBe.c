/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad04[0x28 - 0x04];
    void *db;
};

struct OA_item {
    int id;
    void *fields;
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int ObjectAccessCore_SQLExecute(void *db, char *sql, char ***rows, int *rowCount, int *colCount) __asm__("FUN_0807a354");
int ObjectAccessCore_SQLFree(void *db, char **rows) __asm__("FUN_0807a40c");
int ObjectAccessCore_OICmplx_GetAll(void *db, int objectId, struct OA_item **items, int *count) __asm__("FUN_080784e8");
int ObjectAccessCore_Object_Delete(void *db, int id) __asm__("FUN_080760c4");

int sDD_RemoveFirstEntryMayBe(struct DeviceData *dd, int sid) __asm__("FUN_080804d0");

int sDD_RemoveFirstEntryMayBe(struct DeviceData *dd, int sid)
{
    int ret = 1;
    char sql[128];
    int colCount;
    char **rows;
    int rowCount;
    struct OA_item *items;
    int count;
    unsigned int nName;
    char *firstName;
    char *familyName;
    unsigned int nPb;
    char *number;
    int pid;
    int i;
    int emptyName;
    int emptyNumber;

    rows = 0;
    pid = 0;
    colCount = 0;
    rowCount = 0;
    items = 0;
    count = 0;
    i = 0;
    firstName = 0;
    familyName = 0;
    number = 0;
    emptyName = 1;
    emptyNumber = 1;

    if (dd == 0)
        ret = 5;
    else {
        StarRec_PAL_sprintf(sql, "select min(OBJECT_PID) from object where device_sid=%d", sid);
        if (ObjectAccessCore_SQLExecute(dd->db, sql, &rows, &rowCount, &colCount) != 1) {
            CDispatcher_SendError2Router(dd->owner,
                "sDD_RemoveFirstEntryMayBe(), function call ObjectAccessCore_SQLExecute() failed");
            ret = 5;
        } else if (rowCount == 2 && colCount == 1 && rows[1] != 0) {
            pid = StarRec_PAL_atoi32(rows[1]);
            ObjectAccessCore_SQLFree(dd->db, rows);
            if (ObjectAccessCore_OICmplx_GetAll(dd->db, pid, &items, &count) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(dd->owner,
                    "sDD_RemoveFirstEntryMayBe(), function call ObjectAccessCore_OICmplx_GetAll() failed");
            } else if (count > 0) {
                do {
                    if (items[i].id == 1) {
                        nName = 0;
                        if (GCFStrArray_GetNumOfItems(items[i].fields, &nName) != 0) {
                            CDispatcher_SendError2Router(dd->owner,
                                "sDD_RemoveFirstEntryMayBe(), function call GCFStrArray_GetNumOfItems(1) failed");
                            ret = 5;
                        } else if (nName <= 6) {
                            CDispatcher_SendError2Router(dd->owner,
                                "sDD_RemoveFirstEntryMayBe(), invalid count of NAME_ITEM fields");
                            ret = 5;
                        } else if (GCFStrArray_Get(items[i].fields, 2, &firstName) != 0) {
                            CDispatcher_SendError2Router(dd->owner,
                                "sDD_RemoveFirstEntryMayBe(), function call GCFStrArray_Get(OA_NAME_ITEM_FIRST_NAME) failed");
                            ret = 5;
                        } else if (GCFStrArray_Get(items[i].fields, 3, &familyName) != 0) {
                            CDispatcher_SendError2Router(dd->owner,
                                "sDD_RemoveFirstEntryMayBe(), function call GCFStrArray_Get(OA_NAME_ITEM_FAMILY_NAME) failed");
                            ret = 5;
                        } else if (StarRec_PAL_strlen(firstName) != 0 || StarRec_PAL_strlen(familyName) != 0)
                            emptyName = 0;
                    } else if (items[i].id == 2) {
                        nPb = 0;
                        if (GCFStrArray_GetNumOfItems(items[i].fields, &nPb) != 0) {
                            CDispatcher_SendError2Router(dd->owner,
                                "sDD_RemoveFirstEntryMayBe(), function call ObjectAccessCore_OICmplx_GetAll() failed");
                            ret = 5;
                        } else if (nPb <= 7) {
                            CDispatcher_SendError2Router(dd->owner,
                                "sDD_RemoveFirstEntryMayBe(), invalid count of PHONEBOOK_ITEM fields");
                            ret = 5;
                        } else if (GCFStrArray_Get(items[i].fields, 2, &number) != 0) {
                            CDispatcher_SendError2Router(dd->owner,
                                "sDD_RemoveFirstEntryMayBe(), function call GCFStrArray_Get(OA_PHONEBOOK_ITEM_NUMBER) failed");
                            ret = 5;
                        } else if (StarRec_PAL_strlen(number) != 0)
                            emptyNumber = 0;
                    }
                    i++;
                } while ((i < count) & (ret == 1));
            }
            if (emptyNumber != 0 && emptyName != 0) {
                if (ObjectAccessCore_Object_Delete(dd->db, pid) != 1) {
                    CDispatcher_SendError2Router(dd->owner,
                        "sDD_RemoveFirstEntryMayBe(), function call ObjectAccessCore_Object_Delete() failed");
                    ret = 5;
                } else
                    CDispatcher_SendInfo2Router(dd->owner, "sDD_RemoveFirstEntryMayBe(), delete first (empty) object.");
            }
        }
    }
    if (items != 0) {
        for (i = 0; i < count; i++)
            GCFStrArray_DeInit(&items[i].fields);
        internStarRec_PAL_free(items);
    }
    return ret;
}
