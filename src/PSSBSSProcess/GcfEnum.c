/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfEnum {
    int value;
    const char *name;
};

int GcfEnum_FromString(const char *s, int *value, const struct GcfEnum *t) __asm__("FUN_08102a88");
int GcfEnum_ToString(int value, const char **s, const struct GcfEnum *t) __asm__("FUN_08102ae8");
int RemoteCtrlResult_FromString(const char *s, int *value) __asm__("FUN_08102b24");
int HspGwResult_FromString(const char *s, int *value) __asm__("FUN_08102b40");
int HfpGwError_FromString(const char *s, int *value) __asm__("FUN_08102b5c");
int SppcrdError_FromString(const char *s, int *value) __asm__("FUN_08102b78");
int BthsError_FromString(const char *s, int *value) __asm__("FUN_08102b94");
int RcDispos_FromString(const char *s, int *value) __asm__("FUN_08102bb0");
int RcDispos_ToString(int value, const char **s) __asm__("FUN_08102bcc");
int Profile_FromString(const char *s, int *value) __asm__("FUN_08102be8");
int Profile_ToString(int value, const char **s) __asm__("FUN_08102c04");
int GapError_FromString(const char *s, int *value) __asm__("FUN_08102c20");
int GapError_ToString(int value, const char **s) __asm__("FUN_08102c3c");
int DisconnectReason_FromString(const char *s, int *value) __asm__("FUN_08102c58");
int DisconnectReason_ToString(int value, const char **s) __asm__("FUN_08102c74");
int DmlMgrResult_FromString(const char *s, int *value) __asm__("FUN_08102c90");

const struct GcfEnum enum_082f0e8c[] __asm__("d_082f0e8c") = {
    { 0, "DML_MGR_OK" },
    { 1, "DML_MGR_TIMEOUT" },
    { 2, "DMLMGR_RESULT_NOT_SUPPORTED" },
    { 3, "DMLMGR_RESULT_NOT_ALLOWED" },
    { 4, "DMLMGR_RESULT_PARAMETER_ERROR" },
    { 5, "DML_MGR_ERROR" },
    { 6, "DMLMGR_RESULT_ABORTED" },
    { -1 },
};

const struct GcfEnum enum_082f0ecc[] __asm__("d_082f0ecc") = {
    { 0, "BSS_DISCONNECT_REASON_LOCAL_TERMINATION" },
    { 1, "BSS_DISCONNECT_REASON_REMOTE_TERMINATION" },
    { 2, "BSS_DISCONNECT_REASON_LINK_LOSS" },
    { 3, "BSS_DISCONNECT_REASON_OTHER" },
    { -1 },
};

const struct GcfEnum enum_082f0ef4[] __asm__("d_082f0ef4") = {
    { 0, "BSS_GAP_ERROR_NONE" },
    { 1, "BSS_GAP_ERROR_TIMEOUT" },
    { 2, "BSS_GAP_ERROR_BUSY" },
    { 3, "BSS_GAP_ERROR_DEFAULT" },
    { -1 },
};

const struct GcfEnum enum_082f0f1c[] __asm__("d_082f0f1c") = {
    { 1, "HSP" },
    { 2, "HFPGW" },
    { 3, "SPPCRD" },
    { 3, "SPP" },
    { 4, "BTHS" },
    { 5, "SWDL" },
    { -1 },
};

const struct GcfEnum enum_082f0f54[] __asm__("d_082f0f54") = {
    { 0, "RC_DISPOS_STATIC" },
    { 1, "RC_DISPOS_DYNAMIC" },
    { -1 },
};

const struct GcfEnum enum_082f0f6c[] __asm__("d_082f0f6c") = {
    { 0, "BSS_BTHS_ERROR_NONE" },
    { 1, "BSS_BTHS_ERROR_TIMEOUT" },
    { 2, "BSS_BTHS_ERROR_NO_FREE_INSTANCE" },
    { 3, "BSS_BTHS_ERROR_DEFAULT" },
    { -1 },
};

const struct GcfEnum enum_082f0f94[] __asm__("d_082f0f94") = {
    { 0, "BSS_SPPCRD_ERROR_NONE" },
    { 1, "BSS_SPPCRD_ERROR_TIMEOUT" },
    { 2, "BSS_SPPCRD_ERROR_NO_SLC" },
    { 3, "BSS_SPPCRD_ERROR_DEFAULT" },
    { -1 },
};

const struct GcfEnum enum_082f0fbc[] __asm__("d_082f0fbc") = {
    { 0, "BSS_HFPGW_ERROR_NONE" },
    { 1, "BSS_HFPGW_ERROR_TIMEOUT" },
    { 2, "BSS_HFPGW_ERROR_NO_SLC" },
    { 3, "BSS_HFPGW_ERROR_DEFAULT" },
    { -1 },
};

const struct GcfEnum enum_082f0fe4[] __asm__("d_082f0fe4") = {
    { 0, "BSS_HSPGW_OK" },
    { 1, "BSS_HSPGW_ERROR_NO_FREE_INSTANCE" },
    { 3, "BSS_HSPGW_ERROR_DEFAULT" },
    { -1 },
};

const struct GcfEnum enum_082f1004[] __asm__("d_082f1004") = {
    { 0, "REMOTECTRL_RESULT_TIMEOUT" },
    { 1, "REMOTECTRL_RESULT_OK" },
    { 2, "REMOTECTRL_RESULT_NOT_SUPPORTED" },
    { 3, "REMOTECTRL_RESULT_NOT_ALLOWED" },
    { 4, "REMOTECTRL_RESULT_PARAMETER_ERROR" },
    { 5, "REMOTECTRL_RESULT_SYSTEM_ERROR" },
    { -1 },
};

int RemoteCtrlResult_FromString(const char *s, int *value)
{
    return GcfEnum_FromString(s, value, enum_082f1004);
}

int HspGwResult_FromString(const char *s, int *value)
{
    return GcfEnum_FromString(s, value, enum_082f0fe4);
}

int HfpGwError_FromString(const char *s, int *value)
{
    return GcfEnum_FromString(s, value, enum_082f0fbc);
}

int SppcrdError_FromString(const char *s, int *value)
{
    return GcfEnum_FromString(s, value, enum_082f0f94);
}

int BthsError_FromString(const char *s, int *value)
{
    return GcfEnum_FromString(s, value, enum_082f0f6c);
}

int RcDispos_FromString(const char *s, int *value)
{
    return GcfEnum_FromString(s, value, enum_082f0f54);
}

int RcDispos_ToString(int value, const char **s)
{
    return GcfEnum_ToString(value, s, enum_082f0f54);
}

int Profile_FromString(const char *s, int *value)
{
    return GcfEnum_FromString(s, value, enum_082f0f1c);
}

int Profile_ToString(int value, const char **s)
{
    return GcfEnum_ToString(value, s, enum_082f0f1c);
}

int GapError_FromString(const char *s, int *value)
{
    return GcfEnum_FromString(s, value, enum_082f0ef4);
}

int GapError_ToString(int value, const char **s)
{
    return GcfEnum_ToString(value, s, enum_082f0ef4);
}

int DisconnectReason_FromString(const char *s, int *value)
{
    return GcfEnum_FromString(s, value, enum_082f0ecc);
}

int DisconnectReason_ToString(int value, const char **s)
{
    return GcfEnum_ToString(value, s, enum_082f0ecc);
}

int DmlMgrResult_FromString(const char *s, int *value)
{
    return GcfEnum_FromString(s, value, enum_082f0e8c);
}
