/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

void stubTargetNav() __asm__("FUN_080728e0");
void forwardStubNav() __asm__("FUN_085acc7c");
void forwardStubNav() { stubTargetNav(); }

void stubTargetDiag() __asm__("FUN_085e79bc");
void forwardStubDiag() __asm__("FUN_085e79d4");
void forwardStubDiag() { stubTargetDiag(); }

void stubTargetDsi() __asm__("FUN_086f2810");
void forwardStubDsi() __asm__("FUN_086f2828");
void forwardStubDsi() { stubTargetDsi(); }
