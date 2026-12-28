/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct N3230Map {
    int key;
    void (*val)();
};

struct N3230 {
    void *phone;
    struct GPhoneSrv *srv;
};

int N3230_MapLookup(int key, const struct N3230Map *m) __asm__("FUN_08174078");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void N3230_IsSupported(struct N3230 *d, struct GPhoneReq *req) __asm__("FUN_08175060");

void N3230_StartCallReq() __asm__("FUN_0817485c");
void N3230_SendAt() __asm__("FUN_08174890");
void N3230_Dial() __asm__("FUN_0817491c");
void N3230_SendDtmf() __asm__("FUN_08174ee8");
void N3230_PbRead() __asm__("FUN_08174f48");
void N3230_PbReadTest() __asm__("FUN_08174f70");
void N3230_PbSelect() __asm__("FUN_08174f98");
void N3230_GetImei() __asm__("FUN_08175028");
void N3230_GetImsi() __asm__("FUN_08174ff0");
void N3230_GetDeviceInfo() __asm__("FUN_08174fb8");

struct N3230Map n3230_req_handlers[] __asm__("d_083b2f44") = {
    { 11, N3230_StartCallReq },
    { 26, N3230_SendAt },
    { 10, N3230_Dial },
    { 24, N3230_SendDtmf },
    { 15, N3230_StartCallReq },
    { 16, N3230_StartCallReq },
    { 29, N3230_StartCallReq },
    { 30, N3230_StartCallReq },
    { 31, N3230_StartCallReq },
    { 32, N3230_StartCallReq },
    { 33, N3230_StartCallReq },
    { 34, N3230_StartCallReq },
    { 41, N3230_PbRead },
    { 42, N3230_PbReadTest },
    { 43, N3230_PbSelect },
    { 45, N3230_GetImei },
    { 46, N3230_GetImsi },
    { 48, N3230_GetDeviceInfo },
    { 49, N3230_GetDeviceInfo },
    { 51, N3230_GetDeviceInfo },
    { 0 },
};

void N3230_AbortReq() __asm__("FUN_08174794");
void N3230_IndRefresh() __asm__("FUN_08174f04");

struct N3230Map n3230_job_handlers[] __asm__("d_083b2fec") = {
    { 4, N3230_AbortReq },
    { 35, N3230_IndRefresh },
    { 2, N3230_IsSupported },
    { 0 },
};

void N3230_IsSupported(struct N3230 *d, struct GPhoneReq *req)
{
    if (N3230_MapLookup(req->arg, n3230_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (N3230_MapLookup(req->arg, n3230_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
