/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcMsg {
    char pad0[0x14];
    char *event;
};

struct RcssSrv {
    void *owner;
};

struct RcssResp {
    const char *a;
    const char *name;
    int (*fn)(struct RcssSrv *s, struct RcMsg *msg);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int RcssMsgHandleEvent(struct RcssSrv *s, struct RcMsg *msg) __asm__("FUN_08107d0c");

void RcssMsgReceive_SignalQuality() __asm__("FUN_0810850c");
void RcssMsgReceive_RegisterState() __asm__("FUN_081085e4");
void RcssMsgReceive_PowerState() __asm__("FUN_08108710");
void RcssMsgReceive_LockState() __asm__("FUN_081089f0");
void RcssMsgReceive_CallList() __asm__("FUN_08108b54");
void RcssMsgReceive_NetworkOperator() __asm__("FUN_081091e0");
void RcssMsgReceive_NetworkOperatorList() __asm__("FUN_08109348");
void RcssMsgReceive_HandsFree() __asm__("FUN_0810e530");
void RcssMsgReceive_SIMID() __asm__("FUN_0810aab0");
void RcssMsgReceive_IMSI() __asm__("FUN_0810ab64");
void RcssMsgReceive_IMEI() __asm__("FUN_0810ac18");
void RcssMsgReceive_GetMicMute() __asm__("FUN_0810ad70");
void RcssMsgReceive_PINCount() __asm__("FUN_0810accc");
void RcssMsgReceive_CallBarring() __asm__("FUN_0810ae78");
void RcssMsgReceive_CallForward() __asm__("FUN_0810b0f0");
void RcssMsgReceive_CallWaiting() __asm__("FUN_0810b514");
void RcssMsgReceive_GetMissedCalls() __asm__("FUN_0810c768");
void RcssMsgReceive_GetCLIR() __asm__("FUN_0810c7fc");
void RcssMsgReceive_Ussd() __asm__("FUN_0810c914");
void RcssMsgReceive_PhonebookGetBooks() __asm__("FUN_0810b6e4");
void RcssMsgReceive_PhonebookProperty() __asm__("FUN_0810b800");
void RcssMsgReceive_PhonebookIdent() __asm__("FUN_0810ba00");
void RcssMsgReceive_PhonebookEntry() __asm__("FUN_0810be60");
void RcssMsgReceive_PbkEditEntry() __asm__("FUN_0810c4d4");
void RcssMsgReceive_PbkCreateEntry() __asm__("FUN_0810c558");
void RcssMsgReceive_PbkDeleteEntry() __asm__("FUN_0810c5dc");
void RcssMsgReceive_PbkDelete() __asm__("FUN_0810c660");
void RcssMsgReceive_PbkMoveEntry() __asm__("FUN_0810c6e4");
void RcssMsgReceive_GetSMSC() __asm__("FUN_0810cba0");
void RcssMsgReceive_SetSmsSettings() __asm__("FUN_0810cc80");
void RcssMsgReceive_SmsBufferState() __asm__("FUN_08109830");
void RcssMsgReceive_SmsReadStorages() __asm__("FUN_081098f8");
void RcssMsgReceive_SmsGetStorageProp() __asm__("FUN_081096bc");
void RcssMsgReceive_SmsGetDetails() __asm__("FUN_0810a518");
void RcssMsgReceive_SmsGetDetailsByState() __asm__("FUN_0810a7c8");
void RcssMsgReceive_SmsReadDetails() __asm__("FUN_0810a964");
void RcssMsgReceive_SmsSend() __asm__("FUN_0810cd88");
void RcssMsgReceive_SmsSendStored() __asm__("FUN_0810ce24");
void RcssMsgReceive_SmsWrite() __asm__("FUN_0810cec0");
void RcssMsgReceive_SMSReceived() __asm__("FUN_0810ca30");
void RcssMsgReceive_AbPassWdTime() __asm__("FUN_0810cf5c");
void RcssMsgReceive_AbProfileGetInfo() __asm__("FUN_0810cff8");
void RcssMsgReceive_AbCfgWnd() __asm__("FUN_0810d90c");
void RcssMsgReceive_AbViewWnd() __asm__("FUN_0810da1c");
void RcssMsgReceive_AbReadDetails() __asm__("FUN_0810db2c");
void RcssMsgReceive_AbSearchSpeller() __asm__("FUN_0810dc14");
void RcssMsgReceive_AbResolveNumber() __asm__("FUN_0810dca8");
void RcssMsgReceive_AbCreate() __asm__("FUN_0810de38");
void RcssMsgReceive_AbChanged() __asm__("FUN_0810d510");
void RcssMsgReceive_GetStates() __asm__("FUN_08107f58");
void RcssMsgReceive_MainUnitVersion() __asm__("FUN_08108024");
void RcssMsgReceive_DevicePowerOff() __asm__("FUN_0810810c");
void RcssMsgReceive_Swdl() __asm__("FUN_0811448c");
void RcssMsgReceive_GetFile() __asm__("FUN_08108160");
void RcssMsgReceive_ReadFile() __asm__("FUN_081081e8");
void RcssMsgReceive_LocateHandset() __asm__("FUN_0810ded0");
void RcssMsgReceive_Dimming() __asm__("FUN_0810df9c");
void RcssMsgReceive_SourceSelection() __asm__("FUN_0810e19c");
void RcssMsgReceive_EmergenyNumbers() __asm__("FUN_0810e25c");
void RcssMsgReceive_Language() __asm__("FUN_0810e388");

struct RcssResp rcssResps[] __asm__("d_083b0208") = {
    { "BTHS_EV_SIGNALQUALITY", "_GetSignalQuality", RcssMsgReceive_SignalQuality },
    { "BTHS_EV_REGISTERSTATE", "_GetRegisterState", RcssMsgReceive_RegisterState },
    { "BTHS_EV_POWERSTATE", "_GetPowerState", RcssMsgReceive_PowerState },
    { "BTHS_EV_LOCKSTATE", "_GetLockState", RcssMsgReceive_LockState },
    { "BTHS_EV_CALLLIST", "_GetCallList", RcssMsgReceive_CallList },
    { "BTHS_EV_NETWORKOPERATOR", "_GetNetworkOperator", RcssMsgReceive_NetworkOperator },
    { 0, "_ReadOperatorList", RcssMsgReceive_NetworkOperatorList },
    { "BTHS_EV_HANDSFREE", 0, RcssMsgReceive_HandsFree },
    { "BTHS_EV_SIMID", "_ReadSIMID", RcssMsgReceive_SIMID },
    { "BTHS_EV_IMSI", "_ReadIMSI", RcssMsgReceive_IMSI },
    { "BTHS_EV_IMEI", "_ReadIMEI", RcssMsgReceive_IMEI },
    { 0, "_SwitchOn" },
    { 0, "_SwitchOff" },
    { 0, "_SetMicMute" },
    { "BTHS_EV_MIC_MUTE", "_GetMicMute", RcssMsgReceive_GetMicMute },
    { "BTHS_EV_PINCOUNT", "_GetPinCount", RcssMsgReceive_PINCount },
    { "BTHS_EV_CALLBARRING", "_CallBarring", RcssMsgReceive_CallBarring },
    { "BTHS_EV_CALLFORWARD", "_CallForward", RcssMsgReceive_CallForward },
    { "BTHS_EV_CALLWAITING", "_CallWaiting", RcssMsgReceive_CallWaiting },
    { "BTHS_EV_MISSED_CALLS", "_GetMissedCalls", RcssMsgReceive_GetMissedCalls },
    { "BTHS_EV_CLIR", "_GetCLIR", RcssMsgReceive_GetCLIR },
    { "BTHS_EV_USSD", 0, RcssMsgReceive_Ussd },
    { 0, "_GetPhonebooks", RcssMsgReceive_PhonebookGetBooks },
    { "BTHS_EV_PHONEBOOK_PROPERTY", "_ReadPhonebookProperty", RcssMsgReceive_PhonebookProperty },
    { "BTHS_EV_PHONEBOOK_IDENTIFICATION", "_PhonebookIdent", RcssMsgReceive_PhonebookIdent },
    { "BTHS_EV_PHONEBOOK_ENTRY", "_ReadPhonebookEntry", RcssMsgReceive_PhonebookEntry },
    { "BTHS_EV_PHONEBOOK_EDIT_ENTRY", "_EditPhonebookEntry", RcssMsgReceive_PbkEditEntry },
    { "BTHS_EV_PHONEBOOK_CREATE_ENTRY", "_CreatePhonebookEntry", RcssMsgReceive_PbkCreateEntry },
    { "BTHS_EV_PHONEBOOK_DELETE_ENTRY", "_DeletePhonebookEntry", RcssMsgReceive_PbkDeleteEntry },
    { "BTHS_EV_PHONEBOOK_DELETE", "_DeletePhonebook", RcssMsgReceive_PbkDelete },
    { "BTHS_EV_PHONEBOOK_MOVE_ENTRY", "_MovePhonebookEntry", RcssMsgReceive_PbkMoveEntry },
    { "BTHS_EV_SMSC", "_GetSMSC", RcssMsgReceive_GetSMSC },
    { "BTHS_EV_SMSSETTINGS", "_SmsSettings", RcssMsgReceive_SetSmsSettings },
    { "BTHS_EV_SMS_BUFFER_STATE", "_SMS_GetBufferState", RcssMsgReceive_SmsBufferState },
    { 0, "_SMS_ReadStorages", RcssMsgReceive_SmsReadStorages },
    { 0, "_SMS_GetStorageProp" },
    { "BTHS_EV_SMS_STORAGEPROP", 0, RcssMsgReceive_SmsGetStorageProp },
    { "BTHS_EV_SMS_PUSH", "_SMS_GetDetail", RcssMsgReceive_SmsGetDetails },
    { 0, "_GetDetailByState", RcssMsgReceive_SmsGetDetailsByState },
    { 0, "_SMS_ReadDetail", RcssMsgReceive_SmsReadDetails },
    { 0, "_SMS_Send", RcssMsgReceive_SmsSend },
    { 0, "_SMS_SendStored", RcssMsgReceive_SmsSendStored },
    { 0, "_SMS_Write", RcssMsgReceive_SmsWrite },
    { "BTHS_EV_SMS_RECEIVED", 0, RcssMsgReceive_SMSReceived },
    { "BTHS_EV_PASSWD_REENTRY_TIME", 0, RcssMsgReceive_AbPassWdTime },
    { "BTHS_EV_PROFILE_INFO", "_ProfileGetInfo", RcssMsgReceive_AbProfileGetInfo },
    { 0, "_AB_ConfigWindow", RcssMsgReceive_AbCfgWnd },
    { "BTHS_EV_AB_ENTRY", "_AB_ViewWindow", RcssMsgReceive_AbViewWnd },
    { "BTHS_EV_AB_DETAILS", "_GetDetails", RcssMsgReceive_AbReadDetails },
    { 0, "_AB_SearchSpeller", RcssMsgReceive_AbSearchSpeller },
    { 0, "_AB_ResolveNumber", RcssMsgReceive_AbResolveNumber },
    { 0, "_AB_Create", RcssMsgReceive_AbCreate },
    { "BTHS_EV_AB_CHANGED", 0, RcssMsgReceive_AbChanged },
    { 0, "_GetStates", RcssMsgReceive_GetStates },
    { "BTHS_EV_MAINUNIT_VERSION", 0, RcssMsgReceive_MainUnitVersion },
    { "BTHS_EV_DEVICE_POWER_OFF", 0, RcssMsgReceive_DevicePowerOff },
    { "BTHS_EV_SWDL", 0, RcssMsgReceive_Swdl },
    { 0, "_SWDL_GetFile", RcssMsgReceive_GetFile },
    { 0, "_SWDL_ReadFile", RcssMsgReceive_ReadFile },
    { "BTHS_EV_LOCATEHANDSET", 0, RcssMsgReceive_LocateHandset },
    { "BTHS_EV_DIMMING", 0, RcssMsgReceive_Dimming },
    { "BTHS_EV_SOURCESELECTION", "_GetSourceSelection", RcssMsgReceive_SourceSelection },
    { "BTHS_EV_EMERGENCYNUMBERS", 0, RcssMsgReceive_EmergenyNumbers },
    { "BTHS_EV_LANGUANGE", 0, RcssMsgReceive_Language },
    { 0 },
};

int RcssMsgHandleEvent(struct RcssSrv *s, struct RcMsg *msg)
{
    int ret = 3;
    int ok = 0;
    const struct RcssResp *t;

    if (s == 0)
        return 1;
    __asm__ ("" : : "r" (s));
    if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgHandleEvent(): Parameter NULL.");
        return 1;
    }
    for (t = rcssResps; t->a != 0 || t->name != 0 || t->fn != 0; t++) {
        if (t->a != 0 && StarRec_PAL_strcmp(msg->event, t->a) == 0) {
            if (t->fn != 0)
                ret = t->fn(s, msg);
            if (ret == 0)
                ok = 1;
            return ok;
        }
    }
    return 1;
}
