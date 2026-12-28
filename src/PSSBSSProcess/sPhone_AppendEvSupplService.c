/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneSsEvent {
    char pad00[0x14];
    unsigned int type;
    unsigned int action;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvSupplService(void *gcf, struct PhoneSsEvent *ev) __asm__("FUN_081379f4");

int sPhone_AppendEvSupplService(void *gcf, struct PhoneSsEvent *ev)
{
    int ret = 0;
    const char *a;
    const char *t;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        switch (ev->action) {
        case 2:
            a = "PHONE_SSACTION_QUERY";
            break;
        case 1:
            a = "PHONE_SSACTION_ACTIVATE";
            break;
        case 0:
            a = "PHONE_SSACTION_DEACTIVATE";
            break;
        case 4:
            a = "PHONE_SSACTION_ERASE";
            break;
        case 3:
            a = "PHONE_SSACTION_REGISTER";
            break;
        case 5:
            a = "PHONE_SSACTION_SUPPRESS";
            break;
        case 6:
            a = "PHONE_SSACTION_INVOKE";
            break;
        default:
            a = "PHONE_SSACTION_UNKNOWN";
        }
        switch (ev->type) {
        case 0:
            t = "PHONE_SSERV_TYPE_NOT_ALLOWED";
            break;
        case 2:
            t = "PHONE_SSERV_TYPE_IMEI";
            break;
        case 3:
            t = "PHONE_SSERV_TYPE_CHANGE_PIN";
            break;
        case 4:
            t = "PHONE_SSERV_TYPE_CHANGE_PIN2";
            break;
        case 5:
            t = "PHONE_SSERV_TYPE_UNBLOCKING_PIN";
            break;
        case 6:
            t = "PHONE_SSERV_TYPE_UNBLOCKING_PIN2";
            break;
        case 7:
            t = "PHONE_SSERV_TYPE_MASTER_PHONE_CODE";
            break;
        case 8:
            t = "PHONE_SSERV_TYPE_NET_PASSWORD";
            break;
        case 9:
            t = "PHONE_SSERV_TYPE_CLIP";
            break;
        case 10:
            t = "PHONE_SSERV_TYPE_CLIR";
            break;
        case 11:
            t = "PHONE_SSERV_TYPE_WAITING";
            break;
        case 12:
            t = "PHONE_SSERV_TYPE_COLP";
            break;
        case 13:
            t = "PHONE_SSERV_TYPE_COLR";
            break;
        case 14:
            t = "PHONE_SSERV_TYPE_FORWARD_CFU";
            break;
        case 15:
            t = "PHONE_SSERV_TYPE_FORWARD_CF_BUSY";
            break;
        case 16:
            t = "PHONE_SSERV_TYPE_FORWARD_CF_NO_REPLY";
            break;
        case 17:
            t = "PHONE_SSERV_TYPE_FORWARD_CF_NO_REACH";
            break;
        case 18:
            t = "PHONE_SSERV_TYPE_FORWARD_CF_ALL";
            break;
        case 19:
            t = "PHONE_SSERV_TYPE_FORWARD_CF_ALL_COND";
            break;
        case 20:
            t = "PHONE_SSERV_TYPE_BARR_BAOC";
            break;
        case 21:
            t = "PHONE_SSERV_TYPE_BARR_BAOIC";
            break;
        case 22:
            t = "PHONE_SSERV_TYPE_BARR_BAOIC_EXC_HOME";
            break;
        case 23:
            t = "PHONE_SSERV_TYPE_BARR_BAIC";
            break;
        case 24:
            t = "PHONE_SSERV_TYPE_BARR_BAIC_ROAM";
            break;
        case 25:
            t = "PHONE_SSERV_TYPE_BARR_ALL";
            break;
        case 26:
            t = "PHONE_SSERV_TYPE_BARR_ALL_OUT";
            break;
        case 27:
            t = "PHONE_SSERV_TYPE_BARR_ALL_INC";
            break;
        default:
            t = "PHONE_SSERV_TYPE_UNSTRUCTURED";
        }
        if (GCFStruct_AppendIdentFV(gcf, "state", t) != 0
            || GCFStruct_AppendIdentFV(gcf, "action", a) != 0)
            ret = 1;
    }
    return ret;
}
