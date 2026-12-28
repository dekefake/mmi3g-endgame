/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;
struct GsmSia;

struct GsmSia {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0x94 - 0x8];
    unsigned char flags[0xbcc - 0x94];
    char initseq[4];
};

int GPhoneSrv_SetSimState(struct GPhoneSrv *s, unsigned int state) __asm__("FUN_0815c694");
int FUN_081a588c(void *seq, char **cmds, void (*cb)(struct GsmSia *h), struct GsmSia *h, unsigned int delay, unsigned int timeout) __asm__("FUN_081a588c");
void GsmSia_InitSeqDone(struct GsmSia *h) __asm__("FUN_0817d714");
int GPhoneFlags_SetBit(unsigned char *f, unsigned int n, int v) __asm__("FUN_081674ac");
int GPhoneSrv_SyncLines(struct GPhoneSrv *s) __asm__("FUN_0815bbd8");

void GsmSia_SlcDone(struct GsmSia *h, int err) __asm__("FUN_0817d924");

char *GsmSia_InitCmds[] __asm__("d_083b387c") = {
    "AT+CMEE=1\r", "AT+CCWA=1\r", "AT+CLIP=1\r", "AT+CSCS=?\r", "AT+BTRH?\r", "AT+NREC=0\r", "AT+HMUT=1\r",
    "AT+HMUT?\r", "AT+HPIN=1\r", "AT+HPIN?\r", 0
};

void GsmSia_SlcDone(struct GsmSia *h, int err)
{
    if (err != 0) {
        GPhoneSrv_SetSimState(h->srv, 6);
        return;
    }
    FUN_081a588c(h->initseq, GsmSia_InitCmds, GsmSia_InitSeqDone, h, 1000, 3000);
    GPhoneFlags_SetBit(h->flags, 19, 1);
    GPhoneSrv_SyncLines(h->srv);
}
