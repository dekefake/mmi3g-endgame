/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct MotV3HfpMap {
    int key;
    void (*val)();
};

struct MotV3Hfp {
    void *phone;
    struct GPhoneSrv *srv;
};

int MotV3Hfp_MapLookup(int key, const struct MotV3HfpMap *m) __asm__("FUN_0818e00c");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void MotV3Hfp_IsSupported(struct MotV3Hfp *d, struct GPhoneReq *req) __asm__("FUN_0818f304");

void MotV3Hfp_StartCallReq() __asm__("FUN_0818eab8");
void MotV3Hfp_SendAt() __asm__("FUN_0818eaec");
void MotV3Hfp_Dial() __asm__("FUN_0818eb78");
void MotV3Hfp_SendDtmf() __asm__("FUN_0818f168");
void MotV3Hfp_PbRead() __asm__("FUN_0818f1b8");
void MotV3Hfp_PbReadTest() __asm__("FUN_0818f1e0");
void MotV3Hfp_PbSelect() __asm__("FUN_0818f208");
void MotV3Hfp_GetImei() __asm__("FUN_0818f298");
void MotV3Hfp_GetImsi() __asm__("FUN_0818f260");
void MotV3Hfp_GetDeviceInfo() __asm__("FUN_0818f228");
void MotV3Hfp_EnterPin() __asm__("FUN_0818f2d0");

struct MotV3HfpMap motv3hfp_req_handlers[] __asm__("d_083b49d8") = {
    { 11, MotV3Hfp_StartCallReq },
    { 26, MotV3Hfp_SendAt },
    { 10, MotV3Hfp_Dial },
    { 24, MotV3Hfp_SendDtmf },
    { 15, MotV3Hfp_StartCallReq },
    { 16, MotV3Hfp_StartCallReq },
    { 29, MotV3Hfp_StartCallReq },
    { 31, MotV3Hfp_StartCallReq },
    { 32, MotV3Hfp_StartCallReq },
    { 41, MotV3Hfp_PbRead },
    { 42, MotV3Hfp_PbReadTest },
    { 43, MotV3Hfp_PbSelect },
    { 45, MotV3Hfp_GetImei },
    { 46, MotV3Hfp_GetImsi },
    { 48, MotV3Hfp_GetDeviceInfo },
    { 49, MotV3Hfp_GetDeviceInfo },
    { 51, MotV3Hfp_GetDeviceInfo },
    { 9, MotV3Hfp_EnterPin },
    { 0 },
};

void MotV3Hfp_AbortReq() __asm__("FUN_0818e9f0");
void MotV3Hfp_IndRefresh() __asm__("FUN_0818f184");

struct MotV3HfpMap motv3hfp_job_handlers[] __asm__("d_083b4a70") = {
    { 4, MotV3Hfp_AbortReq },
    { 35, MotV3Hfp_IndRefresh },
    { 2, MotV3Hfp_IsSupported },
    { 0 },
};

void MotV3Hfp_IsSupported(struct MotV3Hfp *d, struct GPhoneReq *req)
{
    if (MotV3Hfp_MapLookup(req->arg, motv3hfp_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (MotV3Hfp_MapLookup(req->arg, motv3hfp_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
