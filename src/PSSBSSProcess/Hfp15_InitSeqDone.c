/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneSrvType {
    int f0;
    unsigned int sms;
};

struct Hfp15 {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0x58c - 0x8];
    char ind[0x6b0 - 0x58c];
    char clcc[0x6fc - 0x6b0];
    char cops[0x738 - 0x6fc];
    char at[0x774 - 0x738];
    char creg[0x7ac - 0x774];
    char csq[0x9fc - 0x7ac];
    char atseq[4];
};

int GPhoneSrv_GetSimState(struct GPhoneSrv *d) __asm__("FUN_0815b3aa");
int GPhoneSrv_SetSimState(struct GPhoneSrv *s, unsigned int state) __asm__("FUN_0815c694");
int GPhoneSrv_SetParam7(struct GPhoneSrv *s, unsigned int v) __asm__("FUN_0815ae9c");
int GPhoneSrv_SetParam17(struct GPhoneSrv *s, unsigned int v) __asm__("FUN_0815aee0");
int FUN_081a2c18(void *p, int v) __asm__("FUN_081a2c18");
int GPhoneInd_QueryCIND(void *ind, int queue, int a, int b) __asm__("FUN_0816782c");
int FUN_081a23e0(void *t, int a, int b, int c, char *cmd) __asm__("FUN_081a23e0");
int GPhoneAtReq_Set(void *at, int queue, int a, int b, const char *cmd) __asm__("FUN_08167ca0");
int FUN_081a3538(void *t, int a) __asm__("FUN_081a3538");
int FUN_081a3800(void *t, int a) __asm__("FUN_081a3800");
int GPhoneSrv_GetState(struct GPhoneSrv *d) __asm__("FUN_0815b32c");
struct GPhoneSrvType *GPhoneSrv_GetType(struct GPhoneSrv *d) __asm__("FUN_0815b37a");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
int FUN_081a588c(void *seq, char **cmds, void (*cb)(struct Hfp15 *h), struct Hfp15 *h, unsigned int delay, unsigned int timeout) __asm__("FUN_081a588c");
void Hfp15_InfoSeqDone(struct Hfp15 *h) __asm__("FUN_0818b540");

void Hfp15_InitSeqDone(struct Hfp15 *h) __asm__("FUN_0818b5c4");

char *Hfp15_SmsCmds1[] __asm__("d_083b4990") = {
    "AT+CSCS=\"UTF-8\"\r", "AT+CLIP=1\r", "AT+CCWA=1\r", "AT+CMGF=0\r", "AT+CPMS=\"SM\",\"SM\",\"ME\"\r",
    "AT+CNMI=2,1\r", 0
};

char *s_cnmi3 __asm__("d_083b49ac") = "AT+CNMI=2,3\r";

char *s_cnmi2 __asm__("d_083b49b0") = "AT+CNMI=2,3\r";

char *s_cnmi0 __asm__("d_083b49b4") = "AT+CNMI=2,0\r";

char *Hfp15_CnmiCmds[] __asm__("d_083b49b8") = {
    "AT+CSCS=\"UTF-8\"\r", "AT+CLIP=1\r", "AT+CCWA=1\r", "AT+CMGF=0\r", "AT+CPMS=\"SM\",\"SM\",\"ME\"\r",
    "AT+CSMS=1\r", "AT+CNMI=2,1\r", 0
};

void Hfp15_InitSeqDone(struct Hfp15 *h)
{
    struct Hfp15 *p = h;
    int i;

    if (GPhoneSrv_GetSimState(h->srv) == 1) {
        GPhoneSrv_SetSimState(h->srv, 5);
        GPhoneSrv_SetParam7(h->srv, 2);
        GPhoneSrv_SetParam17(h->srv, 2);
        GPhoneInd_QueryCIND(h->ind, 1, 400, 3000);
        FUN_081a23e0(h->clcc, 1, 300, 6000, 0);
        FUN_081a2c18(h->cops, 1);
        GPhoneAtReq_Set(h->at, 1, 300, 6000, "AT+CPAS\r");
        FUN_081a3538(h->creg, 1);
        FUN_081a3800(h->csq, 1);
    }
    if (GPhoneSrv_GetState(h->srv) == 2) {
        if (GPhoneSrv_GetType(p->srv)->sms != 1) {
            for (i = 0; Hfp15_CnmiCmds[i] != 0 && StarRec_PAL_strncmp(Hfp15_CnmiCmds[i], "AT+CNMI", 7) != 0; i++)
                ;
            if (Hfp15_CnmiCmds[i] != 0) {
                switch (GPhoneSrv_GetType(p->srv)->sms) {
                case 2:
                    Hfp15_CnmiCmds[i] = s_cnmi2;
                    break;
                case 0:
                    Hfp15_CnmiCmds[i] = s_cnmi0;
                    break;
                case 3:
                    Hfp15_CnmiCmds[i] = s_cnmi3;
                    break;
                }
            }
            FUN_081a588c(p->atseq, Hfp15_CnmiCmds, Hfp15_InfoSeqDone, p, 1000, 3000);
        } else
            FUN_081a588c(p->atseq, Hfp15_SmsCmds1, Hfp15_InfoSeqDone, p, 1000, 3000);
    }
}
