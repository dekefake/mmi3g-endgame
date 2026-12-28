/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneReq {
    int id;
    int code;
    int arg;
};

struct PscMap {
    int key;
    void (*val)();
};

struct Psc {
    void *phone;
    struct GPhoneSrv *srv;
};

int Psc_MapLookup(int key, const struct PscMap *m) __asm__("FUN_08180768");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneSrv_Complete(struct GPhoneSrv *d, struct GPhoneReq *req, void *p) __asm__("FUN_0815b8ec");

void Psc_IsSupported(struct Psc *d, struct GPhoneReq *req) __asm__("FUN_08183894");

void Psc_Answer() __asm__("FUN_08181efc");
void Psc_SendAt() __asm__("FUN_08181f4c");
void Psc_Dial() __asm__("FUN_08181fb4");
void Psc_SendDtmf() __asm__("FUN_08182590");
void Psc_Hangup() __asm__("FUN_0818269c");
void Psc_Conference() __asm__("FUN_08182764");
void Psc_ReleaseHeld() __asm__("FUN_081827dc");
void Psc_ReleaseActive() __asm__("FUN_08182854");
void Psc_SplitCall() __asm__("FUN_081828cc");
void Psc_HoldActive() __asm__("FUN_08182984");
void Psc_PbRead() __asm__("FUN_081829fc");
void Psc_PbSelect() __asm__("FUN_08182ba0");
void Psc_PbReadTest() __asm__("FUN_08182c50");
void Psc_SmsDelete() __asm__("FUN_08182cc0");
void Psc_SmsGet() __asm__("FUN_08182de4");
void Psc_SmsListPeek() __asm__("FUN_08182f34");
void Psc_SmsRead() __asm__("FUN_08183074");
void Psc_SmsList() __asm__("FUN_081831ac");
void Psc_SmsSend() __asm__("FUN_081832ec");
void Psc_SmsGetStorageProp() __asm__("FUN_08183374");
void Psc_SmsGetStorage() __asm__("FUN_081833f0");
void Psc_Req4d() __asm__("FUN_08183604");
void Psc_Req4e() __asm__("FUN_08183648");
void Psc_EnterPin() __asm__("FUN_081834cc");
void Psc_GetVoiceMailNumber() __asm__("FUN_0818357c");
void Psc_Req4f() __asm__("FUN_0818373c");
void Psc_Req50() __asm__("FUN_081837a4");
void Psc_Req51() __asm__("FUN_081837d4");
void Psc_Req52() __asm__("FUN_08183804");
void Psc_Req53() __asm__("FUN_08183834");
void Psc_Req54() __asm__("FUN_08183864");

struct PscMap psc_req_handlers[] __asm__("d_083b39f0") = {
    { 11, Psc_Answer },
    { 26, Psc_SendAt },
    { 10, Psc_Dial },
    { 24, Psc_SendDtmf },
    { 15, Psc_Hangup },
    { 16, Psc_Hangup },
    { 30, Psc_Conference },
    { 31, Psc_ReleaseHeld },
    { 32, Psc_ReleaseActive },
    { 33, Psc_SplitCall },
    { 34, Psc_HoldActive },
    { 41, Psc_PbRead },
    { 42, Psc_PbSelect },
    { 43, Psc_PbReadTest },
    { 52, Psc_SmsDelete },
    { 54, Psc_SmsGet },
    { 55, Psc_SmsListPeek },
    { 56, Psc_SmsRead },
    { 57, Psc_SmsList },
    { 61, Psc_SmsSend },
    { 58, Psc_SmsGetStorageProp },
    { 59, Psc_SmsGetStorage },
    { 77, Psc_Req4d },
    { 78, Psc_Req4e },
    { 9, Psc_EnterPin },
    { 70, Psc_GetVoiceMailNumber },
    { 79, Psc_Req4f },
    { 80, Psc_Req50 },
    { 81, Psc_Req51 },
    { 82, Psc_Req52 },
    { 83, Psc_Req53 },
    { 84, Psc_Req54 },
    { 0 },
};

void Psc_AbortReq() __asm__("FUN_08186c68");
void Psc_GetParam() __asm__("FUN_08182648");

struct PscMap psc_job_handlers[] __asm__("d_083b3af8") = {
    { 4, Psc_AbortReq },
    { 1, Psc_GetParam },
    { 2, Psc_IsSupported },
    { 0 },
};

void Psc_IsSupported(struct Psc *d, struct GPhoneReq *req)
{
    if (Psc_MapLookup(req->arg, psc_job_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else if (Psc_MapLookup(req->arg, psc_req_handlers) != 0)
        GPhoneSrv_Complete(d->srv, req, 0);
    else
        GPhoneSrv_Dispatch(d->srv, req, 2, 0);
}
