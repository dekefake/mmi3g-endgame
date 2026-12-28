/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct SieHfpMap {
    int key;
    void (*val)();
};

struct SieHfp {
    void *phone;
    struct GPhoneSrv *srv;
};

int SieHfp_MapLookup(int key, const struct SieHfpMap *m) __asm__("FUN_0818820c");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void SieHfp_IsSupported(struct SieHfp *d, struct GPhoneReq *req) __asm__("FUN_08189788");

void SieHfp_StartCallReq() __asm__("FUN_08188cb8");
void SieHfp_SendAt() __asm__("FUN_08188cec");
void SieHfp_Dial() __asm__("FUN_08188d78");
void SieHfp_SendDtmf() __asm__("FUN_08189344");
void SieHfp_PbRead() __asm__("FUN_08189394");
void SieHfp_PbReadTest() __asm__("FUN_08189480");
void SieHfp_PbSelect() __asm__("FUN_08189534");
void SieHfp_GetImei() __asm__("FUN_081895c4");
void SieHfp_GetImsi() __asm__("FUN_0818958c");
void SieHfp_GetDeviceInfo() __asm__("FUN_08189554");
void SieHfp_GetCcid() __asm__("FUN_081895fc");
void SieHfp_EnterPin() __asm__("FUN_08189638");
void SieHfp_SmsRead() __asm__("FUN_08189688");
void SieHfp_SmsPeek() __asm__("FUN_081896a4");
void SieHfp_SmsDeleteIndex() __asm__("FUN_0818966c");
void SieHfp_SmsGetCenter() __asm__("FUN_081896c0");
void SieHfp_SmsSend() __asm__("FUN_081896dc");
void SieHfp_SmsSendStored() __asm__("FUN_081896fc");
void SieHfp_SmsWrite() __asm__("FUN_08189718");
void SieHfp_SmsSetCenter() __asm__("FUN_08189734");
void SieHfp_SmsGetStorageProp() __asm__("FUN_08189750");
void SieHfp_SmsDelete() __asm__("FUN_0818976c");

struct SieHfpMap siehfp_req_handlers[] __asm__("d_083b4468") = {
    { 11, SieHfp_StartCallReq },
    { 26, SieHfp_SendAt },
    { 10, SieHfp_Dial },
    { 24, SieHfp_SendDtmf },
    { 15, SieHfp_StartCallReq },
    { 16, SieHfp_StartCallReq },
    { 29, SieHfp_StartCallReq },
    { 30, SieHfp_StartCallReq },
    { 31, SieHfp_StartCallReq },
    { 32, SieHfp_StartCallReq },
    { 33, SieHfp_StartCallReq },
    { 34, SieHfp_StartCallReq },
    { 41, SieHfp_PbRead },
    { 42, SieHfp_PbReadTest },
    { 43, SieHfp_PbSelect },
    { 45, SieHfp_GetImei },
    { 46, SieHfp_GetImsi },
    { 48, SieHfp_GetDeviceInfo },
    { 49, SieHfp_GetDeviceInfo },
    { 50, SieHfp_GetCcid },
    { 51, SieHfp_GetDeviceInfo },
    { 9, SieHfp_EnterPin },
    { 56, SieHfp_SmsRead },
    { 54, SieHfp_SmsPeek },
    { 52, SieHfp_SmsDeleteIndex },
    { 60, SieHfp_SmsGetCenter },
    { 61, SieHfp_SmsSend },
    { 62, SieHfp_SmsSendStored },
    { 63, SieHfp_SmsWrite },
    { 64, SieHfp_SmsSetCenter },
    { 58, SieHfp_SmsGetStorageProp },
    { 59, SieHfp_SmsDelete },
    { 0 },
};

void SieHfp_AbortReq() __asm__("FUN_08188bac");
void SieHfp_IndRefresh() __asm__("FUN_08189360");

struct SieHfpMap siehfp_job_handlers[] __asm__("d_083b4570") = {
    { 4, SieHfp_AbortReq },
    { 35, SieHfp_IndRefresh },
    { 2, SieHfp_IsSupported },
    { 0 },
};

void SieHfp_IsSupported(struct SieHfp *d, struct GPhoneReq *req)
{
    if (SieHfp_MapLookup(req->arg, siehfp_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (SieHfp_MapLookup(req->arg, siehfp_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
