/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class sqlite3;

void sqlPowerOfTwo() __asm__("FUN_08332f58");
void sqlCharacterAt() __asm__("FUN_08333010");
void sqlConcat() __asm__("FUN_083330e4");
void sqlLower() __asm__("FUN_083331ac");
void sqlUpper() __asm__("FUN_08333264");
extern const CHBTraceInfo traceRegisterFunctions __asm__("d_09cd8d30");
extern const char sCHBSqlUserDefinedFunctionsCpp[] __asm__("s_09489d48");
extern const char sPowerof2[] __asm__("s_09489d74");
extern const char sCouldNotRegisterUserDefinedFunctionPowerof2[] __asm__("s_09489d80");
extern const char sCharat[] __asm__("s_09489db4");
extern const char sCouldNotRegisterUserDefinedFunctionCharAt[] __asm__("s_09489dbc");
extern const char sConcat[] __asm__("s_09489df0");
extern const char sCouldNotRegisterUserDefinedFunctionConcat[] __asm__("s_09489df8");
extern const char sUTF8ToUpper[] __asm__("s_09489e2c");
extern const char sCouldNotRegisterUserDefinedFunctionToUpper[] __asm__("s_09489e38");
extern const char sUTF8ToLower[] __asm__("s_09489e6c");
extern const char sCouldNotRegisterUserDefinedFunctionToLower[] __asm__("s_09489e78");

int createFunction(sqlite3 *, const char *, int, int, void *, void (*)(), int, int) __asm__("FUN_08049980");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void registerFunctions(sqlite3 *sqlite3Object) __asm__("FUN_0833331c");

void registerFunctions(sqlite3 *sqlite3Object)
{
    CHBTrace trace(&traceRegisterFunctions);
    if (!sqlite3Object)
        hbAssertFailed(188, sCHBSqlUserDefinedFunctionsCpp);
    if (createFunction(sqlite3Object, sPowerof2, 1, 5, 0, sqlPowerOfTwo, 0, 0))
        trace.info(sCouldNotRegisterUserDefinedFunctionPowerof2);
    if (createFunction(sqlite3Object, sCharat, 2, 1, 0, sqlCharacterAt, 0, 0))
        trace.info(sCouldNotRegisterUserDefinedFunctionCharAt);
    if (createFunction(sqlite3Object, sConcat, 3, 1, 0, sqlConcat, 0, 0))
        trace.info(sCouldNotRegisterUserDefinedFunctionConcat);
    if (createFunction(sqlite3Object, sUTF8ToUpper, 1, 1, 0, sqlLower, 0, 0))
        trace.info(sCouldNotRegisterUserDefinedFunctionToUpper);
    if (createFunction(sqlite3Object, sUTF8ToLower, 1, 1, 0, sqlUpper, 0, 0))
        trace.info(sCouldNotRegisterUserDefinedFunctionToLower);
}
