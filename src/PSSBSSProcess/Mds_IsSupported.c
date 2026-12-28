/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct MdsMap {
    int key;
    void (*val)();
};

struct Mds {
    void *phone;
    struct GPhoneSrv *srv;
};

int Mds_MapLookup(int key, const struct MdsMap *m) __asm__("FUN_08178820");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void Mds_IsSupported(struct Mds *d, struct GPhoneReq *req) __asm__("FUN_0817a708");

void Mds_StartCallReq() __asm__("FUN_08179924");
void Mds_SendAt() __asm__("FUN_08179958");
void Mds_Dial() __asm__("FUN_0817bc08");
void Mds_SendDtmf() __asm__("FUN_081799e4");
void Mds_ScanOperators() __asm__("FUN_08179be4");
void Mds_SetOperator() __asm__("FUN_08179ca0");
void Mds_PbDelete() __asm__("FUN_08179a44");
void Mds_PbWrite() __asm__("FUN_08179a6c");
void Mds_PbRead() __asm__("FUN_08179a9c");
void Mds_PbReadTest() __asm__("FUN_08179ac4");
void Mds_PbSelect() __asm__("FUN_08179aec");
void Mds_GetImei() __asm__("FUN_08179b7c");
void Mds_GetImsi() __asm__("FUN_08179b44");
void Mds_GetDeviceInfo() __asm__("FUN_08179b0c");
void Mds_SmsDeleteIndex() __asm__("FUN_08179df4");
void Mds_SmsGetStorage() __asm__("FUN_08179e10");
void Mds_SmsRead() __asm__("FUN_08179e2c");
void Mds_SmsList() __asm__("FUN_08179e48");
void Mds_SmsGetCenter() __asm__("FUN_08179e9c");
void Mds_SmsSend() __asm__("FUN_08179eb8");
void Mds_SmsSendStored() __asm__("FUN_08179ed8");
void Mds_SmsWrite() __asm__("FUN_08179ef4");
void Mds_SmsSetCenter() __asm__("FUN_08179f10");
void Mds_SmsGetState() __asm__("FUN_08179f2c");
void Mds_SmsGetStorageProp() __asm__("FUN_08179e64");
void Mds_SmsDelete() __asm__("FUN_08179e80");
void Mds_FacilityLock() __asm__("FUN_08179bb4");
void Mds_CallForward() __asm__("FUN_08179f48");
void Mds_CallWaiting() __asm__("FUN_0817a11c");
void Mds_Clir() __asm__("FUN_0817a254");
void Mds_GetMute() __asm__("FUN_0817a328");
void Mds_SetMute() __asm__("FUN_0817a3c0");
void Mds_SetOffline() __asm__("FUN_0817a464");
void Mds_SetFeatures() __asm__("FUN_0817a4c8");

struct MdsMap mds_req_handlers[] __asm__("d_083b32d8") = {
    { 11, Mds_StartCallReq },
    { 26, Mds_SendAt },
    { 10, Mds_Dial },
    { 24, Mds_SendDtmf },
    { 15, Mds_StartCallReq },
    { 16, Mds_StartCallReq },
    { 29, Mds_StartCallReq },
    { 30, Mds_StartCallReq },
    { 31, Mds_StartCallReq },
    { 32, Mds_StartCallReq },
    { 33, Mds_StartCallReq },
    { 34, Mds_StartCallReq },
    { 36, Mds_ScanOperators },
    { 37, Mds_SetOperator },
    { 39, Mds_PbDelete },
    { 40, Mds_PbWrite },
    { 41, Mds_PbRead },
    { 42, Mds_PbReadTest },
    { 43, Mds_PbSelect },
    { 45, Mds_GetImei },
    { 46, Mds_GetImsi },
    { 48, Mds_GetDeviceInfo },
    { 49, Mds_GetDeviceInfo },
    { 51, Mds_GetDeviceInfo },
    { 52, Mds_SmsDeleteIndex },
    { 53, Mds_SmsGetStorage },
    { 56, Mds_SmsRead },
    { 57, Mds_SmsList },
    { 60, Mds_SmsGetCenter },
    { 61, Mds_SmsSend },
    { 62, Mds_SmsSendStored },
    { 63, Mds_SmsWrite },
    { 64, Mds_SmsSetCenter },
    { 65, Mds_SmsGetState },
    { 58, Mds_SmsGetStorageProp },
    { 59, Mds_SmsDelete },
    { 66, Mds_FacilityLock },
    { 67, Mds_CallForward },
    { 69, Mds_CallWaiting },
    { 68, Mds_Clir },
    { 88, Mds_GetMute },
    { 87, Mds_SetMute },
    { 8, Mds_SetOffline },
    { 101, Mds_SetFeatures },
    { 0 },
};

void Mds_AbortReq() __asm__("FUN_081797d0");
void Mds_IndRefresh() __asm__("FUN_08179a00");

struct MdsMap mds_job_handlers[] __asm__("d_083b3440") = {
    { 4, Mds_AbortReq },
    { 35, Mds_IndRefresh },
    { 2, Mds_IsSupported },
    { 0 },
};

void Mds_IsSupported(struct Mds *d, struct GPhoneReq *req)
{
    if (Mds_MapLookup(req->arg, mds_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (Mds_MapLookup(req->arg, mds_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
