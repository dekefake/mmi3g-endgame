#include "disputil.h"

#include <devctl.h>
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/dcmd_chr.h>
#include <sys/neutrino.h>
#include <sys/slog.h>
#include <sys/slogcodes.h>
#include <unistd.h>

#define CONSOLE_SWITCH 0x8000
#define CONSOLE_GRAPHICS 0x800

void disp_perror(disp_adapter_t *adapter, const char *what)
{
    slogf(_SLOGC_GRAPHICS, _SLOG_ERROR, "%s: %s", what, strerror(errno));
}

void disp_printf(disp_adapter_t *adapter, const char *format, ...)
{
    va_list args;

    va_start(args, format);
    vslogf(_SLOGC_GRAPHICS, _SLOG_DEBUG1, format, args);
    va_end(args);
}

static void set_console_mode(disp_adapter_t *adapter, int graphics)
{
    int fd;
    int data;

    fd = open("/dev/con1", O_RDWR);
    if (fd == -1)
        return;
    data = graphics ? CONSOLE_SWITCH | CONSOLE_GRAPHICS : CONSOLE_SWITCH;
    devctl(fd, DCMD_CHR_SERCTL, &data, sizeof(data), NULL);
    close(fd);
}

int disp_register_adapter(disp_adapter_t *adapter)
{
    if (ThreadCtl(_NTO_TCTL_IO, 0) == -1) {
        perror("ThreadCtl");
        return -1;
    }
    disp_usecspin_init();
    adapter->pciHandle = -1;
    set_console_mode(adapter, 1);
    return 0;
}

int disp_unregister_adapter(disp_adapter_t *adapter)
{
    set_console_mode(adapter, 0);
    if (adapter->pciInfo)
        free(adapter->pciInfo);
    return 0;
}

void disp_wait_condition(disp_adapter_t *adapter, int (*check)(disp_adapter_t *adapter, void *arg), void *arg)
{
    while (!check(adapter, arg))
        ;
}

void *disp_get_rom_image(disp_adapter_t *adapter, int codeType, int *size, int baseIndex, int mapOffset)
{
    void *image;

    if (adapter->busType & 3) {
        image = disp_pci_get_rom_image(adapter, codeType, size, baseIndex, mapOffset);
        if (image)
            return image;
    }
    return NULL;
}
