/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneSrvLine {
    unsigned int state;
    unsigned int dir;
    char pad8[0x16c - 0x8];
};

struct GPhoneCallReq {
    int id;
    int code;
    unsigned short line;
    char pad[76 - 10];
};

struct GPhoneCall {
    struct GPhoneSrv *srv;
    unsigned char *flags;
    void *job;
    char cmd[12];
    unsigned int delay;
    unsigned int timeout;
    void (*cb)(void *ctx, unsigned int status);
    void *ctx;
    struct GPhoneCallReq req;
    int state;
};

void *memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
unsigned int GPhoneSrv_GetFeatures(struct GPhoneSrv *s) __asm__("FUN_0815b300");
int GPhoneSrv_GetState(struct GPhoneSrv *d) __asm__("FUN_0815b32c");
int GPhoneSrv_GetCalls(struct GPhoneSrv *d, struct GPhoneSrvLine **out) __asm__("FUN_0815b9e2");
int GPhoneSrv_Dispatch(struct GPhoneSrv *d, struct GPhoneCallReq *req, int status, int arg) __asm__("FUN_0815b850");
int GPhoneJob_GetState(void *j) __asm__("FUN_081673f6");
int GPhoneFlags_TestBit(const unsigned char *f, unsigned int n) __asm__("FUN_08167534");
int GPhoneJob_Start(void *j, char *cmd, unsigned int arg, unsigned int delay, unsigned int timeout, void (*cb)(struct GPhoneCall *c, unsigned int status), struct GPhoneCall *c) __asm__("FUN_081672e4");
void GPhoneCall_AnswerDone(struct GPhoneCall *c, unsigned int status) __asm__("FUN_081a20ac");
void GPhoneCall_Answer(struct GPhoneCall *c, unsigned int status) __asm__("FUN_081a2208");
void GPhoneCall_Hangup(struct GPhoneCall *c, unsigned int status) __asm__("FUN_081a225c");

void GPhoneCall_Start(struct GPhoneCall *c, struct GPhoneCallReq *req, unsigned int delay, unsigned int timeout, void (*cb)(void *ctx, unsigned int status), void *ctx) __asm__("FUN_081a1cac");

void GPhoneCall_Start(struct GPhoneCall *c, struct GPhoneCallReq *req, unsigned int delay, unsigned int timeout, void (*cb)(void *ctx, unsigned int status), void *ctx)
{
    struct GPhoneSrvLine *lines;
    void (*done)(struct GPhoneCall *c, unsigned int status) = GPhoneCall_AnswerDone;
    char *cmd = 0;
    unsigned int count = 0;
    unsigned int f;
    unsigned int line;
    unsigned int i;

    if (cb == 0) {
        GPhoneSrv_Dispatch(c->srv, req, 4, 0);
        return;
    }
    if (GPhoneJob_GetState(c->job) != 0)
        return;
    memcpy(&c->req, req, sizeof c->req);
    f = GPhoneSrv_GetFeatures(c->srv);
    __asm__ ("" : "+r" (cmd));
    switch (req->code) {
    case 11:
        if (((f >> 11) & 1) && GPhoneFlags_TestBit(c->flags, 13) != 0)
            cmd = "AT+CHLD=1\r";
        else
            cmd = "ATA\r";
        break;
    case 15:
        line = req->line;
        GPhoneSrv_GetCalls(c->srv, &lines);
        for (i = 0; i < 7; i++)
            if (lines[i].state != 0)
                count++;
        if (line == 0 || count < 2) {
            if (GPhoneSrv_GetState(c->srv) == 2) {
                if (line != 0 && count == 1 && lines[line - 1].state == 6
                    && GPhoneFlags_TestBit(c->flags, 12) != 0)
                    cmd = "AT+CHLD=0\r";
                else
                    cmd = "AT+CHUP\r";
            } else
                cmd = "ATH\r";
        } else {
            if (line > 7)
                GPhoneSrv_Dispatch(c->srv, req, 4, 0);
            else if (lines[line - 1].state == 7 && GPhoneFlags_TestBit(c->flags, 12) != 0)
                cmd = "AT+CHLD=0\r";
            else if (GPhoneFlags_TestBit(c->flags, 17) != 0) {
                c->cmd[8] = '1';
                c->cmd[9] = '0' + line;
                cmd = c->cmd;
            } else if (lines[line - 1].state == 6 && GPhoneFlags_TestBit(c->flags, 12) != 0)
                cmd = "AT+CHLD=0\r";
            else
                cmd = "AT+CHUP\r";
        }
        break;
    case 16:
        if ((f >> 11) & 1) {
            if (GPhoneFlags_TestBit(c->flags, 12) != 0) {
                cmd = "AT+CHLD=0\r";
                done = GPhoneCall_Hangup;
                c->state = 0;
            }
        } else if ((f >> 8) & 7) {
            if (GPhoneFlags_TestBit(c->flags, 12) != 0) {
                cmd = "AT+CHLD=0\r";
                done = GPhoneCall_Hangup;
                c->state = 1;
            }
        } else if (GPhoneFlags_TestBit(c->flags, 12) != 0 && GPhoneFlags_TestBit(c->flags, 19) == 0) {
            cmd = "AT+CHLD=0\r";
            done = GPhoneCall_Hangup;
            c->state = 1;
        } else {
            cmd = "AT+CHUP\r";
            if (GPhoneSrv_GetState(c->srv) != 2)
                cmd = "ATH\r";
            c->state = 2;
        }
        break;
    case 31:
        if (GPhoneFlags_TestBit(c->flags, 12) != 0)
            cmd = "AT+CHLD=0\r";
        break;
    case 32:
        if (GPhoneFlags_TestBit(c->flags, 13) != 0)
            cmd = "AT+CHLD=1\r";
        else {
            cmd = "AT+CHUP\r";
            done = GPhoneCall_Answer;
        }
        break;
    case 34:
        if (GPhoneFlags_TestBit(c->flags, 14) != 0)
            cmd = "AT+CHLD=2\r";
        break;
    case 33:
        line = req->line;
        if (line - 1 > 6)
            GPhoneSrv_Dispatch(c->srv, req, 4, 0);
        else if (GPhoneFlags_TestBit(c->flags, 18) != 0) {
            c->cmd[8] = '2';
            c->cmd[9] = '0' + line;
            cmd = c->cmd;
        }
        break;
    case 30:
        if (GPhoneFlags_TestBit(c->flags, 15) != 0)
            cmd = "AT+CHLD=3\r";
        break;
    case 29:
        if (GPhoneFlags_TestBit(c->flags, 16) != 0)
            cmd = "AT+CHLD=4\r";
        break;
    case 12:
        if (GPhoneFlags_TestBit(c->flags, 23) != 0) {
            GPhoneSrv_GetCalls(c->srv, &lines);
            for (i = 0; i < 7; i++)
                if (lines[i].state == 5 || lines[i].state == 6) {
                    count++;
                    break;
                }
            if (count == 0 && lines[0].state == 4)
                cmd = "AT+BTRH=0\r";
            else
                GPhoneSrv_Dispatch(c->srv, req, 3, 0);
        }
        break;
    case 13:
        if (GPhoneFlags_TestBit(c->flags, 23) != 0) {
            GPhoneSrv_GetCalls(c->srv, &lines);
            if (lines[0].dir == 1 && lines[0].state == 5)
                cmd = "AT+BTRH=1\r";
            else
                GPhoneSrv_Dispatch(c->srv, req, 3, 0);
        }
        break;
    case 14:
        if (GPhoneFlags_TestBit(c->flags, 23) != 0)
            cmd = "AT+BTRH=2\r";
        break;
    }
    if (cmd != 0) {
        c->delay = delay;
        c->timeout = timeout;
        c->cb = cb;
        c->ctx = ctx;
        if (GPhoneJob_Start(c->job, cmd, delay, 0, timeout, done, c) != 0)
            GPhoneSrv_Dispatch(c->srv, req, 5, 0);
    } else if (req->id != 0)
        GPhoneSrv_Dispatch(c->srv, req, 2, 0);
}
