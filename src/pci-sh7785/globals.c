#include "server.h"
#include <sys/iofunc.h>
#include <sys/rsrcdbmgr.h>

struct dl_sym {
	const char *name;
	void *addr;
};

struct dl_lib {
	const char *name;
	const struct dl_sym *syms;
};

extern char pci_entry[];

static const struct dl_sym pci_default_syms[] = {
	{ "pci_entry", pci_entry },
	{ NULL, NULL }
};

const struct dl_lib pci_default_dl[] = {
	{ "pci-sh7785.so", pci_default_syms },
	{ NULL, NULL }
};

const struct pci_resv pci_resv_default = {
	0, 0xff, 0, 1, 1, 0, 0, 1, 132000000, 0, 0, 0
};

uint32_t pci_host_class = ~0u;
const char *pci_progname = "pci_server:";
int pci_multi = 1;
unsigned pci_reset_delay = ~0u;

resmgr_io_funcs_t pci_io_funcs = { 0 };
char pci_rsrc_name[100] = { 0 };
void *pci_hw_handle = NULL;
rsrc_alloc_t *pci_ranges = NULL;
struct pci_window *pci_windows = NULL;
struct pci_bus *pci_root = NULL;
struct pci_devinfo *pci_devices_tail = NULL;
struct pci_devinfo *pci_devices = NULL;
uint64_t pci_io_limit = 0;
uint64_t pci_io_base = 0;
uint64_t pci_io_alloc_limit = 0;
uint64_t pci_io_alloc_base = 0;
uint64_t pci_mem_limit = 0;
uint64_t pci_mem_base = 0;
uint64_t pci_cpu_limit = 0;
uint64_t pci_cpu_base = 0;
int pci_hardware = 0;
int pci_version = 0;
int pci_nwindows = 0;
int pci_bridge_bus = 0;
int pci_nbuses = 0;
uint8_t pci_r6c = 0;
uint8_t pci_r6b = 0;
uint8_t pci_cardbus_bus = 0;
uint8_t pci_max_bus = 0;
uint8_t pci_last_bus = 0;
int pci_r64 = 0;
int pci_mech = 0;
struct pci_devinfo *pci_cur_dev = NULL;
int pci_nhost_bridges = 0;
int pci_nbridges = 0;
struct pci_bridge *pci_bridges = NULL;
int pci_opt_b = 0;
int pci_opt_h = 0;
int pci_no_assign = 0;
int pci_no_enable = 0;
int pci_verbose = 0;
char *pci_cfg_file = NULL;

struct pci_hw *pci_hw;
