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

struct N6310 {
    void *phone;
    struct GPhoneSrv *srv;
};

int N6310_MapLookup(int key, const struct HfpMap *m) __asm__("FUN_08176528");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void N6310_IsSupported(struct N6310 *h, struct GPhoneReq *req) __asm__("FUN_081775b0");

void N6310_StartCallReq() __asm__("FUN_08176d98");
void N6310_SendAt() __asm__("FUN_08176dcc");
void N6310_Dial() __asm__("FUN_08176e58");
void N6310_SendDtmf() __asm__("FUN_08177448");
void N6310_PbRead() __asm__("FUN_08177498");
void N6310_PbReadTest() __asm__("FUN_081774c0");
void N6310_PbSelect() __asm__("FUN_081774e8");
void N6310_GetImei() __asm__("FUN_08177578");
void N6310_GetImsi() __asm__("FUN_08177540");
void N6310_GetDeviceInfo() __asm__("FUN_08177508");

struct HfpMap n6310_req_handlers[] __asm__("d_083b3118") = {
    { 11, N6310_StartCallReq },
    { 26, N6310_SendAt },
    { 10, N6310_Dial },
    { 24, N6310_SendDtmf },
    { 15, N6310_StartCallReq },
    { 16, N6310_StartCallReq },
    { 29, N6310_StartCallReq },
    { 31, N6310_StartCallReq },
    { 32, N6310_StartCallReq },
    { 41, N6310_PbRead },
    { 42, N6310_PbReadTest },
    { 43, N6310_PbSelect },
    { 45, N6310_GetImei },
    { 46, N6310_GetImsi },
    { 48, N6310_GetDeviceInfo },
    { 49, N6310_GetDeviceInfo },
    { 51, N6310_GetDeviceInfo },
    { 0 },
};

void N6310_AbortReq() __asm__("FUN_08176cd0");
void N6310_IndRefresh() __asm__("FUN_08177464");

struct HfpMap n6310_job_handlers[] __asm__("d_083b31a8") = {
    { 4, N6310_AbortReq },
    { 35, N6310_IndRefresh },
    { 2, N6310_IsSupported },
    { 0 },
};

void N6310_IsSupported(struct N6310 *h, struct GPhoneReq *req)
{
    if (N6310_MapLookup(req->arg, n6310_job_handlers) != 0)
        GPhoneSrv_Complete(h->srv, req, 0);
    else if (N6310_MapLookup(req->arg, n6310_req_handlers) != 0)
        GPhoneSrv_Complete(h->srv, req, 0);
    else
        GPhoneSrv_Dispatch(h->srv, req, 2, 0);
}
