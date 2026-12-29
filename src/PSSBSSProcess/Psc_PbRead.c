/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct PscPb {
    unsigned int storage;
    unsigned int first;
    unsigned int last;
    void *buf;
    unsigned int count;
};

struct GPhoneReq {
    int id;
    int code;
    struct PscPb pb;
};

struct PscAtJob {
    void *list;
    char *cmd;
    void (*cb)(void *d, unsigned int status);
};

struct PscSeq {
    char pad0[0x14];
    unsigned int step;
    char pad18[0x20 - 0x18];
    struct PscAtJob job;
};

struct Psc {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0x1cc - 0x8];
    char tasks[0x37c - 0x1cc];
    struct PscSeq seq;
    char pad3a8[0x3ac - 0x3a8];
    char cmd[4];
};

const char *Psc_StorageName(unsigned int storage) __asm__("FUN_08180794");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void Psc_PbReadStep(void *d, unsigned int status) __asm__("FUN_081812dc");
int GPhoneTask_Add(void *l, void *job, unsigned int arg, unsigned int delay, unsigned int timeout) __asm__("FUN_08163438");

void Psc_PbRead(struct Psc *d, struct GPhoneReq *req) __asm__("FUN_081829fc");

void Psc_PbRead(struct Psc *d, struct GPhoneReq *req)
{
    struct PscPb *pb = &req->pb;
    const char *name = Psc_StorageName(req->pb.storage);
    struct PscSeq *s;

    if (name[0] == 0) {
        GPhoneSrv_Dispatch(d->srv, req, 4, 0);
        return;
    } else if (pb->first == 0) {
        GPhoneSrv_Dispatch(d->srv, req, 4, 0);
        return;
    } else if (pb->last < pb->first) {
        GPhoneSrv_Dispatch(d->srv, req, 4, 0);
        return;
    } else if (pb->buf == 0) {
        GPhoneSrv_Dispatch(d->srv, req, 4, 0);
        return;
    }
    s = &d->seq;
    if (s->job.list == 0) {
        StarRec_PAL_memset(pb->buf, 0, pb->count * 0xdc);
        s->step = 0;
        StarRec_PAL_sprintf(d->cmd, "AT+CPBS=\"%s\"\r", name);
        s->job.cmd = d->cmd;
        s->job.cb = Psc_PbReadStep;
        GPhoneTask_Add(d->tasks, &d->seq.job, 10, 0, 3000);
    }
}
