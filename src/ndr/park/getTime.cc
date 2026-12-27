/* cflags: -O2 -fno-gcse -frename-registers  -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop */
#include <time.h>
#include <sys/neutrino.h>
#include <sys/syspage.h>
extern struct qtime_entry *qtp __asm__("d_0809abe4");
unsigned getTime(unsigned div) __asm__("FUN_0804370c");
unsigned getTime(unsigned div)
{
    unsigned long long ns; struct qtime_entry *p = qtp; if (p == 0) p = qtp = (struct qtime_entry *)((char *)_syspage_ptr + _syspage_ptr->qtime.entry_off);
    unsigned long long a, b;
    do { a = p->nsec; b = p->nsec; } while (b != a);
    if (p->nsec_inc != 0) { if (a != (unsigned long long)-1) return a / div; } if (ClockTime_r(CLOCK_MONOTONIC, 0, &ns) != 0) return 0; return ns / div;
}
