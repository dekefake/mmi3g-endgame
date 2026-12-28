#ifndef DISPUTIL_H
#define DISPUTIL_H

#include <stddef.h>

#define DISP_BUS_PCI 0x1

#define DISP_SURFACE_PAGE_ALIGNED 0x400
#define DISP_SURFACE_RECT 0x40000
#define DISP_SURFACE_STRIDE_ALIGNED 0x80000
#define DISP_SURFACE_EXTERNAL 0x8000000
#define DISP_SURFACE_FLAG_MASK 0xffffff
#define DISP_FORMAT_BPP(format) (((format) + 0x7000000) >> 27)

typedef struct disp_adapter disp_adapter_t;
typedef struct disp_vm_pool disp_vm_pool_t;

typedef struct disp_surface {
    int size;
    unsigned format;
    unsigned offset;
    char *vidptr;
    unsigned long long paddr;
    int stride;
    unsigned flags;
    int width;
    int height;
    int reserved28[2];
    disp_adapter_t *adapter;
    int reserved34[9];
} disp_surface_t;

struct disp_adapter {
    int reserved0;
    void *ctx;
    void *fpga;
    disp_vm_pool_t *pool;
    char pad010[0x4];
    struct fpga *vcapExt;
    int (*callback)(void *arg, int event, void *data);
    void *callbackArg;
    volatile unsigned *vsyncCount;
    char pad024[0x10];
    int irq;
    char pad038[0x8];
    unsigned busType;
    int reserved44;
    int pciHandle;
    void *pciDevice;
    unsigned short pciVendorId;
    unsigned short pciDeviceId;
    unsigned short pciIndex;
    char pad056[0x2];
    struct pci_dev_info *pciInfo;
    char pad05c[0x4];
    unsigned long long baseAddr[6];
    unsigned long long apertureSize[6];
    int cachelineAlign;
    char pad0c4[0xc];
    struct fpga *external;
    char pad0d4[0xc];
    unsigned vramSize;
    char pad0e4[0x8];
    int irqPriority;
};

void disp_perror(disp_adapter_t *adapter, const char *what);
void disp_printf(disp_adapter_t *adapter, const char *format, ...);
int disp_register_adapter(disp_adapter_t *adapter);
int disp_unregister_adapter(disp_adapter_t *adapter);
void disp_wait_condition(disp_adapter_t *adapter, int (*check)(disp_adapter_t *adapter, void *arg), void *arg);
void *disp_get_rom_image(disp_adapter_t *adapter, int codeType, int *size, int baseIndex, int mapOffset);
void disp_delay(unsigned msecs);
void disp_usecspin(unsigned usecs);
int disp_usecspin_init(void);

void *disp_mmap_device_memory(unsigned long long paddr, size_t size, int prot, int flags);
unsigned disp_mmap_device_io(size_t size, unsigned long long paddr);
void disp_munmap_device_memory(void *addr, size_t size);
void disp_munmap_device_io(unsigned addr, size_t size);
unsigned long long disp_phys_addr(void *addr);
void *disp_getmem(int size, int prot, int flags);
void disp_freemem(void *addr, int size);

int disp_pci_info(unsigned *lastBus, unsigned *version, unsigned *hardware);
int disp_pci_init(disp_adapter_t *adapter, unsigned flags);
int disp_pci_shutdown(disp_adapter_t *adapter);
int disp_pci_read_config(disp_adapter_t *adapter, unsigned offset, unsigned count, size_t size, void *data);
int disp_pci_write_config(disp_adapter_t *adapter, unsigned offset, unsigned count, size_t size, void *data);
int disp_pci_dev_find(unsigned deviceId, unsigned vendorId, unsigned index, unsigned *bus, unsigned *devfunc);
int disp_pci_dev_read_config(unsigned bus, unsigned devfunc, unsigned offset, unsigned count, size_t size,
                             void *data);
int disp_pci_dev_write_config(unsigned bus, unsigned devfunc, unsigned offset, unsigned count, size_t size,
                              void *data);
void *disp_pci_get_rom_image(disp_adapter_t *adapter, int codeType, int *size, int baseIndex, int mapOffset);

disp_vm_pool_t *disp_vm_create_pool(disp_adapter_t *adapter, disp_surface_t *surface, int align);
disp_vm_pool_t *disp_vm_create_pool_with_zones(disp_adapter_t *adapter, disp_surface_t *surface, int align,
                                               int zoneCount, int *zoneSizes);
int disp_vm_destroy_pool(disp_adapter_t *adapter, disp_vm_pool_t *pool);
disp_surface_t *disp_vm_alloc_surface(disp_vm_pool_t *pool, int width, int height, unsigned stride, unsigned format,
                                      unsigned flags);
int disp_vm_free_surface(disp_adapter_t *adapter, disp_surface_t *surface);
unsigned long disp_vm_mem_avail(disp_vm_pool_t *pool, unsigned flags);
int disp_vm_alloc_surface_external(disp_adapter_t *adapter, int width, int height, unsigned flags);
int disp_vm_free_surface_external(disp_adapter_t *adapter, disp_surface_t *surface);

#endif
