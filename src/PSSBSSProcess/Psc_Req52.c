/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PscJob {
    void *list;
    const char *cmd;
    void (*cb)(void *d, unsigned int status);
    const void *def;
};

struct Psc {
    char pad0[0x39c];
    struct PscJob job;
};

struct PscStep {
    unsigned short id;
    char *cmd;
    void (*cb)(void *d, unsigned int status);
    unsigned short delay;
    unsigned int arg;
    unsigned int timeout;
};

unsigned short Psc_StartJob(struct Psc *d, struct PscJob *job, const void *def) __asm__("FUN_08181a64");

void Psc_Req52(struct Psc *d) __asm__("FUN_08183804");

void Psc_CallCtrlDone() __asm__("FUN_08180ee8");

struct PscStep psc_req52Steps[] __asm__("d_083b3b78") = {
    { 8, "", Psc_CallCtrlDone, 100, 0, 1000 },
    { 0 },
};

void Psc_Req52(struct Psc *d)
{
    if (d->job.list == 0)
        Psc_StartJob(d, &d->job, psc_req52Steps);
}
