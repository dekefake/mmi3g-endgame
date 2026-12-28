/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct GsmSiaMap {
    int key;
    void (*val)();
};

struct GsmSia {
    void *phone;
    struct GPhoneSrv *srv;
};

int GsmSia_MapLookup(int key, const struct GsmSiaMap *m) __asm__("FUN_0817d2f8");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void GsmSia_IsSupported(struct GsmSia *d, struct GPhoneReq *req) __asm__("FUN_0817e83c");

void GsmSia_StartCallReq() __asm__("FUN_0817e02c");
void GsmSia_SendAt() __asm__("FUN_0817e060");
void GsmSia_Dial() __asm__("FUN_0817e0ec");
void GsmSia_SendDtmf() __asm__("FUN_0817e690");
void GsmSia_GetOwnNumber() __asm__("FUN_0817dff8");
void GsmSia_PbRead() __asm__("FUN_0817e6f0");
void GsmSia_PbReadTest() __asm__("FUN_0817e718");
void GsmSia_PbSelect() __asm__("FUN_0817e740");
void GsmSia_GetImei() __asm__("FUN_0817e7d0");
void GsmSia_GetImsi() __asm__("FUN_0817e798");
void GsmSia_GetDeviceInfo() __asm__("FUN_0817e760");
void GsmSia_EnterPin() __asm__("FUN_0817e808");

struct GsmSiaMap gsmsia_req_handlers[] __asm__("d_083b3638") = {
    { 11, GsmSia_StartCallReq },
    { 26, GsmSia_SendAt },
    { 10, GsmSia_Dial },
    { 24, GsmSia_SendDtmf },
    { 15, GsmSia_StartCallReq },
    { 16, GsmSia_StartCallReq },
    { 29, GsmSia_StartCallReq },
    { 30, GsmSia_StartCallReq },
    { 31, GsmSia_StartCallReq },
    { 32, GsmSia_StartCallReq },
    { 33, GsmSia_StartCallReq },
    { 34, GsmSia_StartCallReq },
    { 12, GsmSia_StartCallReq },
    { 13, GsmSia_StartCallReq },
    { 14, GsmSia_StartCallReq },
    { 47, GsmSia_GetOwnNumber },
    { 41, GsmSia_PbRead },
    { 42, GsmSia_PbReadTest },
    { 43, GsmSia_PbSelect },
    { 45, GsmSia_GetImei },
    { 46, GsmSia_GetImsi },
    { 48, GsmSia_GetDeviceInfo },
    { 49, GsmSia_GetDeviceInfo },
    { 51, GsmSia_GetDeviceInfo },
    { 9, GsmSia_EnterPin },
    { 0 },
};

void GsmSia_AbortReq() __asm__("FUN_0817df30");
void GsmSia_IndRefresh() __asm__("FUN_0817e6ac");

struct GsmSiaMap gsmsia_job_handlers[] __asm__("d_083b3708") = {
    { 4, GsmSia_AbortReq },
    { 35, GsmSia_IndRefresh },
    { 2, GsmSia_IsSupported },
    { 0 },
};

void GsmSia_IsSupported(struct GsmSia *d, struct GPhoneReq *req)
{
    if (GsmSia_MapLookup(req->arg, gsmsia_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (GsmSia_MapLookup(req->arg, gsmsia_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
