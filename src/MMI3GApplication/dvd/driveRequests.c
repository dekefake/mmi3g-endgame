/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct Trace {
    int m_module;
};

struct Drive {
    char m_pad0[252];
    void *m_queue;
    char m_pad100[56];
    int m_kind;
    char m_pad13c[60];
    int m_pickup;
    char m_pad17c[20];
    int m_position;
    char m_pad194[60];
    int m_state;
};

extern char traceRequest[] __asm__("d_09cd9e78");
extern char textTrue[] __asm__("s_094f5e0c");
extern char textFalse[] __asm__("s_094f5e14");
extern char textSlot[] __asm__("s_094f5dfc");
extern char textLoad[] __asm__("s_094f5e1c");
extern char textInsertCalled[] __asm__("s_094f5dd8");
extern char textEjectCalled[] __asm__("s_094f5e30");
extern char textAllow[] __asm__("s_094f5e54");

void updatePickup(struct Drive *drive, int *pickup, int *position) __asm__("FUN_083c9974");
void setDriveStatus(struct Drive *drive, const int *status, int *position) __asm__("FUN_083c99c4");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
int isTraced(struct Trace *trace, int level) __asm__("FUN_080796b0");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
void queueRequest(void *queue, const int *kind, const int *priority, const int *slot, const int *load, const int *allow) __asm__("FUN_083c9eac");

void onStatusChange(struct Drive *drive, const int *status) __asm__("FUN_083c9b88");
void requestDiscInsert(struct Drive *drive, const int *slot, const int *load) __asm__("FUN_083ca980");
void requestDiscEject(struct Drive *drive, const int *slot, const int *load, const int *allow) __asm__("FUN_083caa3c");

void onStatusChange(struct Drive *drive, const int *status)
{
    int position;
    if (*status) {
        position = drive->m_position;
        if (drive->m_kind == 1) {
            drive->m_pickup = 9;
            updatePickup(drive, &drive->m_pickup, &position);
        }
        drive->m_state = 10;
        setDriveStatus(drive, status, &position);
        drive->m_pickup = 1;
        updatePickup(drive, &drive->m_pickup, &position);
    }
}

void requestDiscInsert(struct Drive *drive, const int *slot, const int *load)
{
    struct Trace trace;
    int allow;
    int kind;
    int priority;
    traceEnter(&trace, traceRequest);
    if (isTraced(&trace, 8)) {
        traceLog(&trace, textInsertCalled);
        traceLog(&trace, textSlot, *slot);
        traceLog(&trace, textLoad, *load ? textTrue : textFalse);
    }
    kind = 3;
    priority = 1;
    allow = 1;
    queueRequest(drive->m_queue, &kind, &priority, slot, load, &allow);
    traceLeave(&trace);
}

void requestDiscEject(struct Drive *drive, const int *slot, const int *load, const int *allow)
{
    struct Trace trace;
    int kind;
    int priority;
    traceEnter(&trace, traceRequest);
    if (isTraced(&trace, 8)) {
        traceLog(&trace, textEjectCalled);
        traceLog(&trace, textSlot, *slot);
        traceLog(&trace, textLoad, *load ? textTrue : textFalse);
        traceLog(&trace, textAllow, *allow ? textTrue : textFalse);
    }
    kind = 4;
    priority = 1;
    queueRequest(drive->m_queue, &kind, &priority, slot, load, allow);
    traceLeave(&trace);
}
