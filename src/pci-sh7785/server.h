#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <sys/slog.h>

#define SLOGC_PCI 17

struct pci_resv {
    uint8_t min_gnt;
    uint8_t max_lat;
    uint8_t devsel;
    uint8_t fast_b2b;
    uint8_t r04;
    uint8_t cap_66mhz;
    uint8_t r06;
    uint8_t ndevs;
    int bandwidth;
    uint8_t bus;
    uint8_t r0d;
    uint16_t r0e;
};

struct pci_bus {
    struct pci_bus *child;
    struct pci_bus *parent;
    struct pci_bus *next;
    struct pci_devinfo *dev;
    uint8_t pri;
    uint8_t bus;
    uint8_t sub;
    uint8_t r13[5];
    uint64_t io_size;
    uint64_t mem_size;
    uint64_t pmem_size;
    uint64_t mem_base;
    uint64_t mem_limit;
    uint64_t io_base;
    uint64_t io_limit;
    uint64_t pmem_base;
    uint64_t pmem_limit;
    char name[8];
    struct pci_resv *resv;
    int r6c;
};

struct pci_bridge {
    struct pci_bridge *next;
    uint8_t pri;
    uint8_t devfn;
    uint8_t sec;
    uint8_t sub;
    uint32_t class;
};

extern int pci_slogf(int code, int severity, const char *fmt, ...);
extern struct pci_bus *find_bus(uint8_t bus);

extern int pci_verbose;
extern struct pci_bridge *pci_bridges;
extern struct pci_bus *pci_root;
extern uint8_t pci_last_bus;
extern uint8_t pci_max_bus;
extern const struct pci_resv pci_resv_default;
extern char pci_rsrc_name[];
extern int make_name(unsigned flags, uint8_t bus);
extern uint64_t pci_mem_base;
extern uint64_t pci_mem_limit;
extern uint64_t pci_io_base;
extern uint64_t pci_io_limit;

struct pci_res {
    uint64_t addr;
    uint64_t size;
    unsigned flags;
};
struct pci_devinfo {
    struct pci_devinfo *next;
    struct pci_bus *parent;
    uint8_t bus;
    uint8_t devfn;
    uint8_t hdr_type;
    uint8_t r0b;
    uint32_t irq;
    uint16_t vendor;
    uint16_t device;
    uint16_t subvendor;
    uint16_t subdevice;
    uint32_t class;
    uint32_t r1c;
    struct pci_res res[6];
    struct pci_res rom;
    struct pci_res mem_window;
    struct pci_res pmem_window;
    struct pci_res io_window;
    uint32_t r110;
    uint8_t attach;
    uint8_t r115;
    uint8_t min_gnt;
    uint8_t max_lat;
    uint8_t revision;
    uint8_t r119;
    uint8_t r11a;
    uint8_t r11b;
    uint8_t r11c;
    uint8_t pm_cap;
    uint16_t pm_ctl;
};

extern const char s_failed[];
extern const char s_header_type[];

struct pci_hw_funcs {
    void *r00;
    int (*init)(const char *opts, void **hdl);
    int (*shutdown)(void *hdl);
    void *r0c;
    int (*read)(void *hdl, uint8_t bus, uint8_t devfn, unsigned offset, unsigned count, void *buf);
    int (*write)(void *hdl, uint8_t bus, uint8_t devfn, unsigned offset, unsigned count, uint32_t val);
    void *r18[3];
    int (*xlate)(void *hdl, uint64_t addr, uint64_t *out, unsigned flags);
};

struct pci_hw {
    const struct pci_hw_funcs *funcs;
    void *handle;
    struct pci_hw *next;
};

struct pci_window {
    uint64_t start;
    uint64_t end;
    uint64_t r10[2];
};


extern struct pci_devinfo *pci_devices;

struct pci_ocb {
    uint8_t r00[0x18];
    int ndevs;
    int nattach;
    struct pci_devinfo *devs[20];
};

extern struct pci_hw *pci_hw;
extern void *pci_hw_handle;
extern int pci_nwindows;
extern struct pci_window *pci_windows;
extern uint64_t pci_io_alloc_base;
extern uint64_t pci_io_alloc_limit;

extern int PCI_read_config8(uint8_t bus, uint8_t devfn, unsigned offset, unsigned count, void *buf);
extern int PCI_read_config16(uint8_t bus, uint8_t devfn, unsigned offset, unsigned count, void *buf);
extern int PCI_read_config32(uint8_t bus, uint8_t devfn, unsigned offset, unsigned count, void *buf);
extern int PCI_write_config8(uint8_t bus, uint8_t devfn, unsigned offset, unsigned count, const void *buf);
extern int PCI_write_config16(uint8_t bus, uint8_t devfn, unsigned offset, unsigned count, const void *buf);
extern int PCI_write_config32(uint8_t bus, uint8_t devfn, unsigned offset, unsigned count, const void *buf);
extern struct pci_bus *alloc_bus(uint8_t pri, uint8_t sec);
extern int reserve_resource(uint64_t start, uint64_t end, unsigned flags, uint8_t bus);
extern int check_range(uint64_t addr, uint64_t size, unsigned flags, uint8_t bus);
