/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbEntry {
    int index;
    char name[0xa5 - 0x04];
    char number[0xd0 - 0xa5];
    int numberType;
    unsigned int category;
    int simFlag;
};

struct PhoneEvent {
    char pad00[0x14];
    struct PbEntry *entry;
};

int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvPhonebookEntry(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137d1c");

int sPhone_AppendEvPhonebookEntry(void *gcf, struct PhoneEvent *ev)
{
    struct PbEntry *e;
    int ret = 0;
    const char *v;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        e = ev->entry;
        switch (e->category) {
        case 0:
            if (e->simFlag == 0) {
                v = "PB_CAT_SIM";
                break;
            }
            v = "PB_CAT_UNDEFINED";
            break;
        case 8:
            v = "PB_CAT_SIM";
            break;
        case 32:
            v = "PB_CAT_POST_OFFICE_BOX";
            break;
        case 33:
            v = "PB_CAT_EXTENDED_ADDRESS";
            break;
        case 34:
            v = "PB_CAT_STREET";
            break;
        case 35:
            v = "PB_CAT_LOCALITY";
            break;
        case 36:
            v = "PB_CAT_REGION";
            break;
        case 37:
            v = "PB_CAT_POSTAL_CODE";
            break;
        case 38:
            v = "PB_CAT_COUNTRY";
            break;
        case 40:
            v = "PB_CAT_HOME_POST_OFFICE_BOX";
            break;
        case 41:
            v = "PB_CAT_HOME_EXTENDED_ADDRESS";
            break;
        case 42:
            v = "PB_CAT_HOME_STREET";
            break;
        case 43:
            v = "PB_CAT_HOME_LOCALITY";
            break;
        case 44:
            v = "PB_CAT_HOME_REGION";
            break;
        case 45:
            v = "PB_CAT_HOME_POSTAL_CODE";
            break;
        case 46:
            v = "PB_CAT_HOME_COUNTRY";
            break;
        case 48:
            v = "PB_CAT_WORK_POST_OFFICE_BOX";
            break;
        case 49:
            v = "PB_CAT_WORK_EXTENDED_ADDRESS";
            break;
        case 50:
            v = "PB_CAT_WORK_STREET";
            break;
        case 51:
            v = "PB_CAT_WORK_LOCALITY";
            break;
        case 52:
            v = "PB_CAT_WORK_REGION";
            break;
        case 53:
            v = "PB_CAT_WORK_POSTAL_CODE";
            break;
        case 54:
            v = "PB_CAT_WORK_COUNTRY";
            break;
        case 64:
            v = "PB_CAT_ORGANISATION_NAME";
            break;
        case 128:
        case 228:
            v = "PB_CAT_NONE";
            break;
        case 129:
            v = "PB_CAT_HOME";
            break;
        case 130:
            v = "PB_CAT_WORK";
            break;
        case 132:
        case 229:
            v = "PB_CAT_CELL";
            break;
        case 133:
            v = "PB_CAT_HOME_CELL";
            break;
        case 134:
            v = "PB_CAT_WORK_CELL";
            break;
        case 136:
            v = "PB_CAT_CAR";
            break;
        case 137:
            v = "PB_CAT_HOME_CAR";
            break;
        case 138:
            v = "PB_CAT_WORK_CAR";
            break;
        case 140:
            v = "PB_CAT_CELL_CAR";
            break;
        case 141:
            v = "PB_CAT_HOME_CELL_CAR";
            break;
        case 142:
            v = "PB_CAT_WORK_CELL_CAR";
            break;
        case 144:
            v = "PB_CAT_PAGER";
            break;
        case 145:
            v = "PB_CAT_HOME_PAGER";
            break;
        case 146:
            v = "PB_CAT_WORK_PAGER";
            break;
        case 160:
            v = "PB_CAT_FAX";
            break;
        case 161:
            v = "PB_CAT_HOME_FAX";
            break;
        case 162:
            v = "PB_CAT_WORK_FAX";
            break;
        case 192:
            v = "PB_CAT_PREF";
            break;
        case 193:
            v = "PB_CAT_HOME_PREF";
            break;
        case 194:
            v = "PB_CAT_WORK_PREF";
            break;
        case 196:
            v = "PB_CAT_CELL_PREF";
            break;
        case 197:
            v = "PB_CAT_HOME_CELL_PREF";
            break;
        case 198:
            v = "PB_CAT_WORK_CELL_PREF";
            break;
        case 200:
            v = "PB_CAT_CAR_PREF";
            break;
        case 201:
            v = "PB_CAT_HOME_CAR_PREF";
            break;
        case 202:
            v = "PB_CAT_WORK_CAR_PREF";
            break;
        case 204:
            v = "PB_CAT_CELL_CAR_PREF";
            break;
        case 205:
            v = "PB_CAT_HOME_CELL_CAR_PREF";
            break;
        case 206:
            v = "PB_CAT_WORK_CELL_CAR_PREF";
            break;
        case 208:
            v = "PB_CAT_PAGER_PREF";
            break;
        case 209:
            v = "PB_CAT_HOME_PAGER_PREF";
            break;
        case 210:
            v = "PB_CAT_WORK_PAGER_PREF";
            break;
        case 224:
            v = "PB_CAT_FAX_PREF";
            break;
        case 225:
            v = "PB_CAT_HOME_FAX_PREF";
            break;
        case 226:
            v = "PB_CAT_WORK_FAX_PREF";
            break;
        default:
            v = "PB_CAT_UNDEFINED";
        }
        if (GCFStruct_AppendIntFV(gcf, "index", e->index) != 0)
            ret = 1;
        else if (GCFStruct_AppendStringFV(gcf, "number", e->number) != 0)
            ret = 1;
        else if (GCFStruct_AppendIntFV(gcf, "number_type", e->numberType) != 0)
            ret = 1;
        else if (GCFStruct_AppendIdentFV(gcf, "category", v) != 0)
            ret = 1;
        else if (GCFStruct_AppendStringFV(gcf, "name", e->name) != 0)
            ret = 1;
    }
    return ret;
}
