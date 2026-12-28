/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneReleaseCause {
    char pad00[0x14];
    unsigned int cause;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendExtendedReleaseCause(void *gcf, struct sPhoneReleaseCause *rc) __asm__("FUN_0813c280");

int sPhone_AppendExtendedReleaseCause(void *gcf, struct sPhoneReleaseCause *rc)
{
    int err = 0;
    const char *s;

    if (gcf == 0)
        err = 2;
    else if (rc == 0)
        err = 2;
    else {
        s = "PHONE_RELCS_EXT_UNKNOWN";
        switch (rc->cause) {
        case 0: s = "PHONE_RELCS_EXT_UNKNOWN"; break;
        case 1: s = "PHONE_RELCS_EXT_NORMAL"; break;
        case 2: s = "PHONE_RELCS_EXT_NO_LINE"; break;
        case 3: s = "PHONE_RELCS_EXT_SYSTEM_BUSY"; break;
        case 4: s = "PHONE_RELCS_EXT_NUMBER_BUSY"; break;
        case 5: s = "PHONE_RELCS_EXT_NUMBER_NOT_ASSIGNED"; break;
        case 6: s = "PHONE_RELCS_EXT_NUMBER_NOT_REACHABLE"; break;
        case 7: s = "PHONE_RELCS_EXT_NETWORK_FAILURE"; break;
        case 8: s = "PHONE_RELCS_EXT_CALL_BARRING_ACTIVE"; break;
        case 9: s = "PHONE_RELCS_EXT_USER_NOT_RESPONDING"; break;
        case 10: s = "PHONE_RELCS_EXT_CALL_REJECTED"; break;
        case 11: s = "PHONE_RELCS_EXT_NUMBER_CHANGED"; break;
        case 12: s = "PHONE_RELCS_EXT_NUMBER_INVALID_INCOMPLETE"; break;
        case 13: s = "PHONE_RELCS_EXT_SERVICE_NOT_AVAILABLE"; break;
        }
        if (GCFStruct_AppendIdentFV(gcf, "release_cause", s) != 0)
            err = 1;
    }
    return err;
}
