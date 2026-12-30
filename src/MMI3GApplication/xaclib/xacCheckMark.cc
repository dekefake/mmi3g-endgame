/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "xacTrace.h"

class CMarkChecker;
CMarkChecker *markChecker() __asm__("FUN_08234938");
int checkMark(CMarkChecker *checker) __asm__("FUN_08234564");
extern char isMarkCheckerSet __asm__("d_09bde1ac");
extern CMarkChecker *currentMarkChecker __asm__("d_09bde220");

int xacCheckMark(void) __asm__("FUN_08235cbc");
int xacCheckMark(void)
{
    if (!isMarkCheckerSet) {
        currentMarkChecker = markChecker();
        isMarkCheckerSet = 1;
    }
    return checkMark(currentMarkChecker);
}
