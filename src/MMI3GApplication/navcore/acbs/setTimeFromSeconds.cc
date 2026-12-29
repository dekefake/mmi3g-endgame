/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SAcbsTime;

void splitSeconds(SAcbsTime *, int) __asm__("FUN_08e8401c");
void setTimeFromSeconds(SAcbsTime *time, int seconds) __asm__("FUN_08e84340");

void setTimeFromSeconds(SAcbsTime *time, int seconds)
{
    splitSeconds(time, seconds);
}
