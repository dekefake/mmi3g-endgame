#include <signal.h>
#include <unistd.h>
#include <sys/iofunc.h>
#include <sys/dispatch.h>
#include <sys/neutrino.h>
#include <sys/procmgr.h>
#include <sys/rsrcdbmgr.h>
#include "server.h"

#define PROCMGR_DAEMON_FLAGS 6

extern const char s_seed_mem[] __asm__("s_0804f800");
extern const char s_no_bridge[] __asm__("s_0804feb0");
extern const char *pci_progname __asm__("d_080520a0");
extern uint32_t pci_host_class __asm__("d_080520a4");
extern unsigned pci_reset_delay __asm__("d_08052098");
extern int pci_multi __asm__("d_0805209c");
extern char *pci_cfg_file __asm__("d_08052438");
extern int pci_opt_x __asm__("d_08052440");
extern int pci_no_assign __asm__("d_08052444");
extern int pci_opt_h __asm__("d_08052448");
extern int pci_opt_b __asm__("d_0805244c");
extern int pci_nbridges __asm__("d_08052454");
extern int pci_mech __asm__("d_08052460");
extern int pci_r64 __asm__("d_08052464");
extern uint8_t pci_r6a __asm__("d_0805246a");
extern uint8_t pci_r6b __asm__("d_0805246b");
extern uint8_t pci_r6c __asm__("d_0805246c");
extern int pci_scan_buses __asm__("d_08052470");
extern int pci_version __asm__("d_0805247c");
extern int pci_r80 __asm__("d_08052480");
extern uint64_t pci_cpu_base __asm__("d_08052488");
extern uint64_t pci_cpu_limit __asm__("d_08052490");
extern int pci_rcc __asm__("d_080524cc");
extern rsrc_alloc_t *pci_ranges __asm__("d_080524d8");
extern resmgr_io_funcs_t pci_io_funcs __asm__("d_08052544");

extern char *get_build_info(char *buf, int len) __asm__("FUN_08042840");
extern int load_module(const char *opts, const char *name) __asm__("FUN_0804a3c0");
extern void *PCI_OcbCalloc(resmgr_context_t *ctp, iofunc_attr_t *attr) __asm__("FUN_08047940");
extern void PCI_OcbFree(iofunc_ocb_t *ocb) __asm__("FUN_080479e0");
extern int pci_message(resmgr_context_t *ctp, io_msg_t *msg, RESMGR_OCB_T *ocb) __asm__("FUN_08047a80");
extern void pci_signal(int signo) __asm__("FUN_0804a560");
extern void pci_resmgr_loop(resmgr_context_t *ctp) __asm__("FUN_0804a600");
extern void dump_devices(void) __asm__("FUN_08046d00");
extern int find_host_bridge(uint32_t class) __asm__("FUN_08046a60");
extern int scan_device(uint8_t bus, uint8_t secbus, uint8_t devfn) __asm__("FUN_080459a0");

static void find_ranges(void)
{
	rsrc_request_t req;
	uint64_t pci;
	int n, i, swapped;
	rsrc_alloc_t *r;

	if ((n = rsrcdbmgr_query(NULL, 0, 0, RSRCDBMGR_PCI_MEMORY)) == -1) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Query failed", __FUNCTION__);
	} else if ((pci_ranges = calloc(n, sizeof(*pci_ranges))) == NULL) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: calloc failed", __FUNCTION__);
	} else if ((n = rsrcdbmgr_query(pci_ranges, n, 0, RSRCDBMGR_PCI_MEMORY)) == -1) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Query1 failed", __FUNCTION__);
	} else
		pci_nwindows = n;
	if (pci_nwindows > 1) {
		for (;;) {
			swapped = 0;
			for (i = 0, r = pci_ranges; i < pci_nwindows - 1; i++, r++) {
				uint64_t e0 = r[0].end, s0 = r[0].start, e1 = r[1].end, s1 = r[1].start;

				if (e0 - s0 > e1 - s1) {
					r[0].start = s1;
					r[0].end = e1;
					r[1].start = s0;
					r[1].end = e0;
					swapped = 1;
				}
			}
			if (!swapped)
				break;
		}
	}
	if (pci_verbose > 2) {
		for (i = 0, r = pci_ranges; i < n; i++, r++)
			pci_slogf(SLOGC_PCI, _SLOG_INFO, "Start %llx - End %llx", r->start, r->end);
	}
	if ((pci_windows = calloc(pci_nwindows, sizeof(*pci_windows))) == NULL) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Addr map calloc failed", __FUNCTION__);
		return;
	}
	pci_cpu_limit = pci_mem_limit = 0;
	pci_cpu_base = pci_mem_base = 0xffffffff;
	pci_io_base = pci_io_limit = 0;
	pci_io_alloc_base = pci_io_alloc_limit = 0;
	i = 0;
	r = pci_ranges;
	if (i < pci_nwindows) {
		unsigned flags = 0x80000002;

		do {
			pci_windows[i].start = r->start;
			pci_windows[i].end = r->end;
			pci_hw->funcs->xlate(pci_hw_handle, r->start, &pci_windows[i].r10[0], flags);
			pci_hw->funcs->xlate(pci_hw_handle, r->end, &pci_windows[i].r10[1], flags);
			if (pci_verbose > 2) {
				pci_slogf(SLOGC_PCI, _SLOG_INFO, "Low memory CPU %llx - PCI %llx", r->start,
					  pci_windows[i].r10[0]);
				pci_slogf(SLOGC_PCI, _SLOG_INFO, "High memory CPU %llx - PCI %llx", r->end,
					  pci_windows[i].r10[1]);
			}
			if (r->start < pci_cpu_base) {
				pci_cpu_base = r->start;
				pci_mem_base = pci_windows[i].r10[0];
			}
			if (r->end > pci_cpu_limit) {
				pci_cpu_limit = r->end;
				pci_mem_limit = pci_windows[i].r10[1];
			}
			if (reserve_resource(pci_cpu_base, pci_cpu_limit, RSRCDBMGR_PCI_MEMORY, 0))
				pci_slogf(SLOGC_PCI, _SLOG_ERROR, s_seed_mem,
					  __FUNCTION__, pci_cpu_base, pci_cpu_limit);
			i++;
			r++;
		} while (i < pci_nwindows);
	}
	memset(&req, 0, sizeof(req));
	req.length = 1;
	req.start = req.end = 0;
	req.flags = RSRCDBMGR_IO_PORT;
	rsrcdbmgr_attach(&req, 1);
	pci_hw->funcs->xlate(pci_hw_handle, req.start, &pci, 0x80000001);
	if (pci_verbose > 2)
		pci_slogf(SLOGC_PCI, _SLOG_INFO, "Low port CPU %llx - PCI %llx", req.start, pci);
	pci_io_alloc_base = req.start;
	pci_io_base = pci;
	rsrcdbmgr_detach(&req, 1);
	memset(&req, 0, sizeof(req));
	req.length = 1;
	req.start = req.end = 0;
	req.flags = RSRCDBMGR_IO_PORT | RSRCDBMGR_FLAG_TOPDOWN;
	rsrcdbmgr_attach(&req, 1);
	pci_hw->funcs->xlate(pci_hw_handle, req.start, &pci, 0x80000001);
	if (pci_verbose > 2)
		pci_slogf(SLOGC_PCI, _SLOG_INFO, "High port CPU %llx - PCI %llx", req.start - 1, pci);
	pci_io_alloc_limit = req.start;
	pci_io_limit = pci;
	rsrcdbmgr_detach(&req, 1);
	if (reserve_resource(pci_io_alloc_base, pci_io_alloc_limit, RSRCDBMGR_IO_PORT, 0))
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Unable to seed I/O - Start %llx - End %llx", __FUNCTION__,
			  pci_io_alloc_base, pci_io_alloc_limit);
}

static int find_bridges(void)
{
	int bus = 0, dev = 0, func = 0, nfunc = 0, found = 0;
	int devfn = 0;
	uint8_t hdr;
	uint32_t v, class;
	struct pci_bridge *br = NULL, **pp;
	int pri = 0, sec = 0;
	uint32_t sub = 0;

	for (bus = 0; bus < pci_scan_buses; bus++) {
		for (dev = 0; dev < 32; dev++) {
			nfunc = 1;
			for (func = 0; func < nfunc; func++) {
				devfn = (dev << 3) | func;
				if (PCI_read_config32(bus, devfn, 8, 1, &v))
					break;
				if (v == 0 || v == 0xffffffff)
					continue;
				v >>= 8;
				if (PCI_read_config8(bus, devfn, 0xe, 1, &hdr))
					break;
				if (func == 0 && (hdr & 0x80))
					nfunc = 8;
				class = v & 0xffff00;
				switch (hdr & 0x7f) {
				case 2: {
					PCI_read_config32(bus, devfn, 0x18, 1, &v);
					pri = v & 0xff;
					sec = (v >> 8) & 0xff;
					sub = (v & 0xff0000) >> 16;
					if (pci_verbose > 2)
						pci_slogf(
						    SLOGC_PCI, _SLOG_INFO,
						    "CardBus Bridge Bus %d - Dev %d - Func %d - Pri %d - Sec %d - Sub %d",
						    bus, dev, func, pri, sec, sub);
					break;
				}
				case 1: {
					PCI_read_config32(bus, devfn, 0x18, 1, &v);
					pri = v & 0xff;
					sec = (v >> 8) & 0xff;
					sub = (v & 0xff0000) >> 16;
					if (pci_verbose > 2)
						pci_slogf(
						    SLOGC_PCI, _SLOG_INFO,
						    "PCI Bridge Bus %d - Dev %d - Func %d - Pri %d - Sec %d - Sub %d",
						    bus, dev, func, pri, sec, sub);
					if ((br = calloc(1, sizeof(*br))) == NULL) {
						pci_slogf(SLOGC_PCI, _SLOG_ERROR,
							  s_no_bridge, __FUNCTION__);
						return -1;
					}
					br->pri = bus;
					br->class = class;
					br->devfn = devfn;
					br->sec = sec;
					br->sub = sub;
					__asm__("" : "+r"(sub));
					if ((int)sub >= pci_scan_buses) {
						pci_scan_buses = sub + 2;
						if (pci_verbose > 2)
							pci_slogf(SLOGC_PCI, _SLOG_INFO, "%s: scan_buses set to %d",
								  __FUNCTION__, pci_scan_buses);
					}
					for (pp = &pci_bridges; *pp; pp = &(*pp)->next)
						continue;
					*pp = br;
					found++;
					break;
				}
				default:
					sub = v & 0xff0000;
					pri = v & 0xff;
					sec = (v >> 8) & 0xff;
					sub >>= 16;
					break;
				}
				continue;
			}
		}
	}
	pci_nbridges = found;
	return 0;
}

static int scan_all(void)
{
	int dev = 0, func = 0, nfunc = 0;
	uint8_t bus = 0, devfn = 0;
	uint8_t hdr;

	pci_mech = bus = 0;
	if (pci_verbose > 3)
		dump_devices();
	if (find_bridges())
		return -1;
	if (find_host_bridge(0x60000) && find_host_bridge(0xffffffff)) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: No host bridges found", __FUNCTION__);
		return -1;
	}
	for (bus = 0; bus < pci_scan_buses; bus++) {
		for (dev = 0; dev < 32; dev++) {
			nfunc = 1;
			for (func = 0; func < nfunc; func++) {
				uint32_t v, class;

				devfn = (dev << 3) | func;
				if (PCI_read_config32(bus, devfn, 0, 1, &v))
					break;
				if (v == 0 || v == 0xffffffff)
					continue;
				if (func == 0) {
					if (PCI_read_config8(bus, devfn, 0xe, 1, &hdr))
						break;
					if ((hdr & 0x80))
						nfunc = 8;
				}
				if (PCI_read_config32(bus, devfn, 8, 1, &v))
					break;
				if (v == 0 || v == 0xffffffff)
					break;
				v = (v >> 8) & 0xffff00;
				if (v == 0x60000 || v == 0x60400 || v == 0x60700)
					continue;
				if (scan_device(bus, bus, devfn))
					return -1;
			}
		}
	}
	return 0;
}

static int configure_bridge_io(uint8_t bus, uint8_t devfn, uint64_t base, uint64_t limit)
{
	uint8_t io[2];
	uint16_t hi, lo;
	int io32 = 0;

	if (PCI_read_config16(bus, devfn, 0x1c, 1, io)) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Read config error", __FUNCTION__);
		return -1;
	}
	if (pci_verbose)
		pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "io_base0 %x - io_base1 %x", io[0], io[1]);
	if (io[0] & 1)
		io32 = 1;
	io[0] = (base & 0xf000) >> 8;
	io[1] = (limit & 0xf000) >> 8;
	PCI_write_config16(bus, devfn, 0x1c, 1, io);
	if (io32) {
		PCI_read_config16(bus, devfn, 0x30, 1, &hi);
		PCI_read_config16(bus, devfn, 0x32, 1, &lo);
		if (pci_verbose)
			pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "base %x - limit %x", hi, lo);
		hi = base >> 16;
		lo = limit >> 16;
		PCI_write_config16(bus, devfn, 0x30, 1, &hi);
		PCI_write_config16(bus, devfn, 0x32, 1, &lo);
	}
	if (PCI_read_config16(bus, devfn, 4, 1, &hi)) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Read config error", __FUNCTION__);
		return -1;
	}
	hi |= 5;
	PCI_write_config16(bus, devfn, 4, 1, &hi);
	return 0;
}

static int setup_pci_io(uint64_t total)
{
	rsrc_request_t req;
	uint64_t pci, size;
	int attached = 0;
	int i;
	uint8_t bus, devfn;
	struct pci_bridge *br = pci_bridges;
	struct pci_bus *b;

	memset(&req, 0, sizeof(req));
	req.length = total;
	req.align = 0x1000;
	req.flags = RSRCDBMGR_IO_PORT | RSRCDBMGR_FLAG_ALIGN | RSRCDBMGR_FLAG_TOPDOWN;
	for (i = 0; i < pci_nbridges; i++, br = br->next) {
		if ((b = find_bus(br->sec)) == NULL)
			return -1;
		size = b->io_size;
		if (size == 0 && b->io_base == 0)
			continue;
		if (b->io_base && b->io_limit)
			continue;
		if (!attached) {
			if (rsrcdbmgr_attach(&req, 1)) {
				pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Unable to allocate I/O - Start %llx - End %llx",
					  __FUNCTION__, req.start, req.end);
				return -1;
			}
			pci_hw->funcs->xlate(pci_hw_handle, req.start, &pci, 0x80000001);
			if (pci_verbose)
				pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "CPU I/O %llx - PCI I/O %llx", req.start, pci);
			attached = 1;
		}
		size = b->io_size;
		for (; b; b = b->parent) {
			if (b->dev->class == pci_host_class)
				break;
			bus = b->dev->bus;
			devfn = b->dev->devfn;
			pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "Bridge Bus %x - devfunc %x", bus, devfn);
			if (b->io_base == 0) {
				b->io_base = pci;
				b->io_limit = pci + size - 1;
			} else if (pci > b->io_base)
				b->io_limit = pci + size - 1;
			else
				b->io_base = pci;
			if (reserve_resource(req.start, req.end, RSRCDBMGR_IO_PORT, b->bus))
				break;
			if (configure_bridge_io(bus, devfn, b->io_base, b->io_limit))
				return -1;
		}
		pci += size;
	}
	if (attached && rsrcdbmgr_detach(&req, 1))
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: I/O detach failed", __FUNCTION__);
	return 0;
}

static int configure_bridge_mem(uint8_t bus, uint8_t devfn, uint64_t base, uint64_t limit)
{
	uint16_t cmd, mem[2];

	if (PCI_read_config32(bus, devfn, 0x20, 1, mem)) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Read config error", __FUNCTION__);
		return -1;
	}
	if (pci_verbose)
		pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "word0 %x - word1 %x", mem[0], mem[1]);
	mem[1] = (base & 0xfff00000) >> 16;
	mem[0] = (limit & 0xfff00000) >> 16;
	PCI_write_config32(bus, devfn, 0x20, 1, mem);
	if (PCI_read_config16(bus, devfn, 4, 1, &cmd)) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Read config error", __FUNCTION__);
		return -1;
	}
	cmd |= 6;
	PCI_write_config16(bus, devfn, 4, 1, &cmd);
	return 0;
}

static int setup_pci_mem(uint64_t total)
{
	rsrc_request_t req;
	int attached = 0;
	int i;
	uint64_t pci, size;
	struct pci_bridge *br = pci_bridges;
	struct pci_bus *b;
	uint8_t bus, devfn;

	memset(&req, 0, sizeof(req));
	req.length = total;
	req.align = 0x100000;
	req.flags = RSRCDBMGR_PCI_MEMORY | RSRCDBMGR_FLAG_ALIGN | RSRCDBMGR_FLAG_TOPDOWN;
	for (i = 0; i < pci_nbridges; i++, br = br->next) {
		if ((b = find_bus(br->sec)) == NULL)
			return -1;
		size = b->mem_size;
		if (size == 0 && b->mem_base == 0)
			continue;
		if (b->mem_base && b->mem_limit)
			continue;
		if (!attached) {
			if (rsrcdbmgr_attach(&req, 1))
				return -1;
			pci_hw->funcs->xlate(pci_hw_handle, req.start, &pci, 0x80000002);
			if (pci_verbose)
				pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "CPU memory %llx - PCI memory %llx", req.start, pci);
			attached = 1;
		}
		size = b->mem_size;
		for (; b; b = b->parent) {
			if (b->dev->class == pci_host_class)
				break;
			bus = b->dev->bus;
			devfn = b->dev->devfn;
			pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "Bridge Bus %x - devfunc %x", bus, devfn);
			if (b->mem_base == 0) {
				b->mem_base = pci;
				b->mem_limit = pci + size - 1;
			} else if (pci > b->mem_base)
				b->mem_limit = pci + size - 1;
			else
				b->mem_base = pci;
			if (reserve_resource(req.start, req.end, RSRCDBMGR_PCI_MEMORY, b->bus))
				break;
			if (configure_bridge_mem(bus, devfn, b->mem_base, b->mem_limit))
				return -1;
		}
		pci += size;
	}
	if (attached && rsrcdbmgr_detach(&req, 1))
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Mem detach failed", __FUNCTION__);
	return 0;
}

static int configure_bridge_pref(uint8_t bus, uint8_t devfn, uint64_t base, uint64_t limit)
{
	uint16_t mem[2];
	uint32_t hi, lo;
	int pref64 = 0;

	if (PCI_read_config32(bus, devfn, 0x24, 1, mem)) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Read config error", __FUNCTION__);
		return -1;
	}
	if (pci_verbose)
		pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "word0 %x - word1 %x", mem[0], mem[1]);
	if (mem[0] & 1)
		pref64 = 1;
	mem[1] = (base & 0xfff00000) >> 16;
	mem[0] = (limit & 0xfff00000) >> 16;
	PCI_write_config32(bus, devfn, 0x24, 1, mem);
	if (pref64) {
		PCI_read_config32(bus, devfn, 0x28, 1, &hi);
		PCI_read_config32(bus, devfn, 0x2c, 1, &lo);
		if (pci_verbose)
			pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "base %x - limit %x", hi, lo);
		hi = base >> 32;
		lo = limit >> 32;
		PCI_write_config32(bus, devfn, 0x28, 1, &hi);
		PCI_write_config32(bus, devfn, 0x2c, 1, &lo);
	}
	if (PCI_read_config16(bus, devfn, 4, 1, &hi)) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Read config error", __FUNCTION__);
		return -1;
	}
	hi |= 6;
	PCI_write_config16(bus, devfn, 4, 1, &hi);
	return 0;
}

static int setup_pci_pref(uint64_t total)
{
	rsrc_request_t req;
	uint64_t pci, size;
	int attached = 0;
	uint8_t bus;
	int i;
	struct pci_bridge *br = pci_bridges;
	uint8_t devfn;
	struct pci_bus *b;

	memset(&req, 0, sizeof(req));
	req.length = total;
	req.align = 0x100000;
	req.flags = RSRCDBMGR_PCI_MEMORY | RSRCDBMGR_FLAG_ALIGN | RSRCDBMGR_FLAG_TOPDOWN;
	for (i = 0; i < pci_nbridges; i++, br = br->next) {
		if ((b = find_bus(br->sec)) == NULL)
			return -1;
		size = b->pmem_size;
		if (size == 0 && b->pmem_base == 0)
			continue;
		if (b->pmem_base && b->pmem_limit)
			continue;
		if (!attached) {
			if (rsrcdbmgr_attach(&req, 1))
				return -1;
			pci_hw->funcs->xlate(pci_hw_handle, req.start, &pci, 0x80000002);
			if (pci_verbose)
				pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "CPU memory %llx - PCI memory %llx", req.start, pci);
			attached = 1;
		}
		size = b->pmem_size;
		for (; b; b = b->parent) {
			if (b->dev->class == pci_host_class)
				break;
			bus = b->dev->bus;
			devfn = b->dev->devfn;
			if (pci_verbose)
				pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "Bridge Bus %x - devfunc %x", bus, devfn);
			if (b->pmem_base == 0) {
				b->pmem_base = pci;
				b->pmem_limit = pci + size - 1;
			} else if (pci > b->pmem_base)
				b->pmem_limit = pci + size - 1;
			else
				b->pmem_base = pci;
			if (reserve_resource(req.start, req.end, RSRCDBMGR_PCI_MEMORY, b->bus))
				break;
			if (configure_bridge_pref(bus, devfn, b->pmem_base, b->pmem_limit))
				return -1;
		}
		pci += size;
	}
	if (attached && rsrcdbmgr_detach(&req, 1))
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Pref detach failed", __FUNCTION__);
	return 0;
}

static int PCI_Startup(void)
{
	uint64_t io, mem, pref;
	struct pci_devinfo *d;
	struct pci_bridge *br;
	struct pci_bus *b, *p;
	struct pci_resv *resv;
	int i, n;

	pci_version = 0x210;
	pci_r80 = 0;
	pci_last_bus = 0;
	pci_r6a = 0;
	pci_max_bus = 0;
	pci_mech = 0;
	pci_r64 = 0;
	pci_r6c = 0xff;
	pci_r6b = 0xff;
	pci_rcc = 0;
	pci_devices = NULL;
	io = mem = pref = 0;
	pci_nwindows = 0;
	find_ranges();
	if (scan_all())
		return -1;
	if (pci_nbridges) {
		for (i = 0, br = pci_bridges; i < pci_nbridges; i++) {
			if (br->sub > pci_last_bus)
				pci_last_bus = br->sub;
			if (pci_verbose)
				pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "PCI Bridge Bus %d - DevFn %x - Sec %d - Sub %d",
					  br->pri, br->devfn, br->sec, br->sub);
			if ((br = br->next) == NULL)
				break;
		}
	}
	if (pci_last_bus == 0)
		return -1;
	for (n = 1; n < pci_last_bus; n++) {
		uint64_t s0, s1, s2;

		if ((b = find_bus(n)) == NULL)
			continue;
		s0 = b->io_size;
		if (s0) {
			if (s0 < 0x1000) {
				io += 0x1000;
				s0 = 0x1000;
				b->io_size = 0x1000;
			} else if (s0 & 0xfff) {
				s0 += 0x1000ULL;
				s0 &= ~0xfffULL;
				b->io_size = s0;
			}
			io += s0;
		}
		s1 = b->mem_size;
		if (s1) {
			if (s1 < 0x100000) {
				mem += 0x100000;
				s1 = 0x100000;
				b->mem_size = 0x100000;
			} else if (s1 & 0xfffff) {
				s1 += 0x100000ULL;
				s1 &= ~0xfffffULL;
				b->mem_size = s1;
			}
			mem += s1;
		}
		s2 = b->pmem_size;
		if (s2) {
			if (s2 < 0x100000) {
				pref += 0x100000;
				s2 = 0x100000;
				b->pmem_size = 0x100000;
			} else if (s2 & 0xfffff) {
				s2 += 0x100000ULL;
				s2 &= ~0xfffffULL;
				b->pmem_size = s2;
			}
			pref += s2;
		}
	}
	if (pci_verbose > 2)
		pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "I/O reqd %llx - Mem reqd %llx - Pref reqd %llx", io, mem, pref);
	if (io && setup_pci_io(io))
		return -1;
	if (mem && setup_pci_mem(mem))
		return -1;
	if (pref && setup_pci_pref(pref))
		return -1;
	for (d = pci_devices; d; d = d->next) {
		if ((d->class & 0xff0000) == 0x60000 && (d->devfn & 7) == 0) {
			if ((b = find_bus(d->parent->bus)) == NULL)
				return -1;
			resv = b->resv;
			if (pci_verbose > 2) {
				pci_slogf(SLOGC_PCI, _SLOG_INFO, "Busmap Pri %x - Sec %x - Sub %x", b->pri, b->bus,
					  b->sub);
				pci_slogf(SLOGC_PCI, _SLOG_INFO, "I/O Start %llx - I/O End %llx", b->io_base,
					  b->io_limit);
				pci_slogf(SLOGC_PCI, _SLOG_INFO, "Mem Start %llx - Mem End %llx", b->mem_base,
					  b->mem_limit);
				pci_slogf(SLOGC_PCI, _SLOG_INFO, "I/O %llx - Mem %llx - Pref %llx", b->io_size,
					  b->mem_size, b->pmem_size);
			}
			if (((int (*)(void *, uint8_t, uint8_t, struct pci_resv *))pci_hw->funcs->r0c)(
				pci_hw_handle, d->bus, d->devfn, resv)) {
				pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Unable to configure bridge", __FUNCTION__);
				return -1;
			}
		}
	}
	if (pci_verbose) {
		for (b = pci_root; b; b = b->child) {
			pci_slogf(SLOGC_PCI, _SLOG_INFO, "Map %p - Next %p - Prev %p - Peer %p", b, b->child, b->parent,
				  b->next);
			pci_slogf(SLOGC_PCI, _SLOG_INFO, "Prim %x - Sec %x - Sub %x", b->pri, b->bus, b->sub);
			if (b->next) {
				for (p = b->next; p; p = p->next) {
					pci_slogf(SLOGC_PCI, _SLOG_INFO, "Peer %p - Next %p - Prev %p - Peer %p", p,
						  p->child, p->parent, p->next);
					pci_slogf(SLOGC_PCI, _SLOG_INFO, "Prim %x - Sec %x - Sub %x", p->pri, p->bus,
						  p->sub);
				}
			}
		}
		return 0;
	}
	return 0;
}

int main(int argc, char **argv)
{
	iofunc_attr_t attr;
	resmgr_connect_funcs_t connect_funcs;
	resmgr_attr_t rattr;
	iofunc_mount_t mount;
	iofunc_funcs_t ocb_funcs;
	char info[256];
	int c, loaded = 0;
	dispatch_t *dpp;
	resmgr_context_t *ctp;

	pci_hw = NULL;
	pci_scan_buses = 1;
	pci_cfg_file = NULL;
	get_build_info(info, sizeof(info));
	pci_slogf(SLOGC_PCI, _SLOG_INFO, "%s: %s", argv[0], info);
	if (ThreadCtl(_NTO_TCTL_IO, 0) == -1) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s ThreadCtl", pci_progname);
		return 1;
	}
	if ((dpp = dispatch_create()) == NULL) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Unable to allocate dispatch context.", argv[0]);
		exit(1);
	}
	memset(&rattr, 0, sizeof(rattr));
	rattr.nparts_max = 20;
	rattr.msg_max_size = 0;
	rattr.msg_max_size = 0;
	while (optind < argc) {
		if ((c = getopt(argc, argv, "c:Bb:d:hmpvw:x")) == -1) {
			optind++;
			continue;
		}
		switch (c) {
		case 'B':
			pci_opt_b = 1;
			break;
		case 'b':
			pci_scan_buses = atoi(optarg);
			break;
		case 'c':
			pci_cfg_file = optarg;
			break;
		case 'd':
			loaded = 1;
			load_module(argv[optind], optarg);
			break;
		case 'h':
			pci_opt_h = 1;
			break;
		case 'm':
			pci_multi ^= 1;
			break;
		case 'p':
			pci_no_assign = 1;
			break;
		case 'v':
			pci_verbose++;
			break;
		case 'w':
			pci_reset_delay = atoi(optarg);
			break;
		case 'x':
			pci_opt_x = 1;
			break;
		default:
			pci_slogf(SLOGC_PCI, _SLOG_WARNING, "%s unknown option", pci_progname);
			break;
		}
	}
	if (!loaded)
		load_module(NULL, NULL);
	if (pci_hw == NULL) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s No dll loaded!", pci_progname);
		exit(1);
	}
	memset(&mount, 0, sizeof(mount));
	memset(&ocb_funcs, 0, sizeof(ocb_funcs));
	ocb_funcs.nfuncs = _IOFUNC_NFUNCS;
	ocb_funcs.ocb_calloc = PCI_OcbCalloc;
	ocb_funcs.ocb_free = PCI_OcbFree;
	mount.funcs = &ocb_funcs;
	iofunc_attr_init(&attr, S_IFCHR | 0600, 0, 0);
	attr.mount = &mount;
	iofunc_func_init(_RESMGR_CONNECT_NFUNCS, &connect_funcs, _RESMGR_IO_NFUNCS, &pci_io_funcs);
	pci_io_funcs.msg = pci_message;
	if (resmgr_attach(dpp, &rattr, "/dev/pci", _FTYPE_ANY, 0, &connect_funcs, &pci_io_funcs, &attr) == -1) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "resmgr_pathname_attach failed");
		exit(1);
	}
	if ((ctp = resmgr_context_alloc(dpp)) == NULL) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "Could not allocate resmgr context");
		exit(1);
	}
	if (PCI_Startup()) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s PCI_Startup failed!", pci_progname);
		exit(1);
	}
	procmgr_daemon(0, PROCMGR_DAEMON_FLAGS);
	signal(SIGTERM, pci_signal);
	pci_resmgr_loop(ctp);
	exit(0);
}
