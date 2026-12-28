/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct IphoneMap {
    int key;
    void (*val)();
};

struct Iphone {
    void *phone;
    struct GPhoneSrv *srv;
};

int Iphone_MapLookup(int key, const struct IphoneMap *m) __asm__("FUN_0819977c");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void Iphone_IsSupported(struct Iphone *d, struct GPhoneReq *req) __asm__("FUN_0819ac20");

void Iphone_StartCallReq() __asm__("FUN_0819a42c");
void Iphone_SendAt() __asm__("FUN_0819a460");
void Iphone_Dial() __asm__("FUN_0819a4ec");
void Iphone_SendDtmf() __asm__("FUN_0819aab8");
void Iphone_PbRead() __asm__("FUN_0819ab08");
void Iphone_PbReadTest() __asm__("FUN_0819ab30");
void Iphone_PbSelect() __asm__("FUN_0819ab58");
void Iphone_GetImei() __asm__("FUN_0819abe8");
void Iphone_GetImsi() __asm__("FUN_0819abb0");
void Iphone_GetDeviceInfo() __asm__("FUN_0819ab78");
void Iphone_GetOwnNumber() __asm__("FUN_0819a3f8");

struct IphoneMap iphone_req_handlers[] __asm__("d_083b51a4") = {
    { 11, Iphone_StartCallReq },
    { 26, Iphone_SendAt },
    { 10, Iphone_Dial },
    { 24, Iphone_SendDtmf },
    { 15, Iphone_StartCallReq },
    { 16, Iphone_StartCallReq },
    { 29, Iphone_StartCallReq },
    { 30, Iphone_StartCallReq },
    { 31, Iphone_StartCallReq },
    { 32, Iphone_StartCallReq },
    { 34, Iphone_StartCallReq },
    { 41, Iphone_PbRead },
    { 42, Iphone_PbReadTest },
    { 43, Iphone_PbSelect },
    { 45, Iphone_GetImei },
    { 46, Iphone_GetImsi },
    { 48, Iphone_GetDeviceInfo },
    { 49, Iphone_GetDeviceInfo },
    { 51, Iphone_GetDeviceInfo },
    { 12, Iphone_StartCallReq },
    { 13, Iphone_StartCallReq },
    { 14, Iphone_StartCallReq },
    { 47, Iphone_GetOwnNumber },
    { 0 },
};

void Iphone_AbortReq() __asm__("FUN_0819a330");
void Iphone_IndRefresh() __asm__("FUN_0819aad4");

struct IphoneMap iphone_job_handlers[] __asm__("d_083b5264") = {
    { 4, Iphone_AbortReq },
    { 35, Iphone_IndRefresh },
    { 2, Iphone_IsSupported },
    { 0 },
};

void Iphone_IsSupported(struct Iphone *d, struct GPhoneReq *req)
{
    if (Iphone_MapLookup(req->arg, iphone_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (Iphone_MapLookup(req->arg, iphone_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
