/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo s_CHBFunctionMoveArrayWindowReadSTARTRESULTACKTrace __asm__("d_09d83638");
extern const char s_CHBFunctionMoveArrayWindowReadSTARTRESULTACKTraceName[] __asm__("s_099ef9c0");
extern CHBTraceInfo s_CHBFunctionMoveArrayWindowReadSTARTRESULTACKTrace2 __asm__("d_09d8362c");
extern const char s_CHBFunctionMoveArrayWindowReadSTARTRESULTACKTrace2Name[] __asm__("s_099efa18");
void initializeCHBFunctionMoveArrayWindowReadSTARTRESULTACKStatics(int initialize, int priority) __asm__("FUN_0923fb3c");

void initializeCHBFunctionMoveArrayWindowReadSTARTRESULTACKStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CHBFunctionMoveArrayWindowReadSTARTRESULTACKTrace, s_CHBFunctionMoveArrayWindowReadSTARTRESULTACKTraceName);
    if (int c = g)
        construct(s_CHBFunctionMoveArrayWindowReadSTARTRESULTACKTrace2, s_CHBFunctionMoveArrayWindowReadSTARTRESULTACKTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CHBFunctionMoveArrayWindowReadSTARTRESULTACKTrace2);
    if (int c = g)
        destroy(s_CHBFunctionMoveArrayWindowReadSTARTRESULTACKTrace);
}

extern CHBTraceInfo s_CHBFunctionDynArrayDelReadSTARTACKMessageTrace __asm__("d_09d8368c");
extern const char s_CHBFunctionDynArrayDelReadSTARTACKMessageTraceName[] __asm__("s_099efedc");
extern CHBTraceInfo s_CHBFunctionDynArrayDelReadSTARTACKMessageTrace2 __asm__("d_09d83680");
extern const char s_CHBFunctionDynArrayDelReadSTARTACKMessageTrace2Name[] __asm__("s_099eff2c");
void initializeCHBFunctionDynArrayDelReadSTARTACKMessageStatics(int initialize, int priority) __asm__("FUN_092415fc");

void initializeCHBFunctionDynArrayDelReadSTARTACKMessageStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_CHBFunctionDynArrayDelReadSTARTACKMessageTrace, s_CHBFunctionDynArrayDelReadSTARTACKMessageTraceName);
    if (int c = g)
        construct(s_CHBFunctionDynArrayDelReadSTARTACKMessageTrace2, s_CHBFunctionDynArrayDelReadSTARTACKMessageTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CHBFunctionDynArrayDelReadSTARTACKMessageTrace2);
    if (int c = g)
        destroy(s_CHBFunctionDynArrayDelReadSTARTACKMessageTrace);
}

extern CHBTraceInfo s_HBNalResourceInitResourceTrace __asm__("d_09d8c658");
extern const char s_HBNalResourceInitResourceTraceName[] __asm__("s_09a19600");
extern CHBTraceInfo s_HBNalResourceInitResourceTrace2 __asm__("d_09d8c64c");
extern const char s_HBNalResourceInitResourceTrace2Name[] __asm__("s_09a19638");
void initializeHBNalResourceInitResourceStatics(int initialize, int priority) __asm__("FUN_093720a8");

void initializeHBNalResourceInitResourceStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_HBNalResourceInitResourceTrace, s_HBNalResourceInitResourceTraceName);
    if (int c = g)
        construct(s_HBNalResourceInitResourceTrace2, s_HBNalResourceInitResourceTrace2Name);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_HBNalResourceInitResourceTrace2);
    if (int c = g)
        destroy(s_HBNalResourceInitResourceTrace);
}
