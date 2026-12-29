/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo timemanagerCSGTimeImplRequestSetLocaltimeTrace __asm__("d_09ce00d4");
extern const char timemanagerCSGTimeImplRequestSetLocaltimeName[] __asm__("s_0955af84");
extern CHBTraceInfo timemanagerCSGTimeImplOnDataSetGeneralTimeSettinTrace __asm__("d_09ce00c8");
extern const char timemanagerCSGTimeImplOnDataSetGeneralTimeSettinName[] __asm__("s_0955afc4");
extern CHBTraceInfo timemanagerCSGTimeImplRequestSetDaylightsavingTrace __asm__("d_09ce00bc");
extern const char timemanagerCSGTimeImplRequestSetDaylightsavingName[] __asm__("s_0955b018");
extern CHBTraceInfo timemanagerCSGTimeImplRequestSetUserOffsetTrace __asm__("d_09ce00b0");
extern const char timemanagerCSGTimeImplRequestSetUserOffsetName[] __asm__("s_0955b05c");
extern CHBTraceInfo timemanagerCSGTimeImplConvertTimeTrace __asm__("d_09ce00a4");
extern const char timemanagerCSGTimeImplConvertTimeName[] __asm__("s_0955b09c");
extern CHBTraceInfo timemanagerCSGTimeImplTdumpTrace __asm__("d_09ce0098");
extern const char timemanagerCSGTimeImplTdumpName[] __asm__("s_0955b0d4");
extern CHBTraceInfo timemanagerCSGTimeImplSetRTCTrace __asm__("d_09ce008c");
extern const char timemanagerCSGTimeImplSetRTCName[] __asm__("s_0955b104");
extern CHBTraceInfo timemanagerCSGTimeImplCheckLocalTimeTrace __asm__("d_09ce0080");
extern const char timemanagerCSGTimeImplCheckLocalTimeName[] __asm__("s_0955b134");

void initializeTimemanagerCSGTimeImplRequestSetLocaltime(int initialize, int priority) __asm__("FUN_08553ed0");

void initializeTimemanagerCSGTimeImplRequestSetLocaltime(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(timemanagerCSGTimeImplRequestSetLocaltimeTrace, timemanagerCSGTimeImplRequestSetLocaltimeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(timemanagerCSGTimeImplOnDataSetGeneralTimeSettinTrace, timemanagerCSGTimeImplOnDataSetGeneralTimeSettinName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(timemanagerCSGTimeImplRequestSetDaylightsavingTrace, timemanagerCSGTimeImplRequestSetDaylightsavingName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(timemanagerCSGTimeImplRequestSetUserOffsetTrace, timemanagerCSGTimeImplRequestSetUserOffsetName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(timemanagerCSGTimeImplConvertTimeTrace, timemanagerCSGTimeImplConvertTimeName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(timemanagerCSGTimeImplTdumpTrace, timemanagerCSGTimeImplTdumpName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(timemanagerCSGTimeImplSetRTCTrace, timemanagerCSGTimeImplSetRTCName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(timemanagerCSGTimeImplCheckLocalTimeTrace, timemanagerCSGTimeImplCheckLocalTimeName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(timemanagerCSGTimeImplCheckLocalTimeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(timemanagerCSGTimeImplSetRTCTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(timemanagerCSGTimeImplTdumpTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(timemanagerCSGTimeImplConvertTimeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(timemanagerCSGTimeImplRequestSetUserOffsetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(timemanagerCSGTimeImplRequestSetDaylightsavingTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(timemanagerCSGTimeImplOnDataSetGeneralTimeSettinTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(timemanagerCSGTimeImplRequestSetLocaltimeTrace);
}
