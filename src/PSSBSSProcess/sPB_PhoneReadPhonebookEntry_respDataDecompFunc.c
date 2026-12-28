/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB_gcf {
    char pad00[24];
    void *fields;
};

struct GcfNode {
    struct GcfNode *next;
    char pad04[16];
    union {
        int i;
        const char *s;
        struct GcfNode *first;
    } value;
};

struct PB_pbEntry {
    int index;
    char name[0x104 - 4];
    char number[0x144 - 0x104];
    int category;
    int numberType;
    char pad14c[0x250 - 0x14c];
};

struct PB_entryResp {
    struct PB_pbEntry **ppEntries;
    int *pNumOfEntries;
    int result;
};

int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_0805c538");
int PbCat_fromStr(const char *s, int *out) __asm__("FUN_0805c4ac");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **fv) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");

int sPB_PhoneReadPhonebookEntry_respDataDecompFunc(struct PB_gcf *gcf, struct PB_entryResp *resp) __asm__("FUN_080590e4");

int sPB_PhoneReadPhonebookEntry_respDataDecompFunc(struct PB_gcf *gcf, struct PB_entryResp *resp)
{
    struct PB_pbEntry *list;
    int ret = 0;
    int i;
    const char *ident = 0;
    struct GcfNode *index = 0;
    struct GcfNode *number = 0;
    struct GcfNode *numberType = 0;
    struct GcfNode *category = 0;
    struct GcfNode *name = 0;
    int count = 0;
    int n = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0)
        ret = 1;
    else if (PhoneResult_fromStr(ident, &resp->result) != 0)
        ret = 1;
    else if (resp->result == 1) {
        if (GCFStruct_GetNextFV4Name(gcf->fields, "index_list", &index) != 0)
            ret = 1;
        else if (GCFStruct_GetNextFV4Name(gcf->fields, "number_list", &number) != 0)
            ret = 1;
        else if (GCFStruct_GetNextFV4Name(gcf->fields, "number_type_list", &numberType) != 0)
            ret = 1;
        else if (GCFStruct_GetNextFV4Name(gcf->fields, "category_list", &category) != 0)
            ret = 1;
        else if (GCFStruct_GetNextFV4Name(gcf->fields, "name_list", &name) != 0)
            ret = 1;
        else if (GCFStruct_CountListElements(index, &count) != 0)
            ret = 1;
        else if (GCFStruct_CountListElements(number, &n) != 0)
            ret = 1;
        else if (count != n)
            ret = 1;
        else if (GCFStruct_CountListElements(numberType, &n) != 0)
            ret = 1;
        else if (count != n)
            ret = 1;
        else if (GCFStruct_CountListElements(category, &n) != 0)
            ret = 1;
        else if (count != n)
            ret = 1;
        else if (GCFStruct_CountListElements(name, &n) != 0)
            ret = 1;
        else if (count != n)
            ret = 1;
        else {
            *resp->pNumOfEntries = count;
            if (count > 0) {
                list = internStarRec_PAL_calloc(count, sizeof(struct PB_pbEntry));
                if (list == 0)
                    ret = 1;
                else {
                    *resp->ppEntries = list;
                    StarRec_PAL_memset(list, 0, count * sizeof(struct PB_pbEntry));
                    i = 0;
                    index = index->value.first;
                    number = number->value.first;
                    numberType = numberType->value.first;
                    category = category->value.first;
                    name = name->value.first;
                    while (index != 0 && number != 0 && numberType != 0 && category != 0 && name != 0) {
                        list[i].index = index->value.i;
                        StarRec_PAL_strncpy(list[i].number, number->value.s, 63);
                        list[i].numberType = numberType->value.i;
                        StarRec_PAL_strncpy(list[i].name, name->value.s, 255);
                        if (PbCat_fromStr(category->value.s, &list[i].category) != 0) {
                            category = 0;
                            count = 0;
                            internStarRec_PAL_free(list);
                            list = 0;
                            ret = 1;
                            *resp->ppEntries = list;
                        } else {
                            i++;
                            index = index->next;
                            number = number->next;
                            numberType = numberType->next;
                            category = category->next;
                            name = name->next;
                        }
                    }
                }
            }
        }
    }
    return ret;
}
