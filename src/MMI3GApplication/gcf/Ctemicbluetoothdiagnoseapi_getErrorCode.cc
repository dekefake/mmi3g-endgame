/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
#include "Ctemicbluetoothdiagnoseapi.h"

extern "C" {
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("FUN_0804b60c");
}

extern const char sResult[] __asm__("s_099e90f0");
extern const char sDiagErrorTimeout[] __asm__("s_099e90f8");
extern const char sDiagOk[] __asm__("s_099e9110");
extern const char sDiagErrorNotSupported[] __asm__("s_099e911c");
extern const char sDiagErrorNotAllowed[] __asm__("s_099e913c");
extern const char sDiagErrorParam[] __asm__("s_099e9158");
extern const char sDiagErrorSystem[] __asm__("s_099e9170");
extern const char sDiagErrorBusy[] __asm__("s_099e9188");

int Ctemicbluetoothdiagnoseapi::getErrorCode(GCFStruct *gcf)
{
    int err = 0;
    char *result = 0;
    int rc = 5;
    err = GCFStruct_GetIdentifier(gcf, sResult, &result);
    if (!err) {
        if (StarRec_PAL_strcmp(sDiagErrorTimeout, result) == 0)
            rc = 0;
        else if (StarRec_PAL_strcmp(sDiagOk, result) == 0)
            rc = 1;
        else if (StarRec_PAL_strcmp(sDiagErrorNotSupported, result) == 0)
            rc = 2;
        else if (StarRec_PAL_strcmp(sDiagErrorNotAllowed, result) == 0)
            rc = 3;
        else if (StarRec_PAL_strcmp(sDiagErrorParam, result) == 0)
            rc = 4;
        else if (StarRec_PAL_strcmp(sDiagErrorSystem, result) == 0)
            rc = 5;
        else if (StarRec_PAL_strcmp(sDiagErrorBusy, result) == 0)
            rc = 6;
    }
    return rc;
}
