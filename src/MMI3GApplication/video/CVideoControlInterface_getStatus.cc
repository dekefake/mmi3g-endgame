/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/video */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CVideoChannel.h"

extern const CHBTraceInfo traceVideoControl __asm__("d_09cdbf90");
extern const char msgGetStatus[] __asm__("s_095155c0");
extern const char msgStatusResult[] __asm__("s_095155f8");
extern const char msgControlResult[] __asm__("s_09515644");
extern const char msgNoViewport[] __asm__("s_0951568c");
extern const int controlTimeout __asm__("d_095d00ac");
extern const int ignoreControlErrors __asm__("d_095d00bc");

struct ViewportStatus {
    int viewport;
    unsigned status;
};

int CVideoControlInterface::getStatus(CVideoConnection *connection, int &activity, int &lock, int &standard)
{
    int ok = 0;
    register unsigned status __asm__("r13") = 0;
    CHBTrace trace(&traceVideoControl);
    trace.info(msgGetStatus, connection->source(), connection->sink());
    register int feature __asm__("r11") = 7;
    ViewportStatus req = { 0, 0 };
    unsigned char viewport = 0;
    ok = findViewport(connection, +feature, viewport);
    if (ok) {
        req.viewport = viewport;
        req.status = status;
        ok = control(0xc0080506, &req, sizeof req, status, controlTimeout);
        if (ok)
            status = req.status;
        trace.info(msgStatusResult, status, viewport);
        int result = controlResult();
        trace.info(msgControlResult, result);
        switch (result) {
        case 0:
            ok = 1;
            break;
        case 1:
            ok = 0;
            break;
        case 2:
            ok = 1;
            break;
        case 3:
            ok = 0;
            break;
        }
        if (ignoreControlErrors)
            ok = 1;
    } else {
        trace.error(msgNoViewport, featureName(+feature));
    }
    if (ok) {
        if ((status & 0xf0) != 0xf0 && (status & 0x300) != 0x300) {
            if ((status >> 4) & 1) {
                if (!((status >> 9) & 1)) {
                    activity = 2;
                    if ((status >> 8) & 1)
                        standard = 1;
                    else
                        standard = 0;
                } else {
                    activity = 1;
                    standard = 2;
                }
                if ((status >> 5) & 1)
                    lock = 1;
                else
                    lock = 0;
            } else {
                activity = 0;
                lock = 0;
                standard = 2;
            }
        } else {
            ok = 0;
            activity = 3;
            lock = 2;
            standard = 3;
        }
    } else {
        activity = 3;
        lock = 2;
        standard = 3;
    }
    return ok;
}
