/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct MotHfp15Map {
    int key;
    void (*val)();
};

struct MotHfp15 {
    void *phone;
    struct GPhoneSrv *srv;
};

int MotHfp15_MapLookup(int key, const struct MotHfp15Map *m) __asm__("FUN_08192f98");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void MotHfp15_IsSupported(struct MotHfp15 *d, struct GPhoneReq *req) __asm__("FUN_081945ec");

void MotHfp15_StartCallReq() __asm__("FUN_08193d48");
void MotHfp15_SendAt() __asm__("FUN_08193dd4");
void MotHfp15_Dial() __asm__("FUN_08193e60");
void MotHfp15_SendDtmf() __asm__("FUN_08194474");
void MotHfp15_GetOwnNumber() __asm__("FUN_08193d14");
void MotHfp15_PbRead() __asm__("FUN_081944d4");
void MotHfp15_PbReadTest() __asm__("FUN_081944fc");
void MotHfp15_PbSelect() __asm__("FUN_08194524");
void MotHfp15_GetImei() __asm__("FUN_081945b4");
void MotHfp15_GetImsi() __asm__("FUN_0819457c");
void MotHfp15_GetDeviceInfo() __asm__("FUN_08194544");

struct MotHfp15Map mothfp15_req_handlers[] __asm__("d_083b4d88") = {
    { 11, MotHfp15_StartCallReq },
    { 26, MotHfp15_SendAt },
    { 10, MotHfp15_Dial },
    { 24, MotHfp15_SendDtmf },
    { 15, MotHfp15_StartCallReq },
    { 16, MotHfp15_StartCallReq },
    { 29, MotHfp15_StartCallReq },
    { 30, MotHfp15_StartCallReq },
    { 31, MotHfp15_StartCallReq },
    { 32, MotHfp15_StartCallReq },
    { 33, MotHfp15_StartCallReq },
    { 34, MotHfp15_StartCallReq },
    { 12, MotHfp15_StartCallReq },
    { 13, MotHfp15_StartCallReq },
    { 14, MotHfp15_StartCallReq },
    { 47, MotHfp15_GetOwnNumber },
    { 41, MotHfp15_PbRead },
    { 42, MotHfp15_PbReadTest },
    { 43, MotHfp15_PbSelect },
    { 45, MotHfp15_GetImei },
    { 46, MotHfp15_GetImsi },
    { 48, MotHfp15_GetDeviceInfo },
    { 49, MotHfp15_GetDeviceInfo },
    { 51, MotHfp15_GetDeviceInfo },
    { 0 },
};

void MotHfp15_AbortReq() __asm__("FUN_08193c4c");
void MotHfp15_IndRefresh() __asm__("FUN_08194490");

struct MotHfp15Map mothfp15_job_handlers[] __asm__("d_083b4e50") = {
    { 4, MotHfp15_AbortReq },
    { 35, MotHfp15_IndRefresh },
    { 2, MotHfp15_IsSupported },
    { 0 },
};

void MotHfp15_IsSupported(struct MotHfp15 *d, struct GPhoneReq *req)
{
    if (MotHfp15_MapLookup(req->arg, mothfp15_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (MotHfp15_MapLookup(req->arg, mothfp15_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
