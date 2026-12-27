/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBTrace.h"
#include "Ctemicbluetoothdiagnoseapi.h"

extern const CHBTraceInfo traceBluetoothDiagnoseApi __asm__("d_09d83534");

extern "C" {
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("FUN_0804b60c");
int GCFStruct_GetListLength(GCFFV *list, unsigned *length) __asm__("FUN_0804d27c");
}

extern const char sVersionList[] __asm__("s_099e8fec");
extern const char sNotAbleToParse[] __asm__("s_099e8ffc");
extern const char sNotAbleToGetListCount[] __asm__("s_099e9050");
extern const char sEmptyList[] __asm__("s_099e90a4");
extern const char sIdSys[] __asm__("s_099e90e8");

int Ctemicbluetoothdiagnoseapi::respIntegrityVersionRead(CtemicbluetoothdiagnoseapiListener *const listener,
                                                         GCFStruct *const gcf)
{
    register int zero __asm__("r0") = 0;
    GCFFV *list = (GCFFV *)zero;
    unsigned count = zero;
    unsigned size = zero;
    CHBTrace trace(&traceBluetoothDiagnoseApi);
    int isFound = 0;
    if (((listener == 0) | (gcf == 0)) == 0) {
        if (GCFStruct_GetNextFV4Name(gcf->params, sVersionList, &list)) {
            trace.error(sNotAbleToParse);
            return 0;
        }
        if (GCFStruct_GetListLength(list, &count)) {
            trace.error(sNotAbleToGetListCount);
            return 0;
        }
        if (count == 0) {
            trace.error(sEmptyList);
            return 0;
        }
        while (list && count--) {
            GCFFV *entry = (GCFFV *)list->value;
            GCFStruct_GetListLength(entry, &size);
            if (size) {
                GCFFV *fv = (GCFFV *)entry->value;
                if (fv && fv->valueType == 2 && fv->value && StarRec_PAL_strcmp(fv->value, sIdSys) == 0 && fv->next) {
                    GCFFV *version = fv->next;
                    if (version->valueType == 2) {
                        const char *value = (const char *)version->value;
                        if (value) {
                            listener->respIntegrityVersionRead(CHBString(value));
                            isFound = 1;
                        }
                    }
                }
            }
        }
    }
    return isFound;
}
