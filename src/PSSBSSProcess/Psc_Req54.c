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

void Psc_Req54(struct Psc *d) __asm__("FUN_08183864");

void Psc_Req4fDone() __asm__("FUN_08180fbc");

struct PscStep psc_req54Steps[] __asm__("d_083b3b18") = {
    { 254, "", Psc_Req4fDone, 100, 0, 1000 },
    { 0 },
};

void Psc_Req54(struct Psc *d)
{
    if (d->job.list == 0)
        Psc_StartJob(d, &d->job, psc_req54Steps);
}
