#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <libgen.h>
#include <sys/syspage.h>
#include "ser8250hb.h"

TTYCTRL ttyctrl;
char *progname;
uint64_t clock_start;
uint64_t cycles_sec;
uint16_t pci_vendor_id;
uint16_t pci_deviceid;
uint16_t pci_base_index;
void *pci_dev_handle;
struct pci_adapter pci_info;
struct intr_list *irq_lists;

int main(int argc, char *argv[])
{
	static const int sigs[] = {SIGBUS, SIGSEGV, SIGILL, 0};
	const char *plabel, *date, *user, *host;

	cycles_sec = SYSPAGE_ENTRY(qtime)->cycles_per_sec;
	clock_start = ClockCycles();
	stackdump_init(sigs);
	if (argv == NULL) {
		LOG(2, "devc-ser8250hb: argv pointer was NULL");
		return 1;
	}
	progname = basename(argv[0]);
	plabel = qnx_info_get("PLABEL");
	date = qnx_info_get("DATE");
	user = qnx_info_get("USER");
	host = qnx_info_get("HOST");
	if (plabel != NULL)
		LOG(4, "%s: started [%s, built %s]", progname, plabel, date ? date : "?");
	else
		LOG(4, "%s: started [DATE=%s USER=%s HOST=%s]", progname, date ? date : "(null)", user ? user : "(null)",
			host ? host : "(null)");
	LOG(4, "%s: started (%u ms)", progname, uptime_ms());
	ttyctrl.max_devs = 16;
	ttc(TTC_INIT_PROC, &ttyctrl, 24);
	if (options(argc, argv) == 0) {
		fprintf(stderr, "%s: No serial ports found\n", argv[0]);
		exit(0);
	}
	LOG(5, "%s: resource manager ready (%u ms)", progname, uptime_ms());
	ttc(TTC_INIT_START, &ttyctrl, 0);
	slogf(_SLOG_SETCODE(20002, 0x70a), 4, "%s: terminated", progname);
	return 0;
}
