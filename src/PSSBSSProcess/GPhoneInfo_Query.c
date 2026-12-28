/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneBuf {
    char *buf;
    unsigned int len;
};

struct GPhoneInfoReq {
    int id;
    unsigned int code;
    struct GPhoneBuf out;
};

struct GPhoneInfo {
    unsigned int open : 1;
    unsigned int : 31;
    void *srv;
    void *job;
    struct GPhoneInfoReq *req;
    char buf[0x4c - 0x10];
    int len;
};

void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int GPhoneJob_GetState(void *j) __asm__("FUN_081673f6");
int GPhoneSrv_Dispatch(void *d, struct GPhoneInfoReq *req, int status, int arg) __asm__("FUN_0815b850");
void GPhoneInfo_Done(struct GPhoneInfo *i, unsigned int res) __asm__("FUN_081a5f24");
int GPhoneJob_Start(void *j, char *cmd, unsigned int arg, unsigned int delay, unsigned int timeout, void (*cb)(struct GPhoneInfo *i, unsigned int res), struct GPhoneInfo *i) __asm__("FUN_081672e4");

void GPhoneInfo_Query(struct GPhoneInfo *i, struct GPhoneInfoReq *req, void *job, unsigned int delay, unsigned int timeout, char *cmd) __asm__("FUN_081a59d4");

void GPhoneInfo_Query(struct GPhoneInfo *i, struct GPhoneInfoReq *req, void *job, unsigned int delay, unsigned int timeout, char *cmd)
{
    char *c = 0;
    int r;
    struct GPhoneBuf *b = &req->out;
    if (b->buf == 0 || b->len == 0) {
        GPhoneSrv_Dispatch(i->srv, req, 4, 0);
        return;
    }
    if (GPhoneJob_GetState(job) != 0)
        return;
    if (cmd != 0)
        c = cmd;
    else
        switch (req->code) {
        case 45:
            c = "AT+CGSN\r";
            break;
        case 46:
            c = "AT+CIMI\r";
            break;
        case 48:
            c = "AT+CGMI\r";
            break;
        case 49:
            c = "AT+CGMM\r";
            break;
        case 51:
            c = "AT+CGMR\r";
            break;
        }
    if (c != 0) {
        r = GPhoneJob_Start(job, c, delay, 0, timeout, GPhoneInfo_Done, i);
        if (r != 0) {
            GPhoneSrv_Dispatch(i->srv, req, 5, 0);
            return;
        }
        if (i->req != 0)
            GPhoneSrv_Dispatch(i->srv, i->req, 5, 0);
        i->req = req;
        i->job = job;
        i->len = r;
        StarRec_PAL_memset(b->buf, 0, b->len);
        StarRec_PAL_memset(i->buf, 0, sizeof i->buf);
    } else if (req->id != 0)
        GPhoneSrv_Dispatch(i->srv, req, 2, 0);
}
