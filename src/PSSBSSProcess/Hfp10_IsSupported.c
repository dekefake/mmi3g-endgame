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

struct Hfp10 {
    void *phone;
    struct GPhoneSrv *srv;
};

int Hfp10_MapLookup(int key, const struct HfpMap *m) __asm__("FUN_08171578");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void Hfp10_IsSupported(struct Hfp10 *h, struct GPhoneReq *req) __asm__("FUN_081723bc");

void Hfp10_StartCallReq() __asm__("FUN_08172194");
void Hfp10_SendAt() __asm__("FUN_081721c8");
void Hfp10_Dial() __asm__("FUN_08172b4c");
void Hfp10_SendDtmf() __asm__("FUN_08172254");
void Hfp10_PbRead() __asm__("FUN_081722a4");
void Hfp10_PbReadTest() __asm__("FUN_081722cc");
void Hfp10_PbSelect() __asm__("FUN_081722f4");
void Hfp10_GetImei() __asm__("FUN_08172384");
void Hfp10_GetImsi() __asm__("FUN_0817234c");
void Hfp10_GetDeviceInfo() __asm__("FUN_08172314");

struct HfpMap hfp10_req_handlers[] __asm__("d_083b2d94") = {
    { 11, Hfp10_StartCallReq },
    { 26, Hfp10_SendAt },
    { 10, Hfp10_Dial },
    { 24, Hfp10_SendDtmf },
    { 15, Hfp10_StartCallReq },
    { 16, Hfp10_StartCallReq },
    { 29, Hfp10_StartCallReq },
    { 31, Hfp10_StartCallReq },
    { 32, Hfp10_StartCallReq },
    { 41, Hfp10_PbRead },
    { 42, Hfp10_PbReadTest },
    { 43, Hfp10_PbSelect },
    { 45, Hfp10_GetImei },
    { 46, Hfp10_GetImsi },
    { 48, Hfp10_GetDeviceInfo },
    { 49, Hfp10_GetDeviceInfo },
    { 51, Hfp10_GetDeviceInfo },
    { 0 },
};

void Hfp10_AbortReq() __asm__("FUN_081720cc");
void Hfp10_IndRefresh() __asm__("FUN_08172270");

struct HfpMap hfp10_job_handlers[] __asm__("d_083b2e24") = {
    { 4, Hfp10_AbortReq },
    { 35, Hfp10_IndRefresh },
    { 2, Hfp10_IsSupported },
    { 0 },
};

void Hfp10_IsSupported(struct Hfp10 *h, struct GPhoneReq *req)
{
    if (Hfp10_MapLookup(req->arg, hfp10_job_handlers) != 0)
        GPhoneSrv_Complete(h->srv, req, 0);
    else if (Hfp10_MapLookup(req->arg, hfp10_req_handlers) != 0)
        GPhoneSrv_Complete(h->srv, req, 0);
    else
        GPhoneSrv_Dispatch(h->srv, req, 2, 0);
}
