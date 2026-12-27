#include <stddef.h>
#include "device.h"
#include "sysregs.h"

int status_size = 0;
int status_len = 0;
void *status_buffer = NULL;
void *pci_handle = NULL;
device_t *devices = NULL;
device_t **device_list = NULL;
int verbose = 0;
int poweron = 0;
int foreground = 0;
const char *config_file = NULL;
void *dll_handle = NULL;
void *fpga_handle = NULL;
int num_devices = 0;
area_t *areas = NULL;
cpu_area_t *cpu_areas = NULL;
int dma_delay = -1;
int pci_server = -1;
pci_info_t pci_info;
