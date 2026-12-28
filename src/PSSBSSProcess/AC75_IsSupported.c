/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct GPhoneHandler {
    int id;
    void (*fn)(void);
};

struct AC75 {
    char pad0[0x18];
    struct GPhoneSrv *srv;
};

int GPhoneTable_Lookup(int key, const struct GPhoneHandler *tab) __asm__("FUN_08168110");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void AC75_IsSupported(struct AC75 *d, struct GPhoneReq *req) __asm__("FUN_0816b82c");

void AC75_PbSetStorage() __asm__("FUN_08169d8c");
void AC75_PbDelete() __asm__("FUN_08169e20");
void AC75_PbWrite() __asm__("FUN_08169e48");
void AC75_PbRead() __asm__("FUN_08169e78");
void AC75_PbReadTest() __asm__("FUN_08169ea0");
void AC75_PbSelect() __asm__("FUN_08169ec8");
void AC75_GetEccNumbers() __asm__("FUN_0816b3e0");
void AC75_SmsDeleteIndex() __asm__("FUN_0816ad98");
void AC75_SmsGetStorage() __asm__("FUN_0816adb4");
void AC75_SmsPeek() __asm__("FUN_0816add0");
void AC75_SmsListPeek() __asm__("FUN_0816adec");
void AC75_SmsRead() __asm__("FUN_0816ae08");
void AC75_SmsList() __asm__("FUN_0816ae24");
void AC75_SmsGetCenter() __asm__("FUN_0816ae40");
void AC75_SmsSend() __asm__("FUN_0816ae5c");
void AC75_SmsSendStored() __asm__("FUN_0816ae88");
void AC75_SmsWrite() __asm__("FUN_0816aea4");
void AC75_SmsSetCenter() __asm__("FUN_0816aec0");
void AC75_SmsGetStorageProp() __asm__("FUN_0816aedc");
void AC75_SmsDelete() __asm__("FUN_0816aef8");
void AC75_SetAudioParam() __asm__("FUN_0816ac18");
void AC75_ResetAudioParam() __asm__("FUN_0816ace4");

struct GPhoneHandler ac75_job_handlers[] __asm__("d_083b268c") = {
    { 38, AC75_PbSetStorage },
    { 39, AC75_PbDelete },
    { 40, AC75_PbWrite },
    { 41, AC75_PbRead },
    { 42, AC75_PbReadTest },
    { 43, AC75_PbSelect },
    { 86, AC75_GetEccNumbers },
    { 52, AC75_SmsDeleteIndex },
    { 53, AC75_SmsGetStorage },
    { 54, AC75_SmsPeek },
    { 55, AC75_SmsListPeek },
    { 56, AC75_SmsRead },
    { 57, AC75_SmsList },
    { 60, AC75_SmsGetCenter },
    { 61, AC75_SmsSend },
    { 62, AC75_SmsSendStored },
    { 63, AC75_SmsWrite },
    { 64, AC75_SmsSetCenter },
    { 58, AC75_SmsGetStorageProp },
    { 59, AC75_SmsDelete },
    { 22, AC75_SetAudioParam },
    { 23, AC75_ResetAudioParam },
    { 0 },
};

void AC75_StartCallReq() __asm__("FUN_081697a4");
void AC75_SendAt() __asm__("FUN_081697d8");
void AC75_QueryCeer() __asm__("FUN_08169864");
void AC75_QuerySad() __asm__("FUN_081698e0");
void AC75_Dial() __asm__("FUN_0816a03c");
void AC75_SendDtmf() __asm__("FUN_0816996c");
void AC75_QueryPinCount() __asm__("FUN_081699dc");
void AC75_QueryBand() __asm__("FUN_08169a58");
void AC75_QueryTemp() __asm__("FUN_08169ad4");
void AC75_ScanOperators() __asm__("FUN_08169b50");
void AC75_SetOperator() __asm__("FUN_08169c24");
void AC75_PowerOff() __asm__("FUN_08169ee8");
void AC75_GetImei() __asm__("FUN_0816a834");
void AC75_GetImsi() __asm__("FUN_0816a908");
void AC75_SetRadioBand() __asm__("FUN_0816ab14");
void AC75_FacilityLock() __asm__("FUN_0816af14");
void AC75_CallForward() __asm__("FUN_0816af44");
void AC75_CallWaiting() __asm__("FUN_0816b0c0");
void AC75_Clir() __asm__("FUN_0816b19c");
void AC75_EnterPin() __asm__("FUN_0816b270");
void AC75_RingToneTest() __asm__("FUN_0816b2a4");
void AC75_SetRingTone() __asm__("FUN_0816b338");
void AC75_GetManufacturer() __asm__("FUN_0816a9e4");
void AC75_GetModel() __asm__("FUN_0816aa00");
void AC75_GetScid() __asm__("FUN_0816aa1c");
void AC75_GetRevision() __asm__("FUN_0816aaf8");
void AC75_DataOpen() __asm__("FUN_0816b584");
void AC75_GetCallerId() __asm__("FUN_0816b704");
void AC75_SetCallerId() __asm__("FUN_0816b798");

struct GPhoneHandler ac75_req_handlers[] __asm__("d_083b2744") = {
    { 11, AC75_StartCallReq },
    { 26, AC75_SendAt },
    { 28, AC75_QueryCeer },
    { 25, AC75_QuerySad },
    { 10, AC75_Dial },
    { 24, AC75_SendDtmf },
    { 21, AC75_QueryPinCount },
    { 74, AC75_QueryBand },
    { 20, AC75_QueryTemp },
    { 15, AC75_StartCallReq },
    { 16, AC75_StartCallReq },
    { 30, AC75_StartCallReq },
    { 31, AC75_StartCallReq },
    { 32, AC75_StartCallReq },
    { 33, AC75_StartCallReq },
    { 34, AC75_StartCallReq },
    { 36, AC75_ScanOperators },
    { 37, AC75_SetOperator },
    { 44, AC75_PowerOff },
    { 45, AC75_GetImei },
    { 46, AC75_GetImsi },
    { 73, AC75_SetRadioBand },
    { 66, AC75_FacilityLock },
    { 67, AC75_CallForward },
    { 69, AC75_CallWaiting },
    { 68, AC75_Clir },
    { 9, AC75_EnterPin },
    { 71, AC75_RingToneTest },
    { 72, AC75_SetRingTone },
    { 48, AC75_GetManufacturer },
    { 49, AC75_GetModel },
    { 50, AC75_GetScid },
    { 51, AC75_GetRevision },
    { 101, AC75_DataOpen },
    { 76, AC75_GetCallerId },
    { 75, AC75_SetCallerId },
    { 0 },
};

void AC75_AbortReq() __asm__("FUN_081695ac");
void AC75_GetParamReq() __asm__("FUN_08169988");

struct GPhoneHandler ac75_query_handlers[] __asm__("d_083b286c") = {
    { 4, AC75_AbortReq },
    { 1, AC75_GetParamReq },
    { 2, AC75_IsSupported },
    { 0 },
};

void AC75_IsSupported(struct AC75 *d, struct GPhoneReq *req)
{
    if (GPhoneTable_Lookup(req->arg, ac75_query_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (GPhoneTable_Lookup(req->arg, ac75_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (GPhoneTable_Lookup(req->arg, ac75_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
