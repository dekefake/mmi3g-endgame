/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneSrvType {
    int f0;
    unsigned int sms;
};

struct SieHfp {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0x11c - 0x8];
    unsigned char flags[0x5c4 - 0x11c];
    char clcc[0x688 - 0x5c4];
    char pin[0x98c - 0x688];
    char atseq[4];
};

extern char *SieHfp_SmsCmds1[] __asm__("d_083b46e8");
extern char *SieHfp_CnmiCmds[] __asm__("d_083b4710");
extern char *s_cnmi0 __asm__("d_083b470c");
extern char *s_cnmi2 __asm__("d_083b4708");
extern char *s_cnmi3 __asm__("d_083b4704");
extern const char s_cnmi[] __asm__("s_08357fec");

int FUN_081a31b0(void *pin, char **line, int *status, int *out) __asm__("FUN_081a31b0");
int GPhoneSrv_GetState(struct GPhoneSrv *d) __asm__("FUN_0815b32c");
int FUN_081a3088(void *t) __asm__("FUN_081a3088");
struct GPhoneSrvType *GPhoneSrv_GetType(struct GPhoneSrv *d) __asm__("FUN_0815b37a");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("FUN_08046da0");
int FUN_081a588c(void *seq, char **cmds, void (*cb)(struct SieHfp *h), struct SieHfp *h, unsigned int delay, unsigned int timeout) __asm__("FUN_081a588c");
void SieHfp_InfoSeqDone(struct SieHfp *h) __asm__("FUN_08188340");
int GPhoneFlags_TestBit(const unsigned char *f, unsigned int n) __asm__("FUN_08167534");
int GPhoneFlags_SetBit(unsigned char *f, unsigned int n, int v) __asm__("FUN_081674ac");
int FUN_081a243c(void *t) __asm__("FUN_081a243c");
int GPhoneSrv_SetParam7(struct GPhoneSrv *s, unsigned int v) __asm__("FUN_0815ae9c");
int GPhoneSrv_SetParam27(struct GPhoneSrv *s, unsigned int v) __asm__("FUN_0815b0d0");

void SieHfp_UrcCpin(struct SieHfp *h, char **line, int *status) __asm__("FUN_08189f54");

void SieHfp_UrcCpin(struct SieHfp *h, char **line, int *status)
{
    int pin;
    int st;
    int i;

    if (FUN_081a31b0(h->pin, line, status, &pin) == 0) {
        st = GPhoneSrv_GetState(h->srv);
        if (pin == 2) {
            FUN_081a3088(h->pin);
            if (pin != st) {
                if (GPhoneSrv_GetType(h->srv)->sms != 1) {
                    for (i = 0; SieHfp_CnmiCmds[i] != 0 && StarRec_PAL_strncmp(SieHfp_CnmiCmds[i], s_cnmi, 7) != 0; i++)
                        ;
                    if (SieHfp_CnmiCmds[i] != 0) {
                        switch (GPhoneSrv_GetType(h->srv)->sms) {
                        case 2:
                            SieHfp_CnmiCmds[i] = s_cnmi2;
                            break;
                        case 0:
                            SieHfp_CnmiCmds[i] = s_cnmi0;
                            break;
                        case 3:
                            SieHfp_CnmiCmds[i] = s_cnmi3;
                            break;
                        }
                    }
                    FUN_081a588c(h->atseq, SieHfp_CnmiCmds, SieHfp_InfoSeqDone, h, 1000, 3000);
                } else {
                    FUN_081a588c(h->atseq, SieHfp_SmsCmds1, SieHfp_InfoSeqDone, h, 1000, 3000);
                }
            }
        } else if (GPhoneFlags_TestBit(h->flags, 19)) {
            GPhoneFlags_SetBit(h->flags, 19, 0);
            FUN_081a243c(h->clcc);
        }
        GPhoneSrv_SetParam7(h->srv, pin);
        GPhoneSrv_SetParam27(h->srv, 1);
    } else {
        GPhoneSrv_SetParam7(h->srv, 0);
        *status = 2;
    }
}
