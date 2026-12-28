/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct MotMap {
    int key;
    void (*val)();
};

struct Mot {
    void *phone;
    struct GPhoneSrv *srv;
};

int Mot_MapLookup(int key, const struct MotMap *m) __asm__("FUN_0819074c");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void Mot_IsSupported(struct Mot *d, struct GPhoneReq *req) __asm__("FUN_08191890");

void Mot_StartCallReq() __asm__("FUN_08191058");
void Mot_SendAt() __asm__("FUN_0819108c");
void Mot_Dial() __asm__("FUN_08191118");
void Mot_SendDtmf() __asm__("FUN_081916e4");
void Mot_PbRead() __asm__("FUN_08191744");
void Mot_PbReadTest() __asm__("FUN_0819176c");
void Mot_PbSelect() __asm__("FUN_08191794");
void Mot_GetImei() __asm__("FUN_08191824");
void Mot_GetImsi() __asm__("FUN_081917ec");
void Mot_GetDeviceInfo() __asm__("FUN_081917b4");
void Mot_EnterPin() __asm__("FUN_0819185c");

struct MotMap mot_req_handlers[] __asm__("d_083b4ba4") = {
    { 11, Mot_StartCallReq },
    { 26, Mot_SendAt },
    { 10, Mot_Dial },
    { 24, Mot_SendDtmf },
    { 15, Mot_StartCallReq },
    { 16, Mot_StartCallReq },
    { 29, Mot_StartCallReq },
    { 30, Mot_StartCallReq },
    { 31, Mot_StartCallReq },
    { 32, Mot_StartCallReq },
    { 33, Mot_StartCallReq },
    { 34, Mot_StartCallReq },
    { 41, Mot_PbRead },
    { 42, Mot_PbReadTest },
    { 43, Mot_PbSelect },
    { 45, Mot_GetImei },
    { 46, Mot_GetImsi },
    { 48, Mot_GetDeviceInfo },
    { 49, Mot_GetDeviceInfo },
    { 51, Mot_GetDeviceInfo },
    { 9, Mot_EnterPin },
    { 0 },
};

void Mot_AbortReq() __asm__("FUN_08190f90");
void Mot_IndRefresh() __asm__("FUN_08191700");

struct MotMap mot_job_handlers[] __asm__("d_083b4c54") = {
    { 4, Mot_AbortReq },
    { 35, Mot_IndRefresh },
    { 2, Mot_IsSupported },
    { 0 },
};

void Mot_IsSupported(struct Mot *d, struct GPhoneReq *req)
{
    if (Mot_MapLookup(req->arg, mot_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (Mot_MapLookup(req->arg, mot_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
