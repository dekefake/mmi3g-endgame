/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CDvdStopParamsC1Ev=0x08f6f8b4 _ZN14CDvdStopParamsD1Ev=0x08f6f8d8 */
#include "CHBTrace.h"

extern CHBTraceInfo d_09cd9e9c __asm__("d_09cd9e9c");
extern const char s_094f66ac[] __asm__("s_094f66ac");
extern int d_094f6690 __asm__("d_094f6690");
extern char d_094f668c[] __asm__("d_094f668c");

struct CDvdStopParams {
    CDvdStopParams();
    ~CDvdStopParams();
    int f0;
    int f4;
    int f8;
};

void dvdSendParams(void *a, CDvdStopParams *b) __asm__("FUN_083cae2c");
void dvdClearQueue(void *a, void *b) __asm__("FUN_083c96e0");
void dvdSetStatus(void *a, int *b, void *c) __asm__("FUN_083c99c4");
void dvdNotifyFlags(void *a, int b) __asm__("FUN_0844bc4c");

struct CGDriveSub {
    char pad0[8];
    int ctrl;
    char pad1[392];
    int queue;
};

struct CGDriveStopHolder {
    int f0;
    CGDriveSub *drive;
    void stop() __asm__("FUN_083cc96c");
};

void CGDriveStopHolder::stop() {
    CHBTrace tr(&d_09cd9e9c);
    CDvdStopParams params;
    tr.warning(s_094f66ac);
    params.f4 = 2;
    params.f8 = d_094f6690;
    dvdSendParams(&drive->ctrl, &params);
    dvdClearQueue(drive, &drive->queue);
    int zero = 0;
    dvdSetStatus(drive, &zero, d_094f668c);
    dvdNotifyFlags(&drive->ctrl, -1073741824);
}
