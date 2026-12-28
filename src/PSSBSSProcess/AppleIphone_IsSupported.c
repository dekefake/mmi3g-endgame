/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct AppleIphoneMap {
    int key;
    void (*val)();
};

struct AppleIphone {
    void *phone;
    struct GPhoneSrv *srv;
};

int AppleIphone_MapLookup(int key, const struct AppleIphoneMap *m) __asm__("FUN_0819c250");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void AppleIphone_IsSupported(struct AppleIphone *d, struct GPhoneReq *req) __asm__("FUN_0819d47c");

void AppleIphone_StartCallReq() __asm__("FUN_0819cc7c");
void AppleIphone_SendAt() __asm__("FUN_0819ccb0");
void AppleIphone_Dial() __asm__("FUN_0819cd3c");
void AppleIphone_SendDtmf() __asm__("FUN_0819d304");
void AppleIphone_GetOwnNumber() __asm__("FUN_0819cc48");
void AppleIphone_PbRead() __asm__("FUN_0819d364");
void AppleIphone_PbReadTest() __asm__("FUN_0819d38c");
void AppleIphone_PbSelect() __asm__("FUN_0819d3b4");
void AppleIphone_GetImei() __asm__("FUN_0819d444");
void AppleIphone_GetImsi() __asm__("FUN_0819d40c");
void AppleIphone_GetDeviceInfo() __asm__("FUN_0819d3d4");

struct AppleIphoneMap appleiphone_req_handlers[] __asm__("d_083b5394") = {
    { 11, AppleIphone_StartCallReq },
    { 26, AppleIphone_SendAt },
    { 10, AppleIphone_Dial },
    { 24, AppleIphone_SendDtmf },
    { 15, AppleIphone_StartCallReq },
    { 16, AppleIphone_StartCallReq },
    { 29, AppleIphone_StartCallReq },
    { 30, AppleIphone_StartCallReq },
    { 31, AppleIphone_StartCallReq },
    { 32, AppleIphone_StartCallReq },
    { 33, AppleIphone_StartCallReq },
    { 34, AppleIphone_StartCallReq },
    { 12, AppleIphone_StartCallReq },
    { 13, AppleIphone_StartCallReq },
    { 14, AppleIphone_StartCallReq },
    { 47, AppleIphone_GetOwnNumber },
    { 41, AppleIphone_PbRead },
    { 42, AppleIphone_PbReadTest },
    { 43, AppleIphone_PbSelect },
    { 45, AppleIphone_GetImei },
    { 46, AppleIphone_GetImsi },
    { 48, AppleIphone_GetDeviceInfo },
    { 49, AppleIphone_GetDeviceInfo },
    { 51, AppleIphone_GetDeviceInfo },
    { 0 },
};

void AppleIphone_AbortReq() __asm__("FUN_0819cb80");
void AppleIphone_IndRefresh() __asm__("FUN_0819d320");

struct AppleIphoneMap appleiphone_job_handlers[] __asm__("d_083b545c") = {
    { 4, AppleIphone_AbortReq },
    { 35, AppleIphone_IndRefresh },
    { 2, AppleIphone_IsSupported },
    { 0 },
};

void AppleIphone_IsSupported(struct AppleIphone *d, struct GPhoneReq *req)
{
    if (AppleIphone_MapLookup(req->arg, appleiphone_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (AppleIphone_MapLookup(req->arg, appleiphone_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
