#include "server.h"
#include <sys/rsrcdbmgr.h>

extern struct pci_devinfo *pci_last_device __asm__("d_080524cc");
extern int pci_ndevices __asm__("d_08052460");
extern uint8_t pci_cur_bus __asm__("d_0805246a");
extern int pci_force_other __asm__("d_0805244c");
extern int scan_windows(uint8_t bus, uint8_t devfn, struct pci_devinfo *dev);

static inline void setup_cardbus_bridge(uint8_t bus, uint8_t devfn, struct pci_devinfo *dev)
{
	uint8_t pin;
	uint32_t dw;
	struct pci_bus *b, *p;
	uint8_t cur = pci_cur_bus;

	PCI_read_config32(bus, devfn, 0x18, 1, &dw);
	dw = (((dw & ~0xff) | bus) & ~0xff00 | cur << 8) & ~0xff0000 | cur << 16;
	PCI_write_config32(bus, devfn, 0x18, 1, &dw);
	if (pci_verbose > 2)
		pci_slogf(SLOGC_PCI, _SLOG_DEBUG1, "%s: Bus %d - lastbus %d - dword %x", __FUNCTION__, bus, pci_last_bus, dw);
	if (scan_windows(bus, devfn, dev) == -1)
		return;
	if (PCI_read_config8(bus, devfn, 0x3d, 1, &pin) != 0)
		return;
	dev->r11a = pin;
	PCI_read_config32(bus, devfn, 0x40, 1, &dw);
	dev->subvendor = dw;
	dev->subdevice = dw >> 16;
	if ((b = find_bus(cur)) == NULL && (b = alloc_bus(bus, cur)) == NULL)
		return;
	if (dev->parent == NULL)
		dev->parent = b;
	if (b->dev == NULL)
		b->dev = dev;
	dev->r119 = 1;
	if (bus != 0) {
		if ((p = find_bus(bus)) == NULL)
			pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Unable to find Bus %d", __FUNCTION__, bus);
		else {
			b->mem_base = p->mem_base;
			b->mem_limit = p->mem_limit;
			b->io_base = p->io_base;
			b->io_limit = p->io_limit;
			b->pmem_base = p->pmem_base;
			b->pmem_limit = p->pmem_limit;
		}
		if (b->mem_base == 0)
			p->mem_size += 0x100000;
		if (b->io_base == 0)
			p->io_size += 0x1000;
	}
}

static inline int scan_caps(uint8_t bus, uint8_t devfn, struct pci_devinfo *dev)
{
	uint8_t cap;
	unsigned off;
	uint8_t id;
	uint16_t pm;

	off = (dev->hdr_type & 0x7f) == 2 ? 0x14 : 0x34;
	if (PCI_read_config8(bus, devfn, off, 1, &cap) != 0)
		return -1;
	if (cap != 0) {
		for (;;) {
			if (PCI_read_config8(bus, devfn, cap, 1, &id) != 0)
				return -1;
			if (id == 7) {
				dev->r11c = 1;
				if (pci_verbose > 2)
					pci_slogf(SLOGC_PCI, _SLOG_INFO, "Bus %x devfunc %x PciX", bus, devfn);
			}
			if (id == 0x10) {
				dev->r11c = 2;
				if (pci_verbose > 2)
					pci_slogf(SLOGC_PCI, _SLOG_INFO, "Bus %x devfunc %x PciExpress", bus, devfn);
			}
			if (id == 1) {
				if (PCI_read_config16(bus, devfn, cap + 4, 1, &pm) != 0)
					return -1;
				if (pci_verbose > 2)
					pci_slogf(SLOGC_PCI, _SLOG_INFO, "Bus %x devfunc %x pwr %x", bus, devfn, pm);
				dev->pm_ctl = pm;
				dev->pm_cap = cap;
			}
			if (PCI_read_config8(bus, devfn, cap + 1, 1, &cap) != 0)
				return -1;
			if (cap == 0)
				break;
		}
	}
	return 0;
}

int scan_device(uint8_t bus, uint8_t secbus, uint8_t devfn)
{
	uint8_t v;
	uint8_t hdr;
	uint16_t status;
	uint32_t dw;
	struct pci_devinfo *dev, *d;
	struct pci_bus *b;
	struct pci_resv *resv;
	unsigned func;
	unsigned cls, sub;
	int index;
	uint16_t vendor, device;
	int devsel;

	if ((dev = calloc(1, sizeof *dev)) == NULL)
		return -1;
	func = devfn & 7;
	d = pci_devices;
	if (pci_verbose)
		pci_slogf(SLOGC_PCI, _SLOG_INFO, "%s: Bus %d - Device %d - Function %d - SecBus %d", __FUNCTION__, bus,
		    devfn >> 3, func, secbus);
	dev->bus = bus;
	dev->devfn = devfn;
	PCI_read_config32(bus, devfn, 0, 1, &dw);
	dev->vendor = vendor = dw;
	dev->device = device = dw >> 16;
	if (d != NULL) {
		index = 0;
		do {
			if (d->vendor == vendor && d->device == device)
				index = d->r115 + 1;
			d = d->next;
		} while (d != NULL);
	} else
		index = 0;
	dev->r115 = index;
	PCI_read_config32(bus, devfn, 8, 1, &dw);
	dev->revision = dw;
	dw >>= 8;
	dev->class = dw;
	if (pci_verbose)
		pci_slogf(SLOGC_PCI, _SLOG_INFO, "Vendor %x Device %x Index %d ClassCode %x", vendor, device, index, dw);
	if (dev->class == 0x60700) {
		if (func <= 1) {
			if (bus != 0 && pci_cur_bus == 0)
				secbus = bus + func + 1;
			if (pci_cur_bus)
				pci_cur_bus++;
			else
				pci_cur_bus = secbus;
			pci_max_bus = pci_cur_bus;
		}
	}
	if ((b = find_bus(secbus)) == NULL && (b = alloc_bus(bus, secbus)) == NULL) {
		free(dev);
		return -1;
	}
	cls = dev->class & 0xff0000;
	sub = dev->class & 0xff00;
	resv = b->resv;
	if (dev->parent == NULL)
		dev->parent = b;
	if (b->dev == NULL)
		b->dev = dev;
	if (pci_devices == NULL) {
		pci_devices = dev;
		pci_last_device = dev;
	} else {
		pci_last_device->next = dev;
		pci_last_device = dev;
	}
	pci_ndevices++;
	resv->ndevs++;
	PCI_read_config8(bus, devfn, 0xe, 1, &hdr);
	dev->hdr_type = hdr;
	if (dev->class == 0x60700) {
		if (func <= 1)
			setup_cardbus_bridge(bus, devfn, dev);
	}
	PCI_read_config16(bus, devfn, 6, 1, &status);
	if ((status & 0x80) == 0)
		resv->fast_b2b = 0;
	if ((status & 0x20) == 0)
		resv->cap_66mhz = 0;
	devsel = (status >> 9) & 3;
	if (resv->devsel < devsel)
		resv->devsel = devsel;
	PCI_read_config8(bus, devfn, 0x3e, 1, &v);
	dev->min_gnt = v;
	PCI_read_config8(bus, devfn, 0x3f, 1, &v);
	dev->max_lat = v;
	if (dev->min_gnt || dev->max_lat) {
		if (dev->min_gnt && dev->min_gnt > resv->min_gnt)
			resv->min_gnt = dev->min_gnt;
		if (dev->max_lat && dev->max_lat < resv->max_lat)
			resv->max_lat = dev->max_lat;
		resv->bandwidth -= dev->min_gnt * 132000000 / (dev->min_gnt + dev->max_lat);
		if (pci_verbose)
			pci_slogf(SLOGC_PCI, _SLOG_INFO, "Min_Gnt = 0x%x - Max_Lat = 0x%x - Bandwidth = 0x%x", dev->min_gnt,
			    dev->max_lat, resv->bandwidth);
	}
	PCI_read_config16(bus, devfn, 6, 1, &status);
	if (status & 0x10) {
		if (scan_caps(bus, devfn, dev) != 0)
			return -1;
	}
	if (cls == 0xb0000)
		return 0;
	if ((hdr & 0x7f) || (cls == 0x60000 && sub != 0x500 && (pci_force_other == 0 || sub != 0x8000)))
		return 0;
	if (cls == 0x60000 && sub == 0x8000)
		pci_slogf(SLOGC_PCI, _SLOG_INFO, "Forcing enumeration of bridge type OTHER : %d", bus);
	scan_windows(bus, devfn, dev);
	PCI_read_config32(bus, devfn, 0x2c, 1, &dw);
	dev->subvendor = dw;
	dev->subdevice = dw >> 16;
	if (b->dev->class == 0x60700) {
		v = dev->irq = b->dev->irq;
		PCI_write_config8(bus, devfn, 0x3c, 1, &v);
	}
	PCI_read_config8(bus, devfn, 0x3d, 1, &v);
	if (v == 0) {
		dev->irq = -1;
		dev->r11a = 0;
	} else {
		dev->r11a = v;
		PCI_read_config8(bus, devfn, 0x3c, 1, &v);
		dev->irq = v == 0xff ? -1 : v;
		if (v != 0xff) {
			rsrc_alloc_t rsrc;

			memset(&rsrc, 0, sizeof(rsrc));
			rsrc.flags = RSRCDBMGR_IRQ | RSRCDBMGR_FLAG_RSVP;
			rsrc.end = v;
			rsrc.start = v;
			if (pci_verbose > 2)
				pci_slogf(SLOGC_PCI, _SLOG_INFO, "reserve IRQ %lld", rsrc.start);
			if (rsrcdbmgr_create(&rsrc, 1) != 0)
				pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: Unable to reserve IRQ %d", __FUNCTION__, v);
		}
	}
	PCI_read_config8(bus, devfn, 0xd, 1, &v);
	if (v == 0 || v > 64) {
		v = 32;
		PCI_write_config8(bus, devfn, 0xd, 1, &v);
	}
	return 0;
}
