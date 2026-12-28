/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneModel {
    int f0;
    unsigned int model;
};

struct GPhoneSrv {
    void *f0;
    struct GPhoneModel *info;
};

struct Mds {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0x1058 - 0x8];
    char cnmiseq[4];
};

int FUN_081a588c(void *seq, char **cmds, void (*cb)(struct Mds *h), struct Mds *h, unsigned int delay, unsigned int timeout) __asm__("FUN_081a588c");
void Mds_CnmiSeqDone(struct Mds *h) __asm__("FUN_08178a34");

void Mds_SmsSeqDone(struct Mds *h) __asm__("FUN_08178ab0");

char *Mds_CnmiCmds1[] __asm__("d_083b35f0") = {
    "AT+CNMI=2,1,0,0,0\r", 0
};

char *Mds_CnmiCmds3[] __asm__("d_083b35f8") = {
    "AT+CNMI=2,3,0,0,0\r", 0
};

char *Mds_CnmiCmds2[] __asm__("d_083b3600") = {
    "AT+CNMI=2,2,0,0,0\r", 0
};

char *Mds_CnmiCmds0[] __asm__("d_083b3608") = {
    "AT+CNMI=2,0,0,0,0\r", 0
};

void Mds_SmsSeqDone(struct Mds *h)
{
    switch (h->srv->info->model) {
    case 0:
        FUN_081a588c(h->cnmiseq, Mds_CnmiCmds0, Mds_CnmiSeqDone, h, 1000, 3000);
        break;
    case 2:
        FUN_081a588c(h->cnmiseq, Mds_CnmiCmds2, Mds_CnmiSeqDone, h, 1000, 3000);
        break;
    case 3:
        FUN_081a588c(h->cnmiseq, Mds_CnmiCmds3, Mds_CnmiSeqDone, h, 1000, 3000);
        break;
    default:
        FUN_081a588c(h->cnmiseq, Mds_CnmiCmds1, Mds_CnmiSeqDone, h, 1000, 3000);
        break;
    }
}
