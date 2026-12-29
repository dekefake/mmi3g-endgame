/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "tmcPriorityList.h"

int reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char noticeTraceData[] __asm__("d_09a5be28");
extern const char textNoTableIndex[] __asm__("s_09885490");
extern unsigned firstTableIndex __asm__("d_09d229c0");

void initTableIndex(unsigned int *index) __asm__("FUN_08eaa3bc");
void initTableIndex(unsigned int *index)
{
    if (!index)
        reportMessage(noticeTraceData, textNoTableIndex);
    else
        *index = firstTableIndex;
}
