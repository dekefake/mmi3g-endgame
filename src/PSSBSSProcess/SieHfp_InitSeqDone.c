/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneSrvType {
    int f0;
    unsigned int sms;
};

struct SieHfp {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0x4a0 - 0x8];
    char ind[0x5c4 - 0x4a0];
    char clcc[0x64c - 0x5c4];
    char at[0x688 - 0x64c];
    char pin[0x704 - 0x688];
    char creg[0x73c - 0x704];
    char csq[0x98c - 0x73c];
    char atseq[4];
};

extern char *SieHfp_SmsCmds1[] __asm__("d_083b46e8");
extern char *SieHfp_CnmiCmds[] __asm__("d_083b4710");
extern char *s_cnmi0 __asm__("d_083b470c");
extern char *s_cnmi2 __asm__("d_083b4708");
extern char *s_cnmi3 __asm__("d_083b4704");
extern const char s_at[] __asm__("s_08357fe0");
extern const char s_cnmi[] __asm__("s_08357fec");

int GPhoneSrv_GetSimState(struct GPhoneSrv *d) __asm__("FUN_0815b3aa");
int GPhoneSrv_SetSimState(struct GPhoneSrv *s, unsigned int state) __asm__("FUN_0815c694");
int FUN_081a3048(void *t, int a, int b, int c) __asm__("FUN_081a3048");
int GPhoneInd_QueryCIND(void *ind, int queue, int a, int b) __asm__("FUN_0816782c");
int FUN_081a23e0(void *t, int a, int b, int c, char *cmd) __asm__("FUN_081a23e0");
int GPhoneAtReq_Set(void *at, int queue, int a, int b, const char *cmd) __asm__("FUN_08167ca0");
int FUN_081a3538(void *t, int a) __asm__("FUN_081a3538");
int FUN_081a3800(void *t, int a) __asm__("FUN_081a3800");
int GPhoneSrv_GetState(struct GPhoneSrv *d) __asm__("FUN_0815b32c");
struct GPhoneSrvType *GPhoneSrv_GetType(struct GPhoneSrv *d) __asm__("FUN_0815b37a");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("FUN_08046da0");
int FUN_081a588c(void *seq, char **cmds, void (*cb)(struct SieHfp *h), struct SieHfp *h, unsigned int delay, unsigned int timeout) __asm__("FUN_081a588c");
void SieHfp_InfoSeqDone(struct SieHfp *h) __asm__("FUN_08188340");

void SieHfp_InitSeqDone(struct SieHfp *h) __asm__("FUN_081883c8");

void SieHfp_InitSeqDone(struct SieHfp *h)
{
    struct SieHfp *p = h;
    int i;

    if (GPhoneSrv_GetSimState(h->srv) == 1) {
        GPhoneSrv_SetSimState(h->srv, 5);
        GPhoneInd_QueryCIND(h->ind, 1, 350, 5000);
        FUN_081a23e0(h->clcc, 1, 300, 5000, 0);
        GPhoneAtReq_Set(h->at, 1, 300, 5000, s_at);
        FUN_081a3048(h->pin, 0, 150, 5000);
        FUN_081a3538(h->creg, 1);
        FUN_081a3800(h->csq, 1);
    }
    if (GPhoneSrv_GetState(h->srv) == 2) {
        if (GPhoneSrv_GetType(p->srv)->sms != 1) {
            for (i = 0; SieHfp_CnmiCmds[i] != 0 && StarRec_PAL_strncmp(SieHfp_CnmiCmds[i], s_cnmi, 7) != 0; i++)
                ;
            if (SieHfp_CnmiCmds[i] != 0) {
                switch (GPhoneSrv_GetType(p->srv)->sms) {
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
            FUN_081a588c(p->atseq, SieHfp_CnmiCmds, SieHfp_InfoSeqDone, p, 1000, 3000);
        } else
            FUN_081a588c(p->atseq, SieHfp_SmsCmds1, SieHfp_InfoSeqDone, p, 1000, 3000);
    }
}
