#include <sys/neutrino.h>
#include <sys/syspage.h>
#include "uptime.h"

_Uint64t cyclesPerSec = 0;
_Uint64t startCycles = 0;

void uptimeStart(void)
{
    cyclesPerSec = SYSPAGE_ENTRY(qtime)->cycles_per_sec;
    startCycles = ClockCycles();
}

_Uint64t uptimeMs(void)
{
    _Uint64t cycles = ClockCycles() - startCycles;

    return cycles / (cyclesPerSec / 1000);
}
