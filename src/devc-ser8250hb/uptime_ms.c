#include "ser8250hb.h"

uint64_t uptime_ms(void)
{
	return (ClockCycles() - clock_start) / (cycles_sec / 1000);
}
