/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

bool isLeapYear(unsigned short year) __asm__("FUN_08c7c840");
extern const unsigned short leapYearDays[] __asm__("d_09a59002");
extern const unsigned short commonYearDays[] __asm__("d_09a58fe8");

const unsigned short *daysBeforeMonth(unsigned short year) __asm__("FUN_08c7c894");

const unsigned short *daysBeforeMonth(unsigned short year)
{
    return isLeapYear(year) ? commonYearDays : leapYearDays;
}
