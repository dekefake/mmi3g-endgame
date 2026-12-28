/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct HfpMap {
    int key;
    void (*val)();
};

struct Hfp {
    void *phone;
    struct GPhoneSrv *srv;
};

int Hfp_MapLookup(int key, const struct HfpMap *m) __asm__("FUN_0816f3d0");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void Hfp_IsSupported(struct Hfp *d, struct GPhoneReq *req) __asm__("FUN_0817061c");

void Hfp_StartCallReq() __asm__("FUN_0816fe04");
void Hfp_SendAt() __asm__("FUN_0816fe38");
void Hfp_Dial() __asm__("FUN_0816fec4");
void Hfp_SendDtmf() __asm__("FUN_081704b4");
void Hfp_PbRead() __asm__("FUN_08170504");
void Hfp_PbReadTest() __asm__("FUN_0817052c");
void Hfp_PbSelect() __asm__("FUN_08170554");
void Hfp_GetImei() __asm__("FUN_081705e4");
void Hfp_GetImsi() __asm__("FUN_081705ac");
void Hfp_GetDeviceInfo() __asm__("FUN_08170574");

struct HfpMap hfp_req_handlers[] __asm__("d_083b2c08") = {
    { 11, Hfp_StartCallReq },
    { 26, Hfp_SendAt },
    { 10, Hfp_Dial },
    { 24, Hfp_SendDtmf },
    { 15, Hfp_StartCallReq },
    { 16, Hfp_StartCallReq },
    { 29, Hfp_StartCallReq },
    { 31, Hfp_StartCallReq },
    { 32, Hfp_StartCallReq },
    { 41, Hfp_PbRead },
    { 42, Hfp_PbReadTest },
    { 43, Hfp_PbSelect },
    { 45, Hfp_GetImei },
    { 46, Hfp_GetImsi },
    { 48, Hfp_GetDeviceInfo },
    { 49, Hfp_GetDeviceInfo },
    { 51, Hfp_GetDeviceInfo },
    { 0 },
};

void Hfp_AbortReq() __asm__("FUN_0816fd3c");
void Hfp_IndRefresh() __asm__("FUN_081704d0");

struct HfpMap hfp_job_handlers[] __asm__("d_083b2c98") = {
    { 4, Hfp_AbortReq },
    { 35, Hfp_IndRefresh },
    { 2, Hfp_IsSupported },
    { 0 },
};

void Hfp_IsSupported(struct Hfp *d, struct GPhoneReq *req)
{
    if (Hfp_MapLookup(req->arg, hfp_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (Hfp_MapLookup(req->arg, hfp_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
