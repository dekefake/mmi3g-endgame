#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/neutrino.h>
#include "flash.h"
#include "slogcode.h"

#define FILE_NAME "Flashio_iface.c"
#define FLASH_DEVICE "/dev/fs0"

extern unsigned char *flashBase __asm__("d_0804b604");
extern volatile unsigned short *flashDst __asm__("d_0804b5d4");
extern unsigned short *src16 __asm__("d_0804b5dc");
extern unsigned short val16 __asm__("d_0804b5fc");
extern unsigned *src32 __asm__("d_0804b5e8");
extern unsigned val32 __asm__("d_0804b5f0");

#define FLASH16(offset) (*(volatile unsigned short *)(flashBase + (offset)))
#define FLASH32(offset) (*(volatile unsigned *)(flashBase + (offset)))
#define DST32 (*(volatile unsigned **)&flashDst)

int flashRawIo(int dev, int function, unsigned arg0, unsigned arg1, unsigned arg2)
{
    char command[80];
    unsigned char *dst = NULL;
    unsigned char *src = NULL;
    unsigned i = 0, count = 0, retries = 0, addr = 0, size = 0;
    size_t written = 0;
    size_t nread = 0;
    int status = 0;
    int result = 0;
    FILE *fp = NULL;

    flashError = FLASHIO_FAILED;
    switch (function) {
    case FLASH_READ:
        if (verbose > 2)
            printf("** FlashRawio: read \n");
        break;
    case FLASH_WRITE:
        if (verbose > 2)
            printf("** FlashRawio: write \n");
        break;
    case FLASH_ERASE:
        if (verbose > 2)
            printf("** FlashRawio: erase \n");
        break;
    default:
        if (verbose > 2)
            printf("** FlashRawio: undefined function \n");
        return 1;
    }
    if (verbose > 2)
        printf("** FlashRawio: arg0 = %08X \n", arg0);
    if (verbose > 2)
        printf("** FlashRawio: arg1 = %08X \n", arg1);
    if (verbose > 2)
        printf("** FlashRawio: arg2 = %08X \n", arg2);
    if (accessMode != ACCESS_DIRECT) {
        if (verbose > 2)
            printf("** FlashRawio: access to flash via ffs \n");
        switch (function) {
        case FLASH_READ:
            if (arg2 == 0) {
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo value '0' given in argument for Dst-Pointer [%s:%d]",
                      FILE_NAME, 223);
                return 1;
            }
            dst = (unsigned char *)arg2;
            fp = fopen(FLASH_DEVICE, "rb");
            if (fp == NULL) {
                flashError = FLASHIO_OPEN_FAILED;
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fopen...ffs missing: err=%d: %s  [%s:%d]", errno,
                      strerror(errno), FILE_NAME, 236);
                return 1;
            }
            status = fseek(fp, arg0, SEEK_SET);
            if (status != 0) {
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fseek...: err=%d: %s  [%s:%d]", errno, strerror(errno),
                      FILE_NAME, 246);
                return 1;
            }
            nread = fread(dst, 1, arg1, fp);
            if (nread != arg1) {
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fread...: err=%d: %s  [" FILE_NAME ":%d]", errno,
                      strerror(errno), 256);
                return 1;
            }
            status = fclose(fp);
            if (status != 0) {
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fclose...: err=%d: %s  [%s:%d]", errno, strerror(errno),
                      FILE_NAME, 266);
                return 1;
            }
            flashError = 0;
            return 0;
        case FLASH_WRITE:
            if (arg2 == 0) {
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo value '0' given in argument for Dst-Pointer [%s:%d]",
                      FILE_NAME, 284);
                return 1;
            }
            src = (unsigned char *)arg2;
            fp = fopen(FLASH_DEVICE, "rb+");
            if (fp == NULL) {
                flashError = FLASHIO_OPEN_FAILED;
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fopen...ffs missing: err=%d: %s  [%s:%d]", errno,
                      strerror(errno), FILE_NAME, 297);
                return 1;
            }
            status = fseek(fp, arg0, SEEK_SET);
            if (status != 0) {
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fseek...: err=%d: %s  [%s:%d]", errno, strerror(errno),
                      FILE_NAME, 307);
                return 1;
            }
            status = fseek(fp, 0, SEEK_CUR);
            if (status != 0) {
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fseek...: err=%d: %s  [%s:%d]", errno, strerror(errno),
                      FILE_NAME, 319);
                return 1;
            }
            written = fwrite(src, 1, arg1, fp);
            if (written != arg1) {
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fwrite...: err=%d: %s  [%s:%d]", errno, strerror(errno),
                      FILE_NAME, 329);
                return 1;
            }
            status = fclose(fp);
            if (status != 0) {
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fclose...: err=%d: %s  [%s:%d]", errno, strerror(errno),
                      FILE_NAME, 339);
                return 1;
            }
            flashError = 0;
            return 0;
        case FLASH_ERASE:
            fp = fopen(FLASH_DEVICE, "rb+");
            if (fp == NULL) {
                flashError = FLASHIO_OPEN_FAILED;
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fopen...ffs missing: err=%d: %s  [%s:%d]", errno,
                      strerror(errno), FILE_NAME, 362);
                return 1;
            }
            status = fclose(fp);
            if (status != 0) {
                slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fclose...: err=%d: %s  [%s:%d]", errno, strerror(errno),
                      FILE_NAME, 370);
                return 1;
            }
            flashError = 0;
            size = sectorSize;
            addr = size * arg0;
            for (i = 0; i < arg1; i++) {
                addr += sectorSize * i;
                if (addr > flashSize - 1) {
                    slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo illegal sector (0x%08X) for erase  [%s:%d]", addr,
                          FILE_NAME, 387);
                    return 1;
                }
                sprintf(command, "flashctl -p /dev/fs0 -e -o 0x%08X -l 0x%08X", addr, size);
                if (verbose > 2)
                    printf("** FlashFileIo: created command line for flash erase with system(..)l\n");
                if (verbose > 2)
                    printf("               %s \n", command);
                result = system(command);
                if (result != 0) {
                    slogf(SLOG_ERROR, TRACE_ERROR,
                          "** FlashFileIo secerase...no success with flashctl: err=%d: %s  [%s:%d]", errno,
                          strerror(errno), FILE_NAME, 405);
                    return 1;
                }
                if (verbose > 2)
                    printf("** FlashFileIo: result of running system command is %d\n", 0);
                if (verbose > 2)
                    printf("** FlashFileIo: sector erase -> test if sector is empty now: \n");
                dst = malloc(sectorSize);
                if (dst == NULL) {
                    slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo secerase...error alloc mem: err=%d: %s  [%s:%d]",
                          errno, strerror(errno), FILE_NAME, 427);
                    return 1;
                }
                fp = fopen(FLASH_DEVICE, "rb+");
                if (fp == NULL) {
                    flashError = FLASHIO_OPEN_FAILED;
                    slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fopen...: err=%d: %s  [%s:%d]", errno,
                          strerror(errno), FILE_NAME, 436);
                    free(dst);
                    return 1;
                }
                status = fseek(fp, addr, SEEK_SET);
                if (status != 0) {
                    slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fseek...: err=%d: %s  [%s:%d]", errno,
                          strerror(errno), FILE_NAME, 444);
                    free(dst);
                    return 1;
                }
                nread = fread(dst, 1, sectorSize, fp);
                if (nread != size) {
                    slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fread...: err=%d: %s  [%s:%d]", errno,
                          strerror(errno), FILE_NAME, 452);
                    free(dst);
                    return 1;
                }
                status = fclose(fp);
                if (status != 0) {
                    slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo close...: err=%d: %s  [%s:%d]", errno,
                          strerror(errno), FILE_NAME, 460);
                    free(dst);
                    return 1;
                }
                for (i = 0; i < sectorSize; i++) {
                    if (dst[i] != 0xff) {
                        slogf(SLOG_ERROR, TRACE_ERROR,
                              "** FlashFileIo secearse...: flash addr %08X not empty [%s:%d]", addr + i,
                              FILE_NAME, 470);
                        free(dst);
                        return 1;
                    }
                }
            }
            if (verbose > 2)
                printf("** FlashFileIo: erase of selected sectors successful\n");
            free(dst);
            flashError = 0;
            return 0;
        default:
            slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo...: call with wrong fct-no [%s:%d]", FILE_NAME, 490);
            return 1;
        }
    }
    if (verbose > 2)
        printf("** FlashRawio: direct access to flash \n");
    fp = fopen(FLASH_DEVICE, "wb+");
    if (verbose > 2)
        printf("** result of fopendev/fs0 = %08X \n", fp);
    if (fp != NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR,
              "** FlashRawio: test fopen...ffs running direct access denied: err=%d: %s  [%s:%d]", errno,
              strerror(errno), FILE_NAME, 518);
        flashError = FLASHIO_DENIED;
        status = fclose(fp);
        if (status != 0) {
            slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo fclose...: err=%d: %s  [%s:%d]", errno, strerror(errno),
                  FILE_NAME, 526);
            return 1;
        }
        return 1;
    }
    if (flashMapped == 0) {
        if (verbose > 2)
            printf("** FlashRawio: map flash for direct access \n");
        if (ThreadCtl(_NTO_TCTL_IO, 0) != 0) {
            slogf(SLOG_ERROR, TRACE_ERROR, "** FlashRawio: ...failed to get IO priority: err=%d: %s  [%s:%d]", errno,
                  strerror(errno), FILE_NAME, 544);
            return 1;
        }
        flashBase = mmap_device_memory(0, flashSize, PROT_READ | PROT_WRITE | PROT_NOCACHE, MAP_SHARED | MAP_PHYS, 0);
        if (flashBase == MAP_FAILED) {
            slogf(SLOG_ERROR, TRACE_ERROR, "** FlashRawio: ...map device memory failed: err=%d: %s  [%s:%d]", errno,
                  strerror(errno), FILE_NAME, 556);
            return 1;
        }
        flashMapped = 1;
        if (verbose > 2)
            printf("** FlashRawio: Flah mapped at (flash_base_direct) %08X \n", flashBase);
    }
    switch (function) {
    case FLASH_READ:
        src = flashBase + arg0;
        dst = (unsigned char *)arg2;
        if (src == NULL) {
            slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo generated NULL-Pointer for Src [%s:%d]", FILE_NAME, 586);
            return 1;
        }
        if (dst == NULL) {
            slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo generated NULL-Pointer for Dst [%s:%d]", FILE_NAME, 592);
            return 1;
        }
        for (i = 0; i < arg1; i++)
            *dst++ = *src++;
        flashError = 0;
        return 0;
    case FLASH_WRITE:
        if (dataWidth == 16) {
            flashDst = (volatile unsigned short *)(flashBase + arg0);
            src16 = (unsigned short *)arg2;
            for (count = 0; count < arg1 / 2; count++) {
                FLASH16(0xaaaa) = 0xaa;
                FLASH16(0x5554) = 0x55;
                FLASH16(0xaaaa) = 0xa0;
val16 = *src16;
*flashDst = val16;
i = 0;
retries = 0;
while (*flashDst != val16 && retries < 3) {
if (i++ > 3000) {
i = 0;
retries++;
*flashDst = val16;
}
if (retries > 2) {
slogf(SLOG_ERROR, TRACE_ERROR, "** FlashRawio: flashwr_err [%s:%d]", FILE_NAME, 640);
return 1;
}
}
                src16++;
                flashDst++;
            }
            flashError = 0;
            return 0;
        } else if (dataWidth == 32) {
            DST32 = (volatile unsigned *)(flashBase + arg0);
            src32 = (unsigned *)arg2;
            for (count = 0; count < arg1 / 4; count++) {
                FLASH32(0x15554) = 0xaa00aa;
                FLASH32(0xaaa8) = 0x550055;
                FLASH32(0x15554) = 0xa000a0;
val32 = *src32;
*DST32 = val32;
i = 0;
retries = 0;
while (*DST32 != val32 && retries < 3) {
if (i++ > 3000) {
i = 0;
retries++;
*DST32 = val32;
}
if (retries > 2) {
slogf(SLOG_ERROR, TRACE_ERROR, "** FlashRawio: flashwr_err [%s:%d]", FILE_NAME, 682);
return 1;
}
}
                src32++;
                DST32++;
            }
            flashError = 0;
            return 0;
        } else {
            slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo illegal data width given  [%s:%d]", FILE_NAME, 697);
            return 1;
        }
    case FLASH_ERASE:
        if (dataWidth == 16) {
            addr = sectorSize * arg0;
            for (i = 0; i < arg1; i++) {
                addr += sectorSize * i;
                if (addr > flashSize - 1)
                    break;
                addr &= 0xfffffff;
                if (verbose > 2)
                    printf("** FlashRawio: Sector 0x%08X erasing... \n", addr);
                FLASH16(0xaaaa) = 0xaa;
                FLASH16(0x5554) = 0x55;
                FLASH16(0xaaaa) = 0x80;
                FLASH16(0xaaaa) = 0xaa;
                FLASH16(0x5554) = 0x55;
                FLASH16(addr) = 0x30;
                flashDst = (volatile unsigned short *)(flashBase + addr);
                count = 200000;
                while (*flashDst != 0xffff) {
                    delay(50);
                    if (--count == 0) {
                        slogf(SLOG_ERROR, TRACE_ERROR, "** FlashRawio: timeout sector erase [%s:%d]", FILE_NAME, 742);
                        return 1;
                    }
                }
                src = flashBase + addr;
                for (i = 0; i < sectorSize; i++) {
                    if (*src != 0xff) {
                        slogf(SLOG_ERROR, TRACE_ERROR, "** FlashRawio: flash sec not empty after erase [%s:%d]",
                              FILE_NAME, 756);
                        return 1;
                    }
                }
                if (verbose > 2)
                    printf("** FlashRawio: sector erase successfull \n");
            }
            flashError = 0;
            return 0;
        } else if (dataWidth == 32) {
            addr = sectorSize * arg0;
            for (i = 0; i < arg1; i++) {
                addr += sectorSize * i;
                if (addr > flashSize - 1)
                    break;
                addr &= 0xfffffff;
                if (verbose > 2)
                    printf("** FlashRawio: Sector 0x%08X erasing... \n", addr);
                FLASH32(0x15554) = 0xaa00aa;
                FLASH32(0xaaa8) = 0x550055;
                FLASH32(0x15554) = 0x800080;
                FLASH32(0x15554) = 0xaa00aa;
                FLASH32(0xaaa8) = 0x550055;
                FLASH32(addr) = 0x300030;
                DST32 = (volatile unsigned *)(flashBase + addr);
                count = 200000;
                while (*DST32 != 0xffffffff) {
                    delay(50);
                    if (--count == 0) {
                        slogf(SLOG_ERROR, TRACE_ERROR, "** FlashRawio: timeout sector erase [%s:%d]", FILE_NAME, 805);
                        return 1;
                    }
                }
                src = flashBase + addr;
                for (i = 0; i < sectorSize; i++) {
                    if (*src != 0xff) {
                        slogf(SLOG_ERROR, TRACE_ERROR, "** FlashRawio: flash sec not empty after erase [%s:%d]",
                              FILE_NAME, 819);
                        return 1;
                    }
                }
                if (verbose > 2)
                    printf("** FlashRawio: sector erase successfull \n");
            }
            flashError = 0;
            return 0;
        } else {
            slogf(SLOG_ERROR, TRACE_ERROR, "** FlashFileIo illegal data width given  [%s:%d]", FILE_NAME, 833);
            return 1;
        }
    default:
        slogf(SLOG_ERROR, TRACE_ERROR, "** FlashRawio: call with wrong fct-no [%s:%d]", FILE_NAME, 844);
        return 1;
    }
}
