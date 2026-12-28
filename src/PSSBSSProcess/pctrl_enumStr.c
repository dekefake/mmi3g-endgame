/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrlEnum {
    int value;
    const char *name;
};

int PCtrlEnum_FromString(const char *s, int *value, const struct PCtrlEnum *t) __asm__("FUN_081494ec");
int PCtrlEnum_ToString(int value, const char **s, const struct PCtrlEnum *t) __asm__("FUN_0814954c");
int PCtrlEnum_ToString(int value, const char **s, const struct PCtrlEnum *t) __asm__("FUN_0814954c");
int PCtrl_GetPhoneResultID(const char *s, int *value) __asm__("FUN_08149588");
int PCtrl_BssHfpError_fromStr(const char *s, int *value) __asm__("FUN_081495a4");
int PCtrl_BssError_fromStr(const char *s, int *value) __asm__("FUN_081495c0");
int PCtrl_BssSapResult_fromStr(const char *s, int *value) __asm__("FUN_081495dc");
int PCtrl_GetPhoneTypeID(const char *s, int *value) __asm__("FUN_081495f8");
int PCtrl_GetPhoneTypeString(int value, const char **s) __asm__("FUN_08149614");
int PCtrl_GetPhoneDispositionID(const char *s, int *value) __asm__("FUN_08149630");
int PCtrl_GetPhoneDispositionString(int value, const char **s) __asm__("FUN_0814964c");
int PCtrl_GetServiceTypeID(const char *s, int *value) __asm__("FUN_08149668");
int PCtrl_GetServiceTypeString(int value, const char **s) __asm__("FUN_08149684");
int PCtrlBssGapError_fromStr(const char *s, int *value) __asm__("FUN_081496a0");
int PCtrlBssGapError_toStr(int value, const char **s) __asm__("FUN_081496bc");
int HandsFree_FromString(const char *s, int *value) __asm__("FUN_081496d8");
int LineState_FromString(const char *s, int *value) __asm__("FUN_081496f4");
int LineStateCause_FromString(const char *s, int *value) __asm__("FUN_08149710");
int BssDisconnectReason_FromString(const char *s, int *value) __asm__("FUN_0814972c");
int BssDisconnectReason_ToString(int value, const char **s) __asm__("FUN_08149748");
int DmlMgrResult_FromString(const char *s, int *value) __asm__("FUN_08149764");
int NetAccessResult_FromString(const char *s, int *value) __asm__("FUN_08149780");
int ModemType_FromString(const char *s, int *value) __asm__("FUN_0814979c");
int ModemType_ToString(int value, const char **s) __asm__("FUN_081497b8");
int ModemDispos_FromString(const char *s, int *value) __asm__("FUN_081497d4");
int ModemDispos_ToString(int value, const char **s) __asm__("FUN_081497f0");
int BssDunResult_FromString(const char *s, int *value) __asm__("FUN_0814980c");
int ModemResult_FromString(const char *s, int *value) __asm__("FUN_08149828");
int SimServiceResult_FromString(const char *s, int *value) __asm__("FUN_08149844");
int SimServiceReason_FromString(const char *s, int *value) __asm__("FUN_08149860");
int DunResult_FromString(const char *s, int *value) __asm__("FUN_0814987c");
int PhonePower_FromString(const char *s, int *value) __asm__("FUN_08149898");
int NadPower_FromString(const char *s, int *value) __asm__("FUN_081498b4");
int SimState_FromString(const char *s, int *value) __asm__("FUN_081498d0");
int PhoneCtrlResult_ToString(int value, const char **s) __asm__("FUN_081498ec");

const struct PCtrlEnum enum_083428f0[] __asm__("d_083428f0") = {
    { 0, "PHONE_CTRL_TIMEOUT" },
    { 1, "PHONE_CTRL_OK" },
    { 2, "PHONE_CTRL_ERROR" },
    { 3, "PHONE_CTRL_PARAMETER_ERROR" },
    { 4, "PHONE_CTRL_ABORTED" },
    { -1 },
};

const struct PCtrlEnum enum_08342920[] __asm__("d_08342920") = {
    { 0, "PHONE_SIMSTATE_UNDEFINED" },
    { 1, "PHONE_SIMSTATE_NO_SIM" },
    { 2, "PHONE_SIMSTATE_INSERTED" },
    { 3, "PHONE_SIMSTATE_READY" },
    { 4, "PHONE_SIMSTATE_ERROR" },
    { -1 },
};

const struct PCtrlEnum enum_08342950[] __asm__("d_08342950") = {
    { 0, "PHONE_NADPOWER_UNDEFINED" },
    { 1, "PHONE_NADPOWER_CHECK" },
    { 2, "PHONE_NADPOWER_ON" },
    { 3, "PHONE_NADPOWER_OFF" },
    { 4, "PHONE_NADPOWER_RESET" },
    { -1 },
};

const struct PCtrlEnum enum_08342980[] __asm__("d_08342980") = {
    { 0, "OFF" },
    { 1, "ON" },
    { -1 },
};

const struct PCtrlEnum enum_08342998[] __asm__("d_08342998") = {
    { 0, "DUN_RESULT_OK" },
    { 1, "DUN_RESULT_SYSTEM_ERROR" },
    { 2, "DUN_RESULT_TIMEOUT" },
    { 3, "DUN_RESULT_NOT_ALLOWED" },
    { 4, "DUN_RESULT_NOT_SUPPORTED" },
    { 5, "DUN_RESULT_PARAMETER_ERROR" },
    { 6, "DUN_RESULT_ABORTED" },
    { -1 },
};

const struct PCtrlEnum enum_083429d8[] __asm__("d_083429d8") = {
    { 0, "SIMSERVICE_REASON_OTHER" },
    { 1, "SIMSERVICE_REASON_SERVER_TIMEOUT" },
    { -1 },
};

const struct PCtrlEnum enum_083429f0[] __asm__("d_083429f0") = {
    { 0, "SIMSERVICE_RESULT_OK" },
    { 1, "SIMSERVICE_RESULT_ERROR" },
    { 2, "SIMSERVICE_RESULT_TIMEOUT" },
    { 3, "SIMSERVICE_RESULT_NOT_ALLOWED" },
    { 4, "SIMSERVICE_RESULT_PARAMETER_ERROR" },
    { 5, "SIMSERVICE_RESULT_NOT_OPEN" },
    { -1 },
};

const struct PCtrlEnum enum_08342a28[] __asm__("d_08342a28") = {
    { 0, "MODEM_RESULT_TIMEOUT" },
    { 1, "MODEM_RESULT_OK" },
    { 2, "MODEM_RESULT_NOT_SUPPORTED" },
    { 3, "MODEM_RESULT_NOT_ALLOWED" },
    { 4, "MODEM_RESULT_PARAMETER_ERROR" },
    { 5, "MODEM_RESULT_SYSTEM_ERROR" },
    { 6, "MODEM_RESULT_NOT_OPEN" },
    { -1 },
};

const struct PCtrlEnum enum_08342a68[] __asm__("d_08342a68") = {
    { 0, "BSS_DUN_OK" },
    { 1, "BSS_DUN_ERROR_TIMEOUT" },
    { 2, "BSS_DUN_ERROR_DEFAULT" },
    { -1 },
};

const struct PCtrlEnum enum_08342a88[] __asm__("d_08342a88") = {
    { 0, "MODEM_DISPOS_STATIC" },
    { 1, "MODEM_DISPOS_DYNAMIC" },
    { -1 },
};

const struct PCtrlEnum enum_08342aa0[] __asm__("d_08342aa0") = {
    { 0, "MODEM_TYPE_BT" },
    { 1, "MODEM_TYPE_NAD" },
    { -1 },
};

const struct PCtrlEnum enum_08342ab8[] __asm__("d_08342ab8") = {
    { 0, "NET_ACCESS_RESULT_OK" },
    { 1, "NET_ACCESS_RESULT_TIMEOUT" },
    { 2, "NET_ACCESS_RESULT_NOT_ALLOWED" },
    { 3, "NET_ACCESS_RESULT_PARAMETER_ERROR" },
    { 4, "NET_ACCESS_RESULT_SYSTEM_ERROR" },
    { 5, "NET_ACCESS_RESULT_NOT_OPEN" },
    { -1 },
};

const struct PCtrlEnum enum_08342af0[] __asm__("d_08342af0") = {
    { 0, "DML_MGR_OK" },
    { 1, "DML_MGR_TIMEOUT" },
    { 2, "DMLMGR_RESULT_NOT_SUPPORTED" },
    { 3, "DMLMGR_RESULT_NOT_ALLOWED" },
    { 4, "DMLMGR_RESULT_PARAMETER_ERROR" },
    { 5, "DML_MGR_ERROR" },
    { 6, "DMLMGR_RESULT_ABORTED" },
    { -1 },
};

const struct PCtrlEnum enum_08342b30[] __asm__("d_08342b30") = {
    { 0, "BSS_DISCONNECT_REASON_LOCAL_TERMINATION" },
    { 1, "BSS_DISCONNECT_REASON_REMOTE_TERMINATION" },
    { 2, "BSS_DISCONNECT_REASON_LINK_LOSS" },
    { 3, "BSS_DISCONNECT_REASON_ERROR_TERMINATION" },
    { 4, "BSS_DISCONNECT_REASON_OTHER" },
    { -1 },
};

const struct PCtrlEnum enum_08342b60[] __asm__("d_08342b60") = {
    { 0, "PHONE_LINESTATE_CAUSE_NORMAL" },
    { 1, "PHONE_LINESTATE_CAUSE_DEVICE" },
    { -1 },
};

const struct PCtrlEnum enum_08342b78[] __asm__("d_08342b78") = {
    { 0, "PHONE_LINESTATE_FREE" },
    { 1, "PHONE_LINESTATE_CONNECTED" },
    { -1 },
};

const struct PCtrlEnum enum_08342b90[] __asm__("d_08342b90") = {
    { 0, "PHONE_HANDSFREE_OFF" },
    { 1, "PHONE_HANDSFREE_ON" },
    { -1 },
};

const struct PCtrlEnum enum_08342ba8[] __asm__("d_08342ba8") = {
    { 0, "BSS_GAP_ERROR_NONE" },
    { 1, "BSS_GAP_ERROR_TIMEOUT" },
    { 2, "BSS_GAP_ERROR_BUSY" },
    { 3, "BSS_GAP_ERROR_RFCOMM" },
    { 4, "BSS_GAP_ERROR_LINKKEY" },
    { 5, "BSS_GAP_ERROR_DEFAULT" },
    { -1 },
};

const struct PCtrlEnum enum_08342be0[] __asm__("d_08342be0") = {
    { 1, "HFPGW" },
    { 2, "SPP" },
    { 3, "SAP" },
    { 4, "NAD" },
    { 5, "DUN" },
    { 6, "DUNGW" },
    { 7, "DUNAD" },
    { -1 },
};

const struct PCtrlEnum enum_08342c20[] __asm__("d_08342c20") = {
    { 0, "PHONE_DISPOS_STATIC" },
    { 1, "PHONE_DISPOS_DYNAMIC" },
    { -1 },
};

const struct PCtrlEnum enum_08342c38[] __asm__("d_08342c38") = {
    { 0, "PHONE_TYPE_BT" },
    { 1, "PHONE_TYPE_NAD" },
    { 2, "PHONE_TYPE_CRADLE" },
    { 3, "PHONE_TYPE_PEIKER" },
    { -1 },
};

const struct PCtrlEnum enum_08342c60[] __asm__("d_08342c60") = {
    { 0, "BSS_SAP_OK" },
    { 1, "BSS_SAP_ERROR_RFCOMM" },
    { 2, "BSS_SAP_ERROR_LINKKEY" },
    { 3, "BSS_SAP_ERROR_DEFAULT" },
    { 4, "BSS_SAP_ERROR_NO_FREE_INSTANCE" },
    { 5, "BSS_SAP_ERROR_LINK_DISCONNECTED" },
    { -1 },
};

const struct PCtrlEnum enum_08342c98[] __asm__("d_08342c98") = {
    { 0, "BSS_SPPCRD_ERROR_NONE" },
    { 1, "BSS_SPPCRD_ERROR_TIMEOUT" },
    { 2, "BSS_SPPCRD_ERROR_NO_SLC" },
    { 3, "BSS_SPPCRD_ERROR_DEFAULT" },
    { -1 },
};

const struct PCtrlEnum enum_08342cc0[] __asm__("d_08342cc0") = {
    { 0, "BSS_HFP_ERROR_NONE" },
    { 1, "BSS_HFP_ERROR_TIMEOUT" },
    { 2, "BSS_HFP_ERROR_RFCOMM" },
    { 3, "BSS_HFP_ERROR_NO_SLC" },
    { 4, "BSS_HFP_ERROR_DEFAULT" },
    { 5, "BSS_HFP_ERROR_NOTAVAIL" },
    { -1 },
};

const struct PCtrlEnum enum_08342cf8[] __asm__("d_08342cf8") = {
    { 0, "PHONE_RESULT_TIMEOUT" },
    { 1, "PHONE_RESULT_OK" },
    { 2, "PHONE_RESULT_NOT_SUPPORTED" },
    { 3, "PHONE_RESULT_NOT_ALLOWED" },
    { 4, "PHONE_RESULT_PARAMETER_ERROR" },
    { 5, "PHONE_RESULT_SYSTEM_ERROR" },
    { -1 },
};

int PCtrl_GetPhoneResultID(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342cf8);
}

int PCtrl_BssHfpError_fromStr(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342cc0);
}

int PCtrl_BssError_fromStr(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342c98);
}

int PCtrl_BssSapResult_fromStr(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342c60);
}

int PCtrl_GetPhoneTypeID(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342c38);
}

int PCtrl_GetPhoneTypeString(int value, const char **s)
{
    return PCtrlEnum_ToString(value, s, enum_08342c38);
}

int PCtrl_GetPhoneDispositionID(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342c20);
}

int PCtrl_GetPhoneDispositionString(int value, const char **s)
{
    return PCtrlEnum_ToString(value, s, enum_08342c20);
}

int PCtrl_GetServiceTypeID(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342be0);
}

int PCtrl_GetServiceTypeString(int value, const char **s)
{
    return PCtrlEnum_ToString(value, s, enum_08342be0);
}

int PCtrlBssGapError_fromStr(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342ba8);
}

int PCtrlBssGapError_toStr(int value, const char **s)
{
    return PCtrlEnum_ToString(value, s, enum_08342ba8);
}

int HandsFree_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342b90);
}

int LineState_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342b78);
}

int LineStateCause_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342b60);
}

int BssDisconnectReason_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342b30);
}

int BssDisconnectReason_ToString(int value, const char **s)
{
    return PCtrlEnum_ToString(value, s, enum_08342b30);
}

int DmlMgrResult_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342af0);
}

int NetAccessResult_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342ab8);
}

int ModemType_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342aa0);
}

int ModemType_ToString(int value, const char **s)
{
    return PCtrlEnum_ToString(value, s, enum_08342aa0);
}

int ModemDispos_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342a88);
}

int ModemDispos_ToString(int value, const char **s)
{
    return PCtrlEnum_ToString(value, s, enum_08342a88);
}

int BssDunResult_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342a68);
}

int ModemResult_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342a28);
}

int SimServiceResult_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_083429f0);
}

int SimServiceReason_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_083429d8);
}

int DunResult_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342998);
}

int PhonePower_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342980);
}

int NadPower_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342950);
}

int SimState_FromString(const char *s, int *value)
{
    return PCtrlEnum_FromString(s, value, enum_08342920);
}

int PhoneCtrlResult_ToString(int value, const char **s)
{
    return PCtrlEnum_ToString(value, s, enum_083428f0);
}
