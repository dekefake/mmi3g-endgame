/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN12Ctemicscpapi4sendEP9GCFStructP17CtemicscpCallback=0x089eb9f4 */
#include "CHBTrace.h"
#include "Ctemicbluetoothdiagnoseapi.h"

extern const CHBTraceInfo traceBluetoothDiagnoseApi __asm__("d_09d83534");
extern "C" int GCFStruct_AppendStringListFV(GCFFV *list, const char *value) __asm__("FUN_08049034");
extern const char sBssDiagExecute[] __asm__("s_099e8bac");
extern const char sParamList[] __asm__("s_099e8c08");
extern const char sElement[] __asm__("s_099e919c");
extern const char sAppend[] __asm__("s_099e91e8");
extern const char sFree[] __asm__("s_099e9234");
extern const char sClose[] __asm__("s_099e8e54");

int Ctemicbluetoothdiagnoseapi::onExecute(CtemicscpCallback *cookie, const CHBStringList &params)
{
    int ok = 1;
    CHBString cmd;
    int rc = 0;
    GCFFV *list = 0;
    CHBString param(0);
    CHBTrace trace(&traceBluetoothDiagnoseApi);
    cmd = CHBString(sBssDiagExecute);
    GCFStruct *gcf = createGCFStruct(cmd.c_str());
    if (gcf) {
        if (!GCFStruct_InitListFV(&list, sParamList)) {
            unsigned count = params.count();
            for (unsigned i = 0; i < count; i++) {
                param = params[i];
                if (GCFStruct_AppendStringListFV(list, param.c_str())) {
                    trace.error(sElement);
                    ok = 0;
                    i = count + 1;
                }
            }
            if (GCFStruct_AppendFV(gcf, list)) {
                ok = 0;
                trace.error(sAppend);
                if ((rc = GCFStruct_FreeFV(list)) != 0)
                    trace.error(sFree);
            }
        } else
            ok = 0;
        if (ok == 1) {
            if (!Ctemicscpapi::send(gcf, cookie))
                ok = 0;
        }
        if ((rc = GCFStruct_FreeGCFStruct(gcf)) != 0) {
            trace.error(sClose);
            ok = 0;
        }
    } else
        ok = 0;
    return ok;
}
