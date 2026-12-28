/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BssGap_FindName(const char *s) __asm__("FUN_081b1b78");

const char *bssgap_names[] __asm__("d_083b5a18") = {
    "BSS_SEND_DATA", "BSS_GAP_DEVICE_LIST_CHANGED", "BSS_GAP_PASSKEY_REQUIRED", "BSS_GAP_PAIRING_COMPLETE",
    "BSS_GAP_PAIRING_ERROR", "BSS_GAP_SERVICE_REQUEST", "BSS_GAP_SERVICE_REQUEST_COMPLETE",
    "BSS_GAP_SERVICE_REQUEST_ERROR", "BSS_GAP_SERVICE_DISCONNECTED", "BSS_GAP_SERVICE_LIST_CHANGED",
    "BSS_GAP_HCI_FATAL_ERROR", "BSS_GAP_DEVICE_DISCONNECTED"
};

int BssGap_FindName(const char *s)
{
    unsigned int i;

    for (i = 0; i < 12; i++)
        if (StarRec_PAL_strcmp(s, bssgap_names[i]) == 0)
            return i;
    return -1;
}
