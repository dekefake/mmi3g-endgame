/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo tracePhonePart18 __asm__("d_09d063b0");
extern const CHBTraceInfo tracePhonePart132 __asm__("d_09d06948");
extern const CHBTraceInfo tracePhonePart13 __asm__("d_09d06954");
extern const CHBTraceInfo tracePhonePart7 __asm__("d_09d06bac");
extern const CHBTraceInfo traceCallFSMActions __asm__("d_09d07578");

class CPhonePart18 {
public:
    void vf18() __asm__("FUN_08983ef0");
};

class CPhonePart13 {
public:
    void vf84() __asm__("FUN_08987928");
    void vf80() __asm__("FUN_08987954");
};

class CPhonePart7 {
public:
    void trace0898ccb0() __asm__("FUN_0898ccb0");
};

class CCallFSMActions {
public:
    void vf28() __asm__("FUN_08998acc");
};

void CPhonePart18::vf18()
{
    CHBTrace trace(&tracePhonePart18);
}

void CPhonePart13::vf84()
{
    CHBTrace trace(&tracePhonePart13);
}

void CPhonePart13::vf80()
{
    CHBTrace trace(&tracePhonePart132);
}

void CPhonePart7::trace0898ccb0()
{
    CHBTrace trace(&tracePhonePart7);
}

void CCallFSMActions::vf28()
{
    CHBTrace trace(&traceCallFSMActions);
}
