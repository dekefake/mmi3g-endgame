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

struct Ecall {
    void *phone;
    struct GPhoneSrv *srv;
};

int Ecall_MapLookup(int key, const struct HfpMap *m) __asm__("FUN_0819f1c0");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void Ecall_IsSupported(struct Ecall *d, struct GPhoneReq *req) __asm__("FUN_081a0498");

void Ecall_StartCallReq() __asm__("FUN_0819f9fc");
void Ecall_SendAt() __asm__("FUN_0819fa30");
void Ecall_Dial() __asm__("FUN_0819fabc");
void Ecall_GetImei() __asm__("FUN_081a00d0");
void Ecall_GetImsi() __asm__("FUN_081a019c");
void Ecall_GetManufacturer() __asm__("FUN_081a0270");
void Ecall_GetModel() __asm__("FUN_081a028c");
void Ecall_GetRevision() __asm__("FUN_081a02a8");
void Ecall_SetFeatures() __asm__("FUN_081a02c4");

struct HfpMap ecall_req_handlers[] __asm__("d_083b55dc") = {
    { 11, Ecall_StartCallReq },
    { 26, Ecall_SendAt },
    { 10, Ecall_Dial },
    { 15, Ecall_StartCallReq },
    { 16, Ecall_StartCallReq },
    { 30, Ecall_StartCallReq },
    { 31, Ecall_StartCallReq },
    { 32, Ecall_StartCallReq },
    { 33, Ecall_StartCallReq },
    { 34, Ecall_StartCallReq },
    { 45, Ecall_GetImei },
    { 46, Ecall_GetImsi },
    { 48, Ecall_GetManufacturer },
    { 49, Ecall_GetModel },
    { 51, Ecall_GetRevision },
    { 101, Ecall_SetFeatures },
    { 0 },
};

void Ecall_AbortReq() __asm__("FUN_0819f934");

struct HfpMap ecall_job_handlers[] __asm__("d_083b5664") = {
    { 4, Ecall_AbortReq },
    { 2, Ecall_IsSupported },
    { 0 },
};

void Ecall_IsSupported(struct Ecall *d, struct GPhoneReq *req)
{
    if (Ecall_MapLookup(req->arg, ecall_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (Ecall_MapLookup(req->arg, ecall_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
