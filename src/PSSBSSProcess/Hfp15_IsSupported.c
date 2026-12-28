/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct Hfp15Map {
    int key;
    void (*val)();
};

struct Hfp15 {
    void *phone;
    struct GPhoneSrv *srv;
};

int Hfp15_MapLookup(int key, const struct Hfp15Map *m) __asm__("FUN_0818b404");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void Hfp15_IsSupported(struct Hfp15 *d, struct GPhoneReq *req) __asm__("FUN_0818c57c");

void Hfp15_StartCallReq() __asm__("FUN_0818bd64");
void Hfp15_SendAt() __asm__("FUN_0818bd98");
void Hfp15_Dial() __asm__("FUN_0818be24");
void Hfp15_SendDtmf() __asm__("FUN_0818c3f0");
void Hfp15_PbRead() __asm__("FUN_0818c450");
void Hfp15_PbReadTest() __asm__("FUN_0818c48c");
void Hfp15_PbSelect() __asm__("FUN_0818c4b4");
void Hfp15_GetImei() __asm__("FUN_0818c544");
void Hfp15_GetImsi() __asm__("FUN_0818c50c");
void Hfp15_GetDeviceInfo() __asm__("FUN_0818c4d4");
void Hfp15_SmsRead() __asm__("FUN_0818cd10");
void Hfp15_SmsDeleteIndex() __asm__("FUN_0818ccc0");
void Hfp15_SmsGetCenter() __asm__("FUN_0818cc70");
void Hfp15_SmsSend() __asm__("FUN_0818cc24");
void Hfp15_SmsSendStored() __asm__("FUN_0818cbd4");
void Hfp15_SmsWrite() __asm__("FUN_0818cb84");
void Hfp15_SmsSetCenter() __asm__("FUN_0818cb34");
void Hfp15_SmsGetStorageProp() __asm__("FUN_0818cae4");
void Hfp15_SmsDelete() __asm__("FUN_0818ca94");

struct Hfp15Map hfp15_req_handlers[] __asm__("d_083b473c") = {
    { 11, Hfp15_StartCallReq },
    { 26, Hfp15_SendAt },
    { 10, Hfp15_Dial },
    { 24, Hfp15_SendDtmf },
    { 15, Hfp15_StartCallReq },
    { 16, Hfp15_StartCallReq },
    { 29, Hfp15_StartCallReq },
    { 30, Hfp15_StartCallReq },
    { 31, Hfp15_StartCallReq },
    { 32, Hfp15_StartCallReq },
    { 33, Hfp15_StartCallReq },
    { 34, Hfp15_StartCallReq },
    { 41, Hfp15_PbRead },
    { 42, Hfp15_PbReadTest },
    { 43, Hfp15_PbSelect },
    { 45, Hfp15_GetImei },
    { 46, Hfp15_GetImsi },
    { 48, Hfp15_GetDeviceInfo },
    { 49, Hfp15_GetDeviceInfo },
    { 51, Hfp15_GetDeviceInfo },
    { 56, Hfp15_SmsRead },
    { 52, Hfp15_SmsDeleteIndex },
    { 60, Hfp15_SmsGetCenter },
    { 61, Hfp15_SmsSend },
    { 62, Hfp15_SmsSendStored },
    { 63, Hfp15_SmsWrite },
    { 64, Hfp15_SmsSetCenter },
    { 58, Hfp15_SmsGetStorageProp },
    { 59, Hfp15_SmsDelete },
    { 0 },
};

void Hfp15_AbortReq() __asm__("FUN_0818bc9c");
void Hfp15_IndRefresh() __asm__("FUN_0818c40c");

struct Hfp15Map hfp15_job_handlers[] __asm__("d_083b482c") = {
    { 4, Hfp15_AbortReq },
    { 35, Hfp15_IndRefresh },
    { 2, Hfp15_IsSupported },
    { 0 },
};

void Hfp15_IsSupported(struct Hfp15 *d, struct GPhoneReq *req)
{
    if (Hfp15_MapLookup(req->arg, hfp15_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (Hfp15_MapLookup(req->arg, hfp15_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
