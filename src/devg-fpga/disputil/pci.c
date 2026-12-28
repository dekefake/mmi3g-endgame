#include "disputil.h"

#include <errno.h>
#include <hw/pci.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/rsrcdbmgr.h>

#define PCI_ATTACH_IRQ 0x10000
#define PCI_ATTACH_ROM 0x20000
#define PCI_BASE_COUNT 6
#define PCI_REG_BASE(index) (0x10 + (index) * 4)
#define PCI_REG_ROM 0x30
#define PCI_REG_IRQ_LINE 0x3c
#define PCI_REG_IRQ_PIN 0x3d
#define ROM_PROT (PROT_READ | PROT_WRITE | PROT_NOCACHE)

int disp_pci_info(unsigned *lastBus, unsigned *version, unsigned *hardware)
{
    return pci_present(lastBus, version, hardware);
}

int disp_pci_init(disp_adapter_t *adapter, unsigned flags)
{
    struct pci_dev_info *info;
    unsigned char line;
    int error;
    int i;

    if (disp_pci_info(NULL, NULL, NULL) == -1) {
        if ((adapter->pciHandle = pci_attach(0)) == -1) {
            disp_printf(adapter, "PCI attach failed!");
            return -1;
        }
    }
    if (disp_pci_info(NULL, NULL, NULL) == -1) {
        errno = ENODEV;
        return -1;
    }
    if (adapter->pciVendorId != 0xffff && adapter->pciVendorId != 0) {
        adapter->pciInfo = info = malloc(sizeof(*info));
        if (!info)
            return -1;
        memset(info, 0, sizeof(*info));
        info->VendorId = adapter->pciVendorId;
        info->DeviceId = adapter->pciDeviceId;
        flags |= PCI_SHARE;
        adapter->pciDevice = pci_attach_device(NULL, flags, adapter->pciIndex, info);
        if (!adapter->pciDevice) {
            disp_perror(adapter, "pci_attach_device (0)");
            adapter->pciDevice = pci_attach_device(NULL, flags & ~PCI_ATTACH_IRQ, adapter->pciIndex, info);
            if (!adapter->pciDevice) {
                error = errno;
                disp_printf(adapter, "PCI attach device failed!");
                goto fail;
            }
            disp_printf(adapter, "warning: could not get an IRQ");
        }
        disp_printf(adapter, "pci_init: found PCI device %x:%x", adapter->pciVendorId, adapter->pciDeviceId);
        adapter->busType = DISP_BUS_PCI;
        for (i = 0; i < PCI_BASE_COUNT; i++) {
            if (info->BaseAddressSize[i]) {
                unsigned long long base = info->CpuBaseAddress[i] & ~0xfULL;
                unsigned long long size = info->BaseAddressSize[i];

                if (base != base / size * size) {
                    disp_printf(adapter, "Base address %d not aligned! %x, %x", i, (unsigned)info->CpuBaseAddress[i],
                                info->BaseAddressSize[i]);
                    error = ENXIO;
                    goto fail;
                }
            }
            adapter->baseAddr[i] = info->CpuBaseAddress[i];
            adapter->apertureSize[i] = info->BaseAddressSize[i];
        }
        pci_read_config(adapter->pciDevice, PCI_REG_IRQ_PIN, 1, 1, &line);
        if (line)
            pci_read_config(adapter->pciDevice, PCI_REG_IRQ_LINE, 1, 1, &line);
        if (line != 0xff)
            adapter->irq = line;
        else
            adapter->irq = -1;
    }
    return 0;

fail:
    pci_detach(adapter->pciHandle);
    free(info);
    adapter->pciInfo = NULL;
    errno = error;
    return -1;
}

int disp_pci_shutdown(disp_adapter_t *adapter)
{
    int status = 0;

    if (adapter->pciDevice) {
        pci_detach_device(adapter->pciDevice);
        status = pci_detach_device(adapter->pciDevice);
        if (adapter->irq)
            status = pci_detach_device(adapter->pciDevice);
        adapter->pciDevice = NULL;
    }
    if (adapter->pciHandle > 0) {
        pci_detach(adapter->pciHandle);
        adapter->pciHandle = -1;
    }
    return status;
}

int disp_pci_read_config(disp_adapter_t *adapter, unsigned offset, unsigned count, size_t size, void *data)
{
    return pci_read_config(adapter->pciDevice, offset, count, size, data);
}

int disp_pci_write_config(disp_adapter_t *adapter, unsigned offset, unsigned count, size_t size, void *data)
{
    return pci_write_config(adapter->pciDevice, offset, count, size, data);
}

int disp_pci_dev_find(unsigned deviceId, unsigned vendorId, unsigned index, unsigned *bus, unsigned *devfunc)
{
    return pci_find_device(deviceId, vendorId, index, bus, devfunc);
}

int disp_pci_dev_read_config(unsigned bus, unsigned devfunc, unsigned offset, unsigned count, size_t size,
                             void *data)
{
    return pci_read_config_bus(bus, devfunc, offset, count, size, data);
}

int disp_pci_dev_write_config(unsigned bus, unsigned devfunc, unsigned offset, unsigned count, size_t size,
                              void *data)
{
    return pci_write_config_bus(bus, devfunc, offset, count, size, data);
}

void *disp_pci_get_rom_image(disp_adapter_t *adapter, int codeType, int *size, int baseIndex, int mapOffset)
{
    rsrc_request_t request;
    unsigned romBase;
    int romSize;
    unsigned base;
    int baseSize;
    unsigned newBase;
    void *image = NULL;
    int noBase = 0;
    unsigned char *rom;
    unsigned char *header;
    unsigned char *pcir;
    int length;
    int i;

    disp_pci_read_config(adapter, PCI_REG_ROM, 1, 4, &romBase);
    romSize = 0xfffffc00;
    disp_pci_write_config(adapter, PCI_REG_ROM, 1, 4, &romSize);
    disp_pci_read_config(adapter, PCI_REG_ROM, 1, 4, &romSize);
    romSize = ~romSize + 1;
    disp_pci_write_config(adapter, PCI_REG_ROM, 1, 4, &romBase);

    for (i = 0; i < PCI_BASE_COUNT; i++) {
        baseSize = 0xfffffc00;
        disp_pci_read_config(adapter, PCI_REG_BASE(baseIndex), 1, 4, &base);
        if (!(base & 1)) {
            disp_pci_write_config(adapter, PCI_REG_BASE(baseIndex), 1, 4, &baseSize);
            disp_pci_read_config(adapter, PCI_REG_BASE(baseIndex), 1, 4, &baseSize);
            baseSize &= ~0xf;
            baseSize = ~baseSize + 1;
            if (baseSize >= romSize)
                break;
            disp_pci_write_config(adapter, PCI_REG_BASE(baseIndex), 1, 4, &base);
        }
        baseIndex = (baseIndex + 1) % PCI_BASE_COUNT;
    }
    if (i == PCI_BASE_COUNT)
        noBase = 1;

    memset(&request, 0, sizeof(request));
    request.align = baseSize;
    request.length = baseSize;
    request.flags = RSRCDBMGR_FLAG_TOPDOWN | RSRCDBMGR_FLAG_ALIGN | RSRCDBMGR_PCI_MEMORY;
    if (noBase || rsrcdbmgr_attach(&request, 1) == -1) {
        if (!pci_attach_device(adapter->pciDevice, PCI_ATTACH_ROM, adapter->pciIndex, adapter->pciInfo))
            return NULL;
        rom = disp_mmap_device_memory(adapter->pciInfo->CpuRom & ~1ULL, romSize, ROM_PROT, 0);
        request.length = -1;
    } else {
        newBase = base & 0xf;
        newBase |= request.start;
        disp_pci_write_config(adapter, PCI_REG_BASE(baseIndex), 1, 4, &newBase);
        romBase = ((base & ~0xf) + mapOffset) | 1;
        disp_pci_write_config(adapter, PCI_REG_ROM, 1, 4, &romBase);
        romBase &= ~0x7ff;
        rom = disp_mmap_device_memory(romBase + adapter->pciInfo->CpuMemTranslation, romSize, ROM_PROT, 0);
    }

    if (rom) {
        if (rom[0] == 0x55 && rom[1] == 0xaa) {
            header = rom;
            for (;;) {
                pcir = header + (header[24] | header[25] << 8);
                if (strncmp((char *)pcir, "PCIR", 4))
                    goto unmap;
                if (pcir[20] == codeType)
                    break;
                if (!(pcir[21] & 0x80))
                    header += *(unsigned short *)(header + 16);
            }
            if (header[0] == 0x55 && header[1] == 0xaa) {
                length = rom[2] * 512;
                image = malloc(length);
                if (image)
                    memcpy(image, rom, length);
                disp_munmap_device_memory(rom, romSize);
                if (size)
                    *size = length;
            }
        }
unmap:
        disp_munmap_device_memory(rom, romSize);
    }
    if (request.length != -1)
        rsrcdbmgr_detach(&request, 1);
    romBase = 0;
    disp_pci_write_config(adapter, PCI_REG_ROM, 1, 4, &romBase);
    disp_pci_write_config(adapter, PCI_REG_BASE(baseIndex), 1, 4, &base);
    return image;
}
