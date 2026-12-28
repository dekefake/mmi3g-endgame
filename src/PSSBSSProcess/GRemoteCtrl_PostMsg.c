/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssSendEntry {
    unsigned int id;
    int (*send)(struct RcssSrv *s, const void *data, int len);
};

int GRemoteCtrl_PostMsg(struct RcssSrv *s, unsigned int id, const void *data, int len) __asm__("FUN_0810e414");

void RcssMsgSend_RespSetAudio() __asm__("FUN_081082dc");
void RcssMsgSend_Ping() __asm__("FUN_0810e600");
void RcssMsgSend_BthsAvailable() __asm__("FUN_0810e6f4");
void RcssMsgSend_Abort() __asm__("FUN_0810e7ec");
void RcssMsgSend_GetStates() __asm__("FUN_0810e884");
void RcssMsgSend_PhoneEnable() __asm__("FUN_0810e934");
void RcssMsgSend_DialNumber() __asm__("FUN_0810eb30");
void RcssMsgSend_Emergency() __asm__("FUN_0810ec48");
void RcssMsgSend_Hangup() __asm__("FUN_0810edb8");
void RcssMsgSend_HangupActive() __asm__("FUN_0810ef60");
void RcssMsgSend_HangupCall() __asm__("FUN_0810ee1c");
void RcssMsgSend_DTMF() __asm__("FUN_0810f2e0");
void RcssMsgSend_HandsFreeOnOff() __asm__("FUN_0810f478");
void RcssMsgSend_MemoryDial() __asm__("FUN_0810fcf0");
void RcssMsgSend_LockState() __asm__("FUN_0810ea78");
void RcssMsgSend_AcceptCall() __asm__("FUN_0810f098");
void RcssMsgSend_SignalQuality() __asm__("FUN_0810f170");
void RcssMsgSend_RegisterState() __asm__("FUN_0810f228");
void RcssMsgSend_GetCallList() __asm__("FUN_0810e478");
void RcssMsgSend_GetHandsFree() __asm__("FUN_0810f3c0");
void RcssMsgSend_GetPowerState() __asm__("FUN_0810f568");
void RcssMsgSend_CradleState() __asm__("FUN_0810f620");
void RcssMsgSend_MPYRelease() __asm__("FUN_0810ed00");
void RcssMsgSend_MPYSwap() __asm__("FUN_0810efe0");
void RcssMsgSend_MPYReplace() __asm__("FUN_0810fb04");
void RcssMsgSend_MPYAcceptHeld() __asm__("FUN_0810fbbc");
void RcssMsgSend_MPYConference() __asm__("FUN_0810fc38");
void RcssMsgSend_Resume() __asm__("FUN_0810fdd0");
void RcssMsgSend_Hold() __asm__("FUN_0810fe88");
void RcssMsgSend_SerialNumber() __asm__("FUN_0810ff40");
void RcssMsgSend_MuteState() __asm__("FUN_08110220");
void RcssMsgSend_GetNetworkOperator() __asm__("FUN_0810f720");
void RcssMsgSend_GetNetworkOperatorList() __asm__("FUN_0810fa2c");
void RcssMsgSend_SelectNetworkOperator() __asm__("FUN_0810f91c");
void RcssMsgSend_SetNetworkOperatorMode() __asm__("FUN_0810f7d8");
void RcssMsgSend_OnOff() __asm__("FUN_08110058");
void RcssMsgSend_SimState() __asm__("FUN_08110128");
void RcssMsgSend_SourceSelection() __asm__("FUN_08110b30");
void RcssMsgSend_GetLocateHandset() __asm__("FUN_08110be8");
void RcssMsgSend_CallBarring() __asm__("FUN_08110318");
void RcssMsgSend_CallForward() __asm__("FUN_08110498");
void RcssMsgSend_CallWaiting() __asm__("FUN_08110654");
void RcssMsgSend_ChangeCode() __asm__("FUN_08110774");
void RcssMsgSend_GetMissedCalls() __asm__("FUN_08110890");
void RcssMsgSend_GetCLIR() __asm__("FUN_08110dec");
void RcssMsgSend_SetCLIR() __asm__("FUN_08110ea4");
void RcssMsgSend_HspVolumeReport() __asm__("FUN_08111d20");
void RcssMsgSend_PhonebookGetBooks() __asm__("FUN_08110fc0");
void RcssMsgSend_PhonebookLock() __asm__("FUN_08111078");
void RcssMsgSend_PhonebookGetIdent() __asm__("FUN_081111b0");
void RcssMsgSend_PhonebookGetProperty() __asm__("FUN_081112e8");
void RcssMsgSend_PhonebookReadEntry() __asm__("FUN_08111400");
void RcssMsgSend_PhonebookEditEntry() __asm__("FUN_08111558");
void RcssMsgSend_PhonebookCreateEntry() __asm__("FUN_08111890");
void RcssMsgSend_PhonebookDeleteEntry() __asm__("FUN_08111a88");
void RcssMsgSend_PhonebookDeleteAll() __asm__("FUN_08111be8");
void RcssMsgSend_GetSMSC() __asm__("FUN_08110984");
void RcssMsgSend_SetSMSC() __asm__("FUN_08110a3c");
void RcssMsgSend_SmsSettings() __asm__("FUN_08110cdc");
void RcssMsgSend_SmsGetBufferState() __asm__("FUN_08111e10");
void RcssMsgSend_SmsReadStorages() __asm__("FUN_08111f10");
void RcssMsgSend_SmsGetDetails() __asm__("FUN_08112010");
void RcssMsgSend_SmsChangeState() __asm__("FUN_081121b8");
void RcssMsgSend_SmsRead() __asm__("FUN_08112330");
void RcssMsgSend_SmsDelete() __asm__("FUN_08112484");
void RcssMsgSend_SmsDeleteByState() __asm__("FUN_08112638");
void RcssMsgSend_SmsSend() __asm__("FUN_08112654");
void RcssMsgSend_SmsSendText() __asm__("FUN_08112754");
void RcssMsgSend_SmsSendStored() __asm__("FUN_08112914");
void RcssMsgSend_SmsWrite() __asm__("FUN_08112a60");
void RcssMsgSend_AbSelectProfile() __asm__("FUN_08112bbc");
void RcssMsgSend_AbGetProfileInfo() __asm__("FUN_08112ce8");
void RcssMsgSend_AbCfgWnd() __asm__("FUN_08112da8");
void RcssMsgSend_AbCfgSearchWnd() __asm__("FUN_08112f30");
void RcssMsgSend_AbViewWnd() __asm__("FUN_081130f8");
void RcssMsgSend_AbReadDetails() __asm__("FUN_0811324c");
void RcssMsgSend_AbSearchSpeller() __asm__("FUN_0811334c");
void RcssMsgSend_AbResolveNumber() __asm__("FUN_08113498");
void RcssMsgSend_AbCreate() __asm__("FUN_08113aac");
void RcssMsgSend_AbEdit() __asm__("FUN_08113dc0");
void RcssMsgSend_AbDelete() __asm__("FUN_0811411c");
void RcssMsgSend_AbTrustProfile() __asm__("FUN_08114240");
void RcssMsgSend_Swdl() __asm__("FUN_08114364");
void RcssMsgSend_SwdlGetFile() __asm__("FUN_081146d8");
void RcssMsgSend_SwdlReadFile() __asm__("FUN_08114798");
void RcssMsgSend_SwdlProgress() __asm__("FUN_081148b8");
void RcssMsgSend_SwdlVersionEvent() __asm__("FUN_08114558");
void RcssMsgSend_SwdlFinishedEvent() __asm__("FUN_081145e0");

struct RcssSendEntry RcssSend_table[] __asm__("d_083aff38") = {
    { 2 },
    { 3, RcssMsgSend_RespSetAudio },
    { 4, RcssMsgSend_Ping },
    { 5, RcssMsgSend_BthsAvailable },
    { 91, RcssMsgSend_Abort },
    { 6, RcssMsgSend_GetStates },
    { 7, RcssMsgSend_PhoneEnable },
    { 8, RcssMsgSend_DialNumber },
    { 9, RcssMsgSend_Emergency },
    { 10, RcssMsgSend_Hangup },
    { 11, RcssMsgSend_HangupActive },
    { 12, RcssMsgSend_HangupCall },
    { 13, RcssMsgSend_DTMF },
    { 14, RcssMsgSend_HandsFreeOnOff },
    { 43, RcssMsgSend_MemoryDial },
    { 15, RcssMsgSend_LockState },
    { 16, RcssMsgSend_AcceptCall },
    { 17, RcssMsgSend_SignalQuality },
    { 18, RcssMsgSend_RegisterState },
    { 19, RcssMsgSend_GetCallList },
    { 20, RcssMsgSend_GetHandsFree },
    { 21, RcssMsgSend_GetPowerState },
    { 22, RcssMsgSend_CradleState },
    { 23, RcssMsgSend_MPYRelease },
    { 24, RcssMsgSend_MPYSwap },
    { 26, RcssMsgSend_MPYReplace },
    { 25, RcssMsgSend_MPYAcceptHeld },
    { 27, RcssMsgSend_MPYConference },
    { 28, RcssMsgSend_Resume },
    { 29, RcssMsgSend_Hold },
    { 30, RcssMsgSend_SerialNumber },
    { 32, RcssMsgSend_MuteState },
    { 33, RcssMsgSend_GetNetworkOperator },
    { 34, RcssMsgSend_GetNetworkOperatorList },
    { 35, RcssMsgSend_SelectNetworkOperator },
    { 36, RcssMsgSend_SetNetworkOperatorMode },
    { 37, RcssMsgSend_OnOff },
    { 38, RcssMsgSend_SimState },
    { 44, RcssMsgSend_SourceSelection },
    { 45, RcssMsgSend_GetLocateHandset },
    { 39, RcssMsgSend_CallBarring },
    { 40, RcssMsgSend_CallForward },
    { 41, RcssMsgSend_CallWaiting },
    { 42, RcssMsgSend_ChangeCode },
    { 31, RcssMsgSend_GetMissedCalls },
    { 60, RcssMsgSend_GetCLIR },
    { 61, RcssMsgSend_SetCLIR },
    { 71, RcssMsgSend_HspVolumeReport },
    { 62, RcssMsgSend_PhonebookGetBooks },
    { 63, RcssMsgSend_PhonebookLock },
    { 65, RcssMsgSend_PhonebookGetIdent },
    { 64, RcssMsgSend_PhonebookGetProperty },
    { 66, RcssMsgSend_PhonebookReadEntry },
    { 67, RcssMsgSend_PhonebookEditEntry },
    { 68, RcssMsgSend_PhonebookCreateEntry },
    { 69, RcssMsgSend_PhonebookDeleteEntry },
    { 70, RcssMsgSend_PhonebookDeleteAll },
    { 56, RcssMsgSend_GetSMSC },
    { 57, RcssMsgSend_SetSMSC },
    { 58, RcssMsgSend_SmsSettings },
    { 46, RcssMsgSend_SmsGetBufferState },
    { 47, RcssMsgSend_SmsReadStorages },
    { 48, RcssMsgSend_SmsGetDetails },
    { 59, RcssMsgSend_SmsChangeState },
    { 49, RcssMsgSend_SmsRead },
    { 50, RcssMsgSend_SmsDelete },
    { 51, RcssMsgSend_SmsDeleteByState },
    { 52, RcssMsgSend_SmsSend },
    { 53, RcssMsgSend_SmsSendText },
    { 54, RcssMsgSend_SmsSendStored },
    { 55, RcssMsgSend_SmsWrite },
    { 73, RcssMsgSend_AbSelectProfile },
    { 74, RcssMsgSend_AbGetProfileInfo },
    { 75, RcssMsgSend_AbCfgWnd },
    { 76, RcssMsgSend_AbCfgSearchWnd },
    { 77, RcssMsgSend_AbViewWnd },
    { 78, RcssMsgSend_AbReadDetails },
    { 79, RcssMsgSend_AbSearchSpeller },
    { 80, RcssMsgSend_AbResolveNumber },
    { 81, RcssMsgSend_AbCreate },
    { 82, RcssMsgSend_AbEdit },
    { 83, RcssMsgSend_AbDelete },
    { 84, RcssMsgSend_AbTrustProfile },
    { 85, RcssMsgSend_Swdl },
    { 86, RcssMsgSend_SwdlGetFile },
    { 87, RcssMsgSend_SwdlReadFile },
    { 88, RcssMsgSend_SwdlProgress },
    { 89, RcssMsgSend_SwdlVersionEvent },
    { 90, RcssMsgSend_SwdlFinishedEvent },
    { 0 },
};

int GRemoteCtrl_PostMsg(struct RcssSrv *s, unsigned int id, const void *data, int len)
{
    struct RcssSendEntry *e = RcssSend_table;

    if (s == 0)
        return 0;
    if (s->server == 0) {
        CDispatcher_SendError2Router(s->owner, "No BTHS server started yet!");
        return 0;
    }
    for (; e->id != 0 || e->send != 0; e++) {
        if (e->id == id) {
            if (e->send != 0)
                return e->send(s, data, len);
            return 3;
        }
    }
    return 0;
}
