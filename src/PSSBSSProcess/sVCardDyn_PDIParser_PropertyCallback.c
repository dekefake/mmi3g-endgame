/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PdiParserInfo {
    char pad00[0x20];
    int (*GetPropParamName)(int param, char **name);
    int (*IsParamPresent)(int param, int *params);
};

struct VCardDyn {
    void *owner;
    char pad04[0x20 - 0x04];
    struct PdiParserInfo *pdi;
    void *codec;
    union {
        unsigned int all;
        struct {
            unsigned int b0 : 1;
            unsigned int b1 : 31;
        } b;
    } flags;
    char service[0x40 - 0x2c];
    int handle;
};

struct PDIItem {
    int type;
    char *value;
    int len;
    int x;
};

struct PDIList {
    unsigned int count;
    struct PDIItem item[1];
};

struct PDIEvent {
    int f0;
    char *name;
    int id;
    int *params;
    int charset;
    int encoding;
    struct PDIList *list;
};

struct VCard_devDataEvt {
    struct VCardDyn *vc;
    char key[32];
    int complete;
    char type[32];
    void *params;
    void *values;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
char *sVCardDyn_ToUpper(char *s, int n) __asm__("FUN_0809bdd4");
int VCardDyn_InsertExtendedData(struct VCardDyn *vc, struct VCard_devDataEvt *evt) __asm__("FUN_080a4800");
int VCardDyn_BssOppServerDisconnect_Call(struct VCardDyn *vc, int handle) __asm__("FUN_080a0538");
int VCard_ServiceDisconnect_Event(struct VCardDyn *vc, void *service) __asm__("FUN_0809f150");

int sVCardDyn_PDIParser_PropertyCallback(void *arg, struct PDIEvent *ev) __asm__("FUN_0809dde0");

int sVCardDyn_PDIParser_PropertyCallback(void *arg, struct PDIEvent *ev)
{
    char *dname;
    int ret = 0;
    char *pname = 0;
    unsigned int n = 0;
    struct VCard_devDataEvt *data = 0;
    unsigned int min = 1;
    struct VCardDyn *vc = arg;
    unsigned int i;
    unsigned int j;
    unsigned int pad;
    unsigned int np;
    int r;
    char *buf1;
    char *buf2;

    if (vc == 0) {
        ret = 2;
        goto out;
    }
    if (ev == 0) {
        ret = 2;
        goto out;
    }
    if (ev->params == 0) {
        ret = 2;
        goto out;
    }
    data = internStarRec_PAL_malloc(sizeof(*data));
    if (data == 0) {
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_PDIParser_PropertyCallback(), function call StarRec_PAL_malloc() failed.");
        goto out;
    }
    i = 0;
    buf2 = 0;
    StarRec_PAL_memset(data, 0, sizeof(*data));
    dname = 0;
    if (ev->name != 0 && ev->params != 0 && ev->list != 0 && vc->pdi != 0) {
        buf1 = internStarRec_PAL_malloc(0x401);
        if (buf1 != 0 && StarRec_PAL_memset(buf1, 0, 0x401) != 0 && (buf2 = internStarRec_PAL_malloc(0x101)) != 0
            && StarRec_PAL_memset(buf2, 0, 0x101) != 0) {
            StarRec_PAL_sprintf(buf1, "-P-: %d, %02d, [%s]", ev->f0, ev->id, ev->name);
            StarRec_PAL_sprintf(buf2, " [");
            while (ev->params[i] != -1) {
                vc->pdi->GetPropParamName(ev->params[i], &dname);
                if (dname != 0) {
                    if (i != 0)
                        StarRec_PAL_strcat(buf2, ", ");
                    StarRec_PAL_strcat(buf2, dname);
                }
                if (++i > 9)
                    break;
            }
            StarRec_PAL_strcat(buf2, "]");
            StarRec_PAL_strcat(buf1, buf2);
            StarRec_PAL_sprintf(buf2, " ");
            switch (ev->encoding) {
            case 0:
                StarRec_PAL_strcat(buf2, "NOT ENOCDED");
                break;
            case 1:
                StarRec_PAL_strcat(buf2, "7BIT");
                break;
            case 2:
                StarRec_PAL_strcat(buf2, "8BIT");
                break;
            case 3:
                StarRec_PAL_strcat(buf2, "QUOTED-PRINTABLE");
                break;
            case 4:
                StarRec_PAL_strcat(buf2, "BASE64");
                break;
            default:
                StarRec_PAL_strcat(buf2, "UNKNOWN");
                break;
            }
            StarRec_PAL_strcat(buf2, "");
            StarRec_PAL_strcat(buf1, buf2);
            StarRec_PAL_sprintf(buf2, " ");
            switch (ev->charset) {
            case 0:
                StarRec_PAL_strcat(buf2, "US-ASCII");
                break;
            case 1:
                StarRec_PAL_strcat(buf2, "UTF-8");
                break;
            case 2:
                StarRec_PAL_strcat(buf2, "UTF-16");
                break;
            case 3:
                StarRec_PAL_strcat(buf2, "ISO-8859-1");
                break;
            case 4:
                StarRec_PAL_strcat(buf2, "ISO-8859-5");
                break;
            case 5:
                StarRec_PAL_strcat(buf2, "ISO-8859-7");
                break;
            case 6:
                StarRec_PAL_strcat(buf2, "ISO-8859-9");
                break;
            case 7:
                StarRec_PAL_strcat(buf2, "ISO-8859-15");
                break;
            case 8:
                StarRec_PAL_strcat(buf2, "SHIFT_JIS");
                break;
            default:
                StarRec_PAL_strcat(buf2, "UNKNOWN");
                break;
            }
            i = 0;
            StarRec_PAL_strcat(buf2, "");
            StarRec_PAL_strcat(buf1, buf2);
            StarRec_PAL_sprintf(buf2, " %d", ev->list->count);
            StarRec_PAL_strcat(buf1, buf2);
            CDispatcher_SendInfo2Router(vc->owner, buf1);
            for (; i < ev->list->count; i++) {
                    if (vc->pdi->IsParamPresent(0x12, ev->params) == 1)
                        StarRec_PAL_sprintf(buf1, "%s: %d={ %02d, %d, %04d, \"not printable\" }", "---", i,
                            ev->list->item[i].type,
                                            ev->list->item[i].x, ev->list->item[i].len);
                    else
                        StarRec_PAL_sprintf(buf1, "%s: %d={ %02d, %d, %04d, \"%s\" }", "---", i, ev->list->item[i].type,
                                            ev->list->item[i].x, ev->list->item[i].len, ev->list->item[i].value);
                    CDispatcher_SendInfo2Router(vc->owner, buf1);
                    if (i > 9)
                        break;
            }
        }
        if (buf1 != 0)
            StarRec_PAL_MemFree(buf1);
        if (buf2 != 0)
            StarRec_PAL_MemFree(buf2);
    }
    if (GCFStrArray_Init(&data->params) != 0) {
        ret = 2;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_PDIParser_PropertyCallback(), function call GCFStrArray_Init( &pData->pParamList ) failed.");
        goto out;
    }
    if (GCFStrArray_Init(&data->values) != 0) {
        ret = 2;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_PDIParser_PropertyCallback(), function call GCFStrArray_Init( &pData->pValueList ) failed.");
        goto out;
    }
    data->vc = vc;
    switch (ev->id) {
    case 0:
        StarRec_PAL_strcpy(data->type, "VCARD");
        StarRec_PAL_strcpy(data->key, "BEGIN");
        data->complete = 1;
        break;
    case 1:
        StarRec_PAL_strcpy(data->type, "VCARD");
        StarRec_PAL_strcpy(data->key, "END");
        data->complete = 1;
        break;
    case 2:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "NAME");
        data->complete = 1;
        break;
    case 3:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "PROFILE");
        data->complete = 1;
        break;
    case 4:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "SOURCE");
        data->complete = 1;
        break;
    case 5:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "VERSION");
        data->complete = 1;
        break;
    case 6:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "N");
        data->complete = 1;
        break;
    case 7:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "FN");
        data->complete = 1;
        break;
    case 8:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "NICKNAME");
        data->complete = 1;
        break;
    case 9:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "TEL");
        data->complete = 1;
        break;
    case 10:
        if (ev->list->item[0].value != 0 && ev->list->item[0].len > 0)
            sVCardDyn_ToUpper(ev->list->item[0].value, ev->list->item[0].len);
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "CLASS");
        data->complete = 1;
        break;
    case 11:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "GEO");
        data->complete = 1;
        break;
    case 12:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "BDAY");
        data->complete = 1;
        break;
    case 13:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "TITLE");
        data->complete = 1;
        break;
    case 14:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "ROLE");
        data->complete = 1;
        break;
    case 15:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "ORG");
        data->complete = 1;
        break;
    case 16:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "ADR");
        data->complete = 1;
        break;
    case 17:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "LABEL");
        data->complete = 1;
        break;
    case 18:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "EMAIL");
        data->complete = 1;
        break;
    case 19:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "MAILER");
        data->complete = 1;
        break;
    case 20:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "TZ");
        data->complete = 1;
        break;
    case 21:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "SORT-STRING");
        data->complete = 1;
        break;
    case 22:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "CATEGORIES");
        data->complete = 1;
        break;
    case 23:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "AGENT");
        data->complete = 1;
        break;
    case 24:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "COMMENT");
        data->complete = 1;
        break;
    case 25:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "NOTE");
        data->complete = ev->list->item[0].x;
        break;
    case 26:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "PRODID");
        data->complete = 1;
        break;
    case 27:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "URL");
        data->complete = 1;
        break;
    case 28:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "REV");
        data->complete = 1;
        break;
    case 29:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "UID");
        data->complete = 1;
        break;
    case 30:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "SOUND");
        data->complete = ev->list->item[0].x;
        break;
    case 31:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "PHOTO");
        data->complete = ev->list->item[0].x;
        break;
    case 32:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "LOGO");
        data->complete = ev->list->item[0].x;
        break;
    case 33:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "KEY");
        data->complete = ev->list->item[0].x;
        break;
    case 34:
        if (ev->list->item[0].value != 0 && ev->list->item[0].len > 0)
            sVCardDyn_ToUpper(ev->list->item[0].value, ev->list->item[0].len);
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "X-CLASS");
        data->complete = 1;
        break;
    case 35:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "X-IRMC-LUID");
        data->complete = 1;
        break;
    case 36:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "X-IRMC-CALL-DATETIME");
        data->complete = 1;
        break;
    case 37:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "X-");
        data->complete = 1;
        break;
    default:
        StarRec_PAL_strcpy(data->type, "PROPERTY");
        StarRec_PAL_strcpy(data->key, "UNKNOWN");
        data->complete = 1;
        break;
    }
    for (j = 0; ev->params[j] != -1;) {
        if (vc->pdi->GetPropParamName(ev->params[j], &pname) == 0) {
            if (GCFStrArray_Add(data->params, pname) != 0) {
                ret = 2;
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_PDIParser_PropertyCallback(), function call GCFStrArray_Add( pData->pParamList, ...) failed.");
                break;
            }
        } else {
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_PDIParser_PropertyCallback(), function call PDIParser_GetPropParamName() failed.");
            break;
        }
        if (++j > 9)
            break;
    }
    np = j;
    for (j = 0; j < ev->list->count; j++)
        if (GCFStrArray_Add(data->values, ev->list->item[j].value) != 0) {
            ret = 2;
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_PDIParser_PropertyCallback(), function call GCFStrArray_Add( pData->pValueList, ...) failed.");
            break;
        }
    switch (ev->id) {
    case 6:
        min = 5;
        break;
    case 16:
        min = 7;
        break;
    case 15:
        min = 5;
        break;
    case 30:
        if (np == 0)
            min = 5;
        break;
    default:
        min = 1;
        break;
    }
    if (GCFStrArray_GetNumOfItems(data->values, &n) != 0) {
        ret = 2;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_PDIParser_PropertyCallback(), function call GCFStrArray_GetNumOfItems() - failed.");
    } else {
        pad = 0;
        if (min >= n)
            pad = min - n;
        for (j = 0; j < pad; j++)
            if (GCFStrArray_Add(data->values, "") != 0) {
                ret = 2;
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_PDIParser_PropertyCallback(), function call GCFStrArray_Add( pData->pValueList, ...) - failed.");
                break;
            }
    }
    if (ret != 0) {
        CDispatcher_SendInfo2Router(vc->owner,
            "sVCardDyn_PDIParser_PropertyCallback(),No data inserted in OADB because of precedent error. Disconnect.");
        VCardDyn_BssOppServerDisconnect_Call(vc, vc->handle);
        VCard_ServiceDisconnect_Event(vc, vc->service);
        vc->flags.all |= 0x800;
    } else {
        if (data->vc->flags.all & 4)
            goto skip;
        r = VCardDyn_InsertExtendedData(data->vc, data);
        if (r != 1) {
            if (r == 7) {
                data->vc->flags.all |= 4;
                data->vc->flags.all |= 0x40;
                data->vc->flags.all |= 0x80;
            } else
                data->vc->flags.all |= 4;
        }
        if (data->vc->flags.all & 4) {
            VCardDyn_BssOppServerDisconnect_Call(vc, vc->handle);
            VCard_ServiceDisconnect_Event(vc, vc->service);
            vc->flags.all |= 0x800;
        }
    }
    goto out;
skip:
    CDispatcher_SendInfo2Router(data->vc->owner,
        "sVCardDyn_PDIParser_PropertyCallback(), ignore callback because 'complete' flag is ON");
out:
    if (data != 0) {
        if (data->values != 0)
            GCFStrArray_DeInit(&data->values);
        if (data->params != 0)
            GCFStrArray_DeInit(&data->params);
        StarRec_PAL_MemFree(data);
    }
    return ret;
}
