/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
};

struct DA_PhoneModel {
    int vendor;
    int model;
    int version;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int sDataAccess_MapPhoneModel(struct DataAccess *m, const char *vendor, const char *model, int version,
                              struct DA_PhoneModel *pm) __asm__("FUN_0806561c");

int sDataAccess_MapPhoneModel(struct DataAccess *m, const char *vendor, const char *model, int version,
                              struct DA_PhoneModel *pm)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (m->owner == 0)
        ;
    else if (vendor == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_MapPhoneModel(), invalid parameter [pVendorName].");
    } else if (model == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_MapPhoneModel(), invalid parameter [pModelName].");
    } else if (pm == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_MapPhoneModel(), invalid parameter [pPhoneModel].");
    } else {
        if (StarRec_PAL_strcmp("PHONE_VENDOR_SIEMENS", vendor) == 0) {
            pm->vendor = 1;
            if (StarRec_PAL_strcmp("PHONE_MODEL_SIEMENS_AC45", model) == 0)
                pm->model = 1;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SIEMENS_AC75", model) == 0)
                pm->model = 2;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SIEMENS_S55", model) == 0)
                pm->model = 3;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SIEMENS_S65", model) == 0)
                pm->model = 5;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SIEMENS_S75", model) == 0)
                pm->model = 6;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SIEMENS_SK65", model) == 0)
                pm->model = 7;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SIEMENS_SP65", model) == 0)
                pm->model = 8;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SIEMENS_CX75", model) == 0)
                pm->model = 9;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SIEMENS_SL75", model) == 0)
                pm->model = 10;
            else
                pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_NOKIA", vendor) == 0) {
            pm->vendor = 2;
            if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_3230", model) == 0)
                pm->model = 1;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_3650", model) == 0)
                pm->model = 2;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6021", model) == 0)
                pm->model = 3;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6230i", model) == 0)
                pm->model = 4;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6230", model) == 0)
                pm->model = 5;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6260", model) == 0)
                pm->model = 7;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6310i", model) == 0)
                pm->model = 9;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6310", model) == 0)
                pm->model = 10;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6600", model) == 0)
                pm->model = 11;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6630", model) == 0)
                pm->model = 12;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6650", model) == 0)
                pm->model = 13;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6680", model) == 0)
                pm->model = 14;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6810", model) == 0)
                pm->model = 16;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6820", model) == 0)
                pm->model = 17;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_6822", model) == 0)
                pm->model = 18;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_7600", model) == 0)
                pm->model = 19;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_7610", model) == 0)
                pm->model = 20;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_8910i", model) == 0)
                pm->model = 22;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_9300", model) == 0)
                pm->model = 23;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_NOKIA_9500", model) == 0)
                pm->model = 24;
            else
                pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_MOTOROLA", vendor) == 0) {
            pm->vendor = 3;
            if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_V600", model) == 0)
                pm->model = 1;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_V635", model) == 0)
                pm->model = 2;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_V525M", model) == 0)
                pm->model = 3;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_E550", model) == 0)
                pm->model = 4;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_E1000", model) == 0)
                pm->model = 6;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_E1ROKR", model) == 0)
                pm->model = 7;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_L6", model) == 0)
                pm->model = 9;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_V3", model) == 0)
                pm->model = 13;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_V3C", model) == 0)
                pm->model = 14;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_V3X", model) == 0)
                pm->model = 16;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_MOTOROLA_V500", model) == 0)
                pm->model = 17;
            else
                pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_SONYERICSSON", vendor) == 0) {
            pm->vendor = 4;
            if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_W800", model) == 0)
                pm->model = 13;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_W900I", model) == 0)
                pm->model = 2;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_K750I", model) == 0)
                pm->model = 3;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_K700I", model) == 0)
                pm->model = 4;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_K510A", model) == 0)
                pm->model = 5;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_S700I", model) == 0)
                pm->model = 6;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_T610", model) == 0)
                pm->model = 7;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_T628", model) == 0)
                pm->model = 8;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_T630", model) == 0)
                pm->model = 9;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_Z600", model) == 0)
                pm->model = 10;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_Z520A", model) == 0)
                pm->model = 11;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_M600I", model) == 0)
                pm->model = 12;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_SONYERICSSON_W880I", model) == 0)
                pm->model = 13;
            else
                pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_RIM", vendor) == 0) {
            pm->vendor = 5;
            if (StarRec_PAL_strcmp("PHONE_MODEL_RIM_BB8700", model) == 0)
                pm->model = 1;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_RIM_BB8100", model) == 0)
                pm->model = 2;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_RIM_BB7290", model) == 0)
                pm->model = 3;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_RIM_BB7250", model) == 0)
                pm->model = 4;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_RIM_BB7130E", model) == 0)
                pm->model = 5;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_RIM_BB7100", model) == 0)
                pm->model = 6;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_RIM_BB8800", model) == 0)
                pm->model = 7;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_RIM_BBx", model) == 0)
                pm->model = 8;
            else
                pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_SAMSUNG", vendor) == 0) {
            pm->vendor = 11;
            if (StarRec_PAL_strcmp("PHONE_MODEL_SAMSUNG_U700", model) == 0)
                pm->model = 1;
            else
                pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_SAGEM", vendor) == 0) {
            pm->vendor = 0;
            pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_SHARP", vendor) == 0) {
            pm->vendor = 6;
            pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_WAVECOM", vendor) == 0) {
            pm->vendor = 7;
            pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_APPLE", vendor) == 0) {
            pm->vendor = 9;
            pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_ECALLBOARD", vendor) == 0) {
            pm->vendor = 0;
            pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_TELIT", vendor) == 0) {
            pm->vendor = 0;
            pm->model = 0;
            pm->version = version;
        } else if (StarRec_PAL_strcmp("PHONE_VENDOR_PEIKER", vendor) == 0) {
            pm->vendor = 8;
            if (StarRec_PAL_strcmp("PHONE_MODEL_PEIKER_PSC", model) == 0)
                pm->model = 1;
            else if (StarRec_PAL_strcmp("PHONE_MODEL_PEIKER_SIA", model) == 0)
                pm->model = 2;
            else
                pm->model = 0;
            pm->version = version;
        } else {
            pm->vendor = 0;
            pm->model = 0;
            pm->version = 0;
        }
    }
    return ret;
}
