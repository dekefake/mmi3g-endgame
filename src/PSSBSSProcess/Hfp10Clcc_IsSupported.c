/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct Hfp10ClccMap {
    int key;
    void (*val)();
};

struct Hfp10Clcc {
    void *phone;
    struct GPhoneSrv *srv;
};

int Hfp10Clcc_MapLookup(int key, const struct Hfp10ClccMap *m) __asm__("FUN_081964a8");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void Hfp10Clcc_IsSupported(struct Hfp10Clcc *d, struct GPhoneReq *req) __asm__("FUN_08197b64");

void Hfp10Clcc_StartCallReq() __asm__("FUN_081972c0");
void Hfp10Clcc_SendAt() __asm__("FUN_0819734c");
void Hfp10Clcc_Dial() __asm__("FUN_081973d8");
void Hfp10Clcc_SendDtmf() __asm__("FUN_081979ec");
void Hfp10Clcc_PbRead() __asm__("FUN_08197a4c");
void Hfp10Clcc_PbReadTest() __asm__("FUN_08197a74");
void Hfp10Clcc_PbSelect() __asm__("FUN_08197a9c");
void Hfp10Clcc_GetImei() __asm__("FUN_08197b2c");
void Hfp10Clcc_GetImsi() __asm__("FUN_08197af4");
void Hfp10Clcc_GetDeviceInfo() __asm__("FUN_08197abc");

struct Hfp10ClccMap hfp10clcc_req_handlers[] __asm__("d_083b4fb8") = {
    { 11, Hfp10Clcc_StartCallReq },
    { 26, Hfp10Clcc_SendAt },
    { 10, Hfp10Clcc_Dial },
    { 24, Hfp10Clcc_SendDtmf },
    { 15, Hfp10Clcc_StartCallReq },
    { 16, Hfp10Clcc_StartCallReq },
    { 29, Hfp10Clcc_StartCallReq },
    { 30, Hfp10Clcc_StartCallReq },
    { 31, Hfp10Clcc_StartCallReq },
    { 32, Hfp10Clcc_StartCallReq },
    { 33, Hfp10Clcc_StartCallReq },
    { 34, Hfp10Clcc_StartCallReq },
    { 41, Hfp10Clcc_PbRead },
    { 42, Hfp10Clcc_PbReadTest },
    { 43, Hfp10Clcc_PbSelect },
    { 45, Hfp10Clcc_GetImei },
    { 46, Hfp10Clcc_GetImsi },
    { 48, Hfp10Clcc_GetDeviceInfo },
    { 49, Hfp10Clcc_GetDeviceInfo },
    { 51, Hfp10Clcc_GetDeviceInfo },
    { 0 },
};

void Hfp10Clcc_AbortReq() __asm__("FUN_081971f8");
void Hfp10Clcc_IndRefresh() __asm__("FUN_08197a08");

struct Hfp10ClccMap hfp10clcc_job_handlers[] __asm__("d_083b5060") = {
    { 4, Hfp10Clcc_AbortReq },
    { 35, Hfp10Clcc_IndRefresh },
    { 2, Hfp10Clcc_IsSupported },
    { 0 },
};

void Hfp10Clcc_IsSupported(struct Hfp10Clcc *d, struct GPhoneReq *req)
{
    if (Hfp10Clcc_MapLookup(req->arg, hfp10clcc_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (Hfp10Clcc_MapLookup(req->arg, hfp10clcc_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
