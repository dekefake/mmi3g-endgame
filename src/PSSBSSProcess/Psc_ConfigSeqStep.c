/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PscStep {
    unsigned short id;
    char *cmd;
    void (*cb)(void *d, unsigned int status);
    unsigned short delay;
    unsigned int arg;
    unsigned int timeout;
};

struct PscAtJob {
    void *list;
    char *cmd;
    void (*cb)(void *d, unsigned int status);
    const struct PscStep *step;
};

struct Psc {
    char pad0[0x11c];
    unsigned char features[0x1cc - 0x11c];
    char tasks[0x378 - 0x1cc];
    struct PscAtJob job;
    unsigned int index;
    char pad38c[0x594 - 0x38c];
    struct PscAtJob cscs;
    char cscsCmd[0x1040 - 0x5a4];
    unsigned int state;
    unsigned char phase[7];
    char pad104b[0x1051 - 0x104b];
    unsigned char f1051;
    char pad1052[0x1055 - 0x1052];
    unsigned char f1055;
    char pad1056[0x10c1 - 0x1056];
    unsigned char f10c1;
    char f10c2;
    unsigned char f10c3;
};

unsigned short Psc_RunStep(struct Psc *d, struct PscAtJob *job, const struct PscStep *step) __asm__("FUN_08181a64");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GPhoneFlags_SetBit(unsigned char *f, unsigned int n, int v) __asm__("FUN_081674ac");
int GPhoneTask_Add(void *l, void *job, unsigned int arg, unsigned int delay, unsigned int timeout) __asm__("FUN_08163438");
void Psc_Nop(void *d, unsigned int status) __asm__("FUN_081816f4");

void Psc_ConfigSeqStep(struct Psc *d) __asm__("FUN_08181c28");

struct PscStep psc_cfg_steps6[] __asm__("d_083b3dc8") = {
    { 1, "AT+COPS?\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 0 },
};

struct PscStep psc_cfg_steps5[] __asm__("d_083b3df8") = {
    { 1, "AT+CMUT?\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 1, "AT+CLIP=1\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 1, "AT+COLP=1\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 1, "AT+CCWA=1\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 1, "AT+CSCS=?\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 1, "AT+CPMS=?\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 1, "AT+CPMS=\"MT\",\"MT\"\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 1, "AT+CNMI=3,1\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 1, "AT+CMGF=1\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 0 },
};

struct PscStep psc_cfg_steps4[1] __asm__("d_083b3ee8") = { 0 };

struct PscStep psc_cfg_steps3[] __asm__("d_083b3f00") = {
    { 1, "AT+CMEE=1\r", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 1, "AT+CREG=1\r", Psc_ConfigSeqStep, 100, 0, 1500 },
    { 1, "AT+CIND=?\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 1, "AT+CIND?\r", Psc_ConfigSeqStep, 100, 0, 2000 },
    { 374, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 370, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 1, "AT+CPIN?\r", Psc_ConfigSeqStep, 500, 0, 2000 },
    { 0 },
};

struct PscStep psc_cfg_steps2[] __asm__("d_083b3fc0") = {
    { 324, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 288, "", Psc_ConfigSeqStep, 100, 0, 5000 },
    { 294, "", Psc_ConfigSeqStep, 100, 0, 5000 },
    { 0 },
};

struct PscStep psc_cfg_steps1[] __asm__("d_083b4020") = {
    { 324, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 306, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 278, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 0 },
};

void Psc_NopDone3() __asm__("FUN_08181858");
void Psc_NopDone1() __asm__("FUN_0818183c");
void Psc_NopDone2() __asm__("FUN_0818184a");

struct PscStep psc_cfg_steps0[] __asm__("d_083b4080") = {
    { 324, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 336, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 306, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 294, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 328, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 278, "", Psc_ConfigSeqStep, 100, 0, 1000 },
    { 0 },
    { 272, "", Psc_NopDone3, 200, 0, 2000 },
    { 275, "", Psc_NopDone3, 200, 0, 2000 },
    { 278, "", Psc_NopDone3, 200, 0, 2000 },
    { 288, "", Psc_NopDone1, 200, 0, 2000 },
    { 291, "", Psc_NopDone2, 200, 0, 2000 },
    { 294, "", Psc_NopDone3, 200, 0, 2000 },
    { 306, "", Psc_NopDone3, 200, 0, 2000 },
    { 320, "", Psc_NopDone3, 200, 0, 2000 },
    { 322, "", Psc_NopDone3, 200, 0, 2000 },
};

void Psc_ConfigSeqStep(struct Psc *d)
{
    unsigned char *phase;
    const struct PscStep *step;
    unsigned int n;

    switch (d->state) {
    case 0:
        phase = &d->phase[0];
        if (*phase == 1) {
            n = 7;
            if (++d->index >= n) {
                *phase = 2;
            } else {
                step = &psc_cfg_steps0[d->index];
                if (step->cmd != 0)
                    Psc_RunStep(d, &d->job, step);
                else
                    *phase = 2;
            }
        }
        break;
    case 1:
        phase = &d->phase[1];
        if (*phase == 1) {
            n = 4;
            if (++d->index >= n) {
                *phase = 2;
            } else {
                step = &psc_cfg_steps1[d->index];
                if (step->cmd != 0)
                    Psc_RunStep(d, &d->job, step);
                else
                    *phase = 2;
            }
        }
        break;
    case 2:
        if (d->phase[2] == 1) {
            d->index++;
            n = 4;
            if (*(const short *)((const char *)psc_cfg_steps2 + d->index * 24) == 0x120 && d->f1055 == 1 && d->f1051 == 0)
                d->index++;
            if (d->index < n && (step = &psc_cfg_steps2[d->index])->cmd != 0)
                Psc_RunStep(d, &d->job, step);
            else
                d->phase[2] = 2;
        }
        break;
    case 3:
        if (d->phase[3] == 1) {
            d->index++;
            n = 8;
            if (*(const short *)((const char *)psc_cfg_steps3 + d->index * 24) == 0x176 && (d->f10c2 == -1 || (d->f10c1 & 0x40) == 0))
                d->index++;
            if (psc_cfg_steps3[d->index].id == 0x172 && (d->f10c2 == -1 || (d->f10c1 & 0x20) == 0))
                d->index++;
            if (d->index < n && (step = &psc_cfg_steps3[d->index])->cmd != 0)
                Psc_RunStep(d, &d->job, step);
            else
                d->phase[3] = 2;
        }
        break;
    case 4:
        phase = &d->phase[4];
        if (*phase == 1) {
            n = 1;
            if (++d->index >= n) {
                *phase = 2;
            } else {
                step = &psc_cfg_steps4[d->index];
                if (step->cmd != 0)
                    Psc_RunStep(d, &d->job, step);
                else
                    *phase = 2;
            }
        }
        break;
    case 5:
        phase = &d->phase[5];
        if (*phase == 1) {
            n = 10;
            if (++d->index < n) {
                step = &psc_cfg_steps5[d->index];
                if (step->cmd != 0) {
                    Psc_RunStep(d, &d->job, step);
                } else {
                    if (d->f10c3 & 1) {
                        StarRec_PAL_sprintf(d->cscsCmd, "AT+CSCS=\"UCS2\"\r");
                        GPhoneFlags_SetBit(d->features, 25, 1);
                    } else {
                        StarRec_PAL_sprintf(d->cscsCmd, "AT+CSCS=\"8859-15\"\r");
                        GPhoneFlags_SetBit(d->features, 28, 1);
                    }
                    d->cscs.list = 0;
                    d->cscs.cmd = d->cscsCmd;
                    d->cscs.cb = Psc_Nop;
                    GPhoneTask_Add(d->tasks, &d->cscs, 100, 0, 3000);
                    d->phase[5] = 2;
                }
            } else {
                *phase = 2;
            }
        }
        break;
    case 6:
        phase = &d->phase[6];
        if (*phase == 1) {
            n = 2;
            if (++d->index >= n) {
                *phase = 2;
            } else {
                step = &psc_cfg_steps6[d->index];
                if (step->cmd != 0)
                    Psc_RunStep(d, &d->job, step);
                else
                    *phase = 2;
            }
        }
        break;
    }
}
