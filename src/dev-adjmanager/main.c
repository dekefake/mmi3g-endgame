#include <devctl.h>
#include <errno.h>
#include <libgen.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/dispatch.h>
#include <sys/iofunc.h>
#include <sys/neutrino.h>
#include "adjblock.h"
#include "adjinfo.h"
#include "flash.h"
#include "slogcode.h"
#include "uptime.h"
#include "version.h"
#include "util.h"

typedef struct {
    iofunc_attr_t attr;
    unsigned reserved[6];
} adj_attr_t;

static const char fileName[] = "dev-adjmanager.c";

unsigned *cache;
char cacheEnabled = 0;
int verboseCount = 0;
adj_info_t cachedInfo = { 0 };
adj_attr_t ioAttr = { { 0 } };
resmgr_connect_funcs_t connectFuncs = { 0 };
resmgr_io_funcs_t ioFuncs = { 0 };
char *progname = NULL;

int ioDevctl(resmgr_context_t *ctp, io_devctl_t *msg, RESMGR_OCB_T *ocb);

static void exitHandler(int signo)
{
    exit(0);
}

static inline void setAccessMode(unsigned *mode, unsigned value)
{
    *mode = value;
    if (value > ACCESS_DIRECT)
        *mode = ACCESS_FFS;
}

int devAdjGetInfo(adj_info_t *info, int useCache)
{
    unsigned start, length;
    int err;

    if (info == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s input parameter info given as null pointer [%s:%d] ", progname,
              fileName, 511);
        return -1;
    }
    if (cacheEnabled == 1 && useCache == 1) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s read adjinfo from cache ", progname);
        info->error = cachedInfo.error;
        info->start = cachedInfo.start;
        info->length = cachedInfo.length;
    } else {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s: read adjinfo from flash ", progname);
        setAccessMode(&accessMode, info->accessMode);
        err = 0;
        start = 0;
        length = 0;
        if (verbose > 0)
            printf("** DevAdj_GetInfo: executing DevAdj_GetInfo\n");
        err = bcGetAdjustInfo(&start, &length);
        info->error = err;
        info->start = start;
        info->length = length;
        if (info->error != 0) {
            if (flashError != 0) {
                info->error = flashError;
                slogf(SLOG_ERROR, TRACE_ERROR, "%s flashio_err in DevAdj_GetInfo [%s:%d] ", progname,
                      fileName, 556);
            } else {
                info->error = 2;
                slogf(SLOG_ERROR, TRACE_ERROR, "%s no adjinfo available in DevAdj_GetInfo [%s:%d] ", progname,
                      fileName, 562);
            }
            info->start = 0;
            info->length = 0;
            return -1;
        }
    }
    return 0;
}

int adjustCacheRead(int reread)
{
    unsigned start, length;

    if (reread == 1) {
        slogf(SLOG_TRACE, TRACE_DEBUG, "%s new read of adjust cache", progname);
        if (cache == NULL)
            free(cache);
    }
    cachedInfo.start = 0;
    cachedInfo.length = 0;
    cachedInfo.accessMode = accessMode;
    cachedInfo.error = -1;
    slogf(SLOG_TRACE, TRACE_DEBUG, "%s: adjust_cache_mode: 0x%08X, flash_access_mode:0x%08X", progname,
          cacheEnabled, accessMode);
    slogf(SLOG_TRACE, TRACE_DEBUG, "%s: flash_data_width:  0x%02X", progname, dataWidth);
    devAdjGetInfo(&cachedInfo, 0);
    if (cachedInfo.error != 0) {
        if (cachedInfo.error == 2) {
            slogf(SLOG_ERROR, TRACE_ERROR, "%s: no adjdata found to cache [%s:%d] ", progname,
                  fileName, 1359);
            return 0;
        }
        slogf(SLOG_ERROR, TRACE_ERROR, "%s: violation with flash acces mode [%s:%d] ", progname,
              fileName, 1365);
        return 1;
    }
    slogf(SLOG_TRACE, TRACE_DEBUG, "%s: adjblock found at: 0x%08X, len: 0x%08X, err: 0x%08X", progname,
          cachedInfo.start, cachedInfo.length, cachedInfo.error);
    start = cachedInfo.start - sizeof(adj_header_t);
    length = cachedInfo.length + sizeof(adj_header_t);
    cache = malloc(length);
    if (cache == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s: malloc for adjdata cache failed [%s:%d] ", progname,
              fileName, 1381);
        return 1;
    }
    if (flashRawIo(0, FLASH_READ, start, length, (unsigned)cache) != 0) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s: flashrd_err caching adj data [%s:%d] ", progname,
              fileName, 1389);
        return 1;
    }
    slogf(SLOG_TRACE, TRACE_DEBUG, "%s: adjust data cached sucessful", progname);
    return 0;
}

static int options(int argc, char **argv)
{
    int opt;

    flashMapped = 0;
    verboseCount = 0;
    if (argv == NULL)
        return 1;
    flashBaseAddr = 0;
    flashSize = 0;
    sectorSize = 0;
    dataWidth = 0;
    accessMode = 0;
    while ((opt = getopt(argc, argv, "f:s:b:d:m:cv")) != -1) {
        switch (opt) {
        case 'f':
            flashSize = atoh(optarg);
            break;
        case 's':
            sectorSize = atoh(optarg);
            break;
        case 'b':
            flashBaseAddr = atoh(optarg);
            break;
        case 'd':
            dataWidth = atoh(optarg);
            break;
        case 'm':
            accessMode = atoh(optarg);
            break;
        case 'c':
            cacheEnabled = 1;
            break;
        case 'v':
            verbose = ++verboseCount;
            break;
        }
    }
    if (flashSize == 0 || sectorSize == 0) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s flash- and/or sec-size [%s:%d] ", progname, fileName, 435);
        return 1;
    }
    if (dataWidth != 32 && dataWidth != 16) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s invalid value for flash data width [%s:%d] ", progname, fileName, 442);
        return 1;
    }
    if (accessMode > 1) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s inavlid value in option -m [%s:%d] ", progname, fileName, 449);
        return 1;
    }
    if (verbose > 0)
        printf("%s: flash size given:  0x%08X\n", argv[0], flashSize);
    if (verbose > 0)
        printf("%s: sector size given: 0x%08X\n", argv[0], sectorSize);
    if (verbose > 0)
        printf("%s: flash base given:  0x%08X\n", argv[0], flashBaseAddr);
    if (verbose > 0)
        printf("%s: flash data_width given:  0x%02X -> %02dBit\n", argv[0], dataWidth, dataWidth);
    if (verbose > 0)
        printf("%s: flash access_mode: 0x%08X\n", argv[0], accessMode);
    if (verbose > 0)
        printf("%s: debug level:       0x%08X\n", argv[0], verbose);
    return 0;
}

int main(int argc, char **argv)
{
    resmgr_attr_t attr;
    char text[256];
    dispatch_t *dpp;
    _Uint64t ms;
    dispatch_context_t *ctp;

    if (argv == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s argv given as null pointer [%s:%d] ", progname, fileName, 153);
        return 1;
    }
    progname = basename(argv[0]);
    slogf(SLOG_TRACE, TRACE_INFO, "%s: started, pid=%d", progname, getpid());
    slogf(SLOG_TRACE, TRACE_DEBUG, "%s: %s", progname, versionString(text, sizeof(text)));
    uptimeStart();
    if (options(argc, argv) != 0) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s invalid option given [%s:%d] ", progname, fileName, 171);
        return 1;
    }
    slogf(SLOG_TRACE, TRACE_INFO, "%s params:  base:0x%08X size:0x%08X sec_size:0x%08X data_width:0x%08X", progname,
          flashBaseAddr, flashSize, sectorSize, dataWidth);
    signal(SIGHUP, exitHandler);
    signal(SIGINT, exitHandler);
    signal(SIGQUIT, exitHandler);
    signal(SIGKILL, exitHandler);
    signal(SIGTERM, exitHandler);
    dpp = dispatch_create();
    if (dpp == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s: unable to allocate dispatch handle [%s:%d] ", progname, fileName, 189);
        return 1;
    }
    memset(&attr, 0, sizeof(attr));
    attr.nparts_max = 1;
    attr.msg_max_size = 4;
    iofunc_func_init(_RESMGR_CONNECT_NFUNCS, &connectFuncs, _RESMGR_IO_NFUNCS, &ioFuncs);
    ioFuncs.devctl = ioDevctl;
    iofunc_attr_init(&ioAttr.attr, S_IFCHR | 0666, NULL, NULL);
    ioAttr.attr.nbytes = 1;
    if (resmgr_attach(dpp, &attr, "/dev/adjmanager", _FTYPE_ANY, 0, &connectFuncs, &ioFuncs, &ioAttr.attr) == -1) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s Unable to attach name [%s:%d] ", progname, fileName, 214);
        return 1;
    }
    ms = uptimeMs();
    slogf(SLOG_TRACE, TRACE_INFO, "%s mounted ( %llu ms) ", progname, ms);
    ctp = dispatch_context_alloc(dpp);
    if (cacheEnabled == 1 && adjustCacheRead(0) != 0) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s: error: start of dev-adjmanager canceled [%s:%d] ", progname,
              fileName, 234);
        return 1;
    }
    ms = uptimeMs();
    slogf(SLOG_TRACE, TRACE_INFO, "%s ready ( %llu ms) ", progname, ms);
    while (1) {
        if ((ctp = dispatch_block(ctp)) == NULL) {
            slogf(SLOG_ERROR, TRACE_ERROR, "%s: dispatch_block_err [%s:%d] ", progname, fileName, 255);
            return 1;
        }
        dispatch_handler(ctp);
    }
}

typedef struct {
    unsigned accessMode;
    int error;
} adj_start_t;

typedef struct {
    unsigned startaddr;
    unsigned length;
    unsigned accessMode;
    unsigned reserved;
    int error;
} adj_restore_t;

typedef struct {
    char info[128];
    unsigned accessMode;
    int error;
} adj_packet_info_t;

typedef struct {
    char filename[128];
    unsigned param;
    unsigned accessMode;
    int error;
} adj_file_t;

#define DCMD_ADJ_SET_START      __DIOTF(_DCMD_MISC, 1, adj_start_t)
#define DCMD_ADJ_GET_INFO       __DIOTF(_DCMD_MISC, 1, adj_info_t)
#define DCMD_ADJ_RESTORE        __DIOTF(_DCMD_MISC, 1, adj_restore_t)
#define DCMD_ADJ_GET_PACKET     __DIOTF(_DCMD_MISC, 1, adj_packet_info_t)
#define DCMD_ADJ_GET_FILE       __DIOTF(_DCMD_MISC, 1, adj_file_t)
#define DCMD_ADJ_RESTORE_FILE   __DIOTF(_DCMD_MISC, 2, adj_file_t)

static int devAdjRestore(adj_restore_t *info)
{
    unsigned startaddr, length;
    int err;

    if (info == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s input parameter info given as null pointer [%s:%d] ", progname,
              fileName, 604);
        return -1;
    }
    setAccessMode(&accessMode, info->accessMode);
    startaddr = info->startaddr;
    length = info->length;
    if (verbose > 0)
        printf("** DevAdj_Restore: inputs: \n");
    if (verbose > 0)
        printf("                   info->startaddr: 0x%08X \n", info->startaddr);
    if (verbose > 0)
        printf("                   info->length:    0x%08X \n", info->length);
    err = bcRestoreAdjustData((unsigned char *)startaddr, length, 0);
    if (err != 0) {
        if (flashError != 0) {
            info->error = flashError;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s flashio_err in DevAdj_Restore [%s:%d] ", progname, fileName, 631);
        } else {
            info->error = err;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s DevAdj_Restore failed [%s:%d] ", progname, fileName, 638);
            return -1;
        }
    }
    if (cacheEnabled == 1) {
        slogf(SLOG_TRACE, TRACE_DEBUG, "%s: update adj data in cache ", progname);
        if (adjustCacheRead(1) != 0) {
            slogf(SLOG_ERROR, TRACE_ERROR, "%s: error: no adjdata found to cache [%s:%d] ", progname, fileName, 655);
            return -1;
        }
    } else {
        slogf(SLOG_TRACE, TRACE_DEBUG, "%s: adjust cache is switched off [%s:%d] ", progname, fileName, 663);
    }
    return 0;
}

static int devAdjRestoreFile(adj_file_t *info)
{
    unsigned length, total;
    unsigned char *buf;
    FILE *fp;
    size_t n;
    int err;

    if (info == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s input parameter info given as null pointer [%s:%d] ", progname,
              fileName, 708);
        return -1;
    }
    info->error = 0;
    length = info->param;
    if (verbose > 0)
        printf("** DevAdj_Restore_File inputs: \n");
    if (verbose > 0)
        printf("            info->filename: %s \n", info->filename);
    if (verbose > 0)
        printf("            info->length:    0x%08X \n", info->param);
    setAccessMode(&accessMode, info->accessMode);
    buf = malloc(length);
    if (buf == NULL) {
        info->error = 4;
        slogf(SLOG_ERROR, TRACE_ERROR, "%s DevAdj_RestoreFile: malloc err [%s:%d] ", progname, fileName, 732);
        return -1;
    }
    if (verbose > 0)
        printf("** DevAdj_GetFile: Open file %s\n", info->filename);
    fp = fopen(info->filename, "r");
    if (fp == NULL) {
        info->error = 3;
        slogf(SLOG_ERROR, TRACE_ERROR, "%s error open... [%s:%d] ", progname, fileName, 745);
        free(buf);
        return -1;
    }
    if (fseek(fp, 0, SEEK_SET) != 0) {
        info->error = 3;
        slogf(SLOG_ERROR, TRACE_ERROR, "%s error fseek... [%s:%d] ", progname, fileName, 754);
        free(buf);
        return -1;
    }
    if (fseek(fp, 0, SEEK_CUR) != 0) {
        info->error = 3;
        slogf(SLOG_ERROR, TRACE_ERROR, "%s error fseek... [%s:%d] ", progname, fileName, 763);
        free(buf);
        return -1;
    }
    total = 0;
    while (!feof(fp) && total < length) {
        n = fread(buf + total, 1, length - total, fp);
        if (ferror(fp)) {
            perror("error reading given file with new adjust data");
            free(buf);
            return -1;
        }
        total += n;
    }
    if (fclose(fp) != 0) {
        info->error = 3;
        slogf(SLOG_ERROR, TRACE_ERROR, "%s error fclose... [%s:%d] ", progname, fileName, 785);
        free(buf);
        return -1;
    }
    if (total < length) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s error: adj data file too short... [%s:%d] ", progname, fileName, 793);
        free(buf);
        return -1;
    }
    err = bcRestoreAdjustData(buf, length, 1);
    info->error = err;
    if (err != 0) {
        if (flashError != 0) {
            info->error = flashError;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s flashio_err in DevAdj_Restore [%s:%d] ", progname, fileName, 814);
        } else {
            info->error = err;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s DevAdj_Restore failed [%s:%d] ", progname, fileName, 821);
            free(buf);
            return -1;
        }
    }
    if (cacheEnabled == 1) {
        slogf(SLOG_TRACE, TRACE_DEBUG, "%s: update adj data in cache ", progname);
        if (adjustCacheRead(1) != 0) {
            slogf(SLOG_ERROR, TRACE_ERROR, "%s: error: no adjdata found to cache [%s:%d] ", progname, fileName, 839);
            free(buf);
            return -1;
        }
    } else {
        slogf(SLOG_TRACE, TRACE_DEBUG, "%s: adjust cache is switched off [%s:%d] ", progname, fileName, 848);
    }
    free(buf);
    return 0;
}

static int devAdjGetFile(adj_file_t *info)
{
    unsigned flags, start, length, hdrAddr, origFlags, newFlags;
    void *buf;
    FILE *fp;

    if (info == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s input parameter info given as null pointer [%s:%d] ", progname,
              fileName, 891);
        return -1;
    }
    setAccessMode(&accessMode, info->accessMode);
    if (cacheEnabled == 1) {
        slogf(SLOG_TRACE, TRACE_DEBUG, "%s create file from cached adjust data [%s:%d] ", progname, fileName, 911);
        hdrAddr = cachedInfo.start - 12;
        length = cachedInfo.length;
        if (cachedInfo.error != 0) {
            info->error = 2;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s no adjust data available in cache [%s:%d] ", progname, fileName, 921);
            return -1;
        }
        flags = 0;
        info->error = 0;
        flags = readLong(cache);
        if (verbose > 0)
            printf("** DevAdj_GetFile: flags read from actual block 0x%08X\n", flags);
        if (info->param != 1 && (flags & 0x01000000) != 0x01000000) {
            info->error = 1;
            slogf(SLOG_ERROR, TRACE_NOTICE,
                  "%s DevAdj_GetFile: adj data were already copied to file before [%s:%d] ", progname, fileName, 940);
            return -1;
        }
        if (verbose > 0)
            printf("** DevAdj_GetFile: Open file %s\n", info->filename);
        fp = fopen(info->filename, "wb+");
        if (fp == NULL) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s error fopen... [%s:%d] ", progname, fileName, 957);
            return -1;
        }
        if (fseek(fp, 0, SEEK_SET) != 0) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s error fseek... [%s:%d] ", progname, fileName, 965);
            return -1;
        }
        if (fseek(fp, 0, SEEK_CUR) != 0) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s error fseek... [%s:%d] ", progname, fileName, 973);
            return -1;
        }
        if (fwrite((char *)cache + 12, 1, length, fp) != length) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s error fwrite... [%s:%d] ", progname, fileName, 980);
            return -1;
        }
        if (fclose(fp) != 0) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s error fclose... [%s:%d] ", progname, fileName, 987);
            return -1;
        }
        origFlags = flags;
        flags &= 0xfeffffff;
        if (verbose > 0)
            printf("** DevAdj_GetFile: actual AdjDataFlags        0x%08X\n", origFlags);
        if (origFlags != flags) {
            newFlags = flags;
            if (verbose > 0)
                printf("** DevAdj_GetFile: AdjDataFlags after change  0x%08X\n", newFlags);
            flags = readLong(&flags);
            slogf(SLOG_TRACE, TRACE_DEBUG, "%s write back adj_flags [%s:%d] ", progname, fileName, 1005);
            if (flashRawIo(0, FLASH_WRITE, hdrAddr, 4, (unsigned)&flags) != 0) {
                info->error = 3;
                slogf(SLOG_ERROR, TRACE_ERROR, "%s err wr adj hdr flags to flash [%s:%d] ", progname, fileName, 1013);
                return -1;
            }
            writeLong(cache, newFlags);
        }
        return 0;
    } else {
        flags = 0;
        info->error = 0;
        if (bcGetAdjustInfo(&start, &length) != 0) {
            if (flashError != 0) {
                info->error = flashError;
                slogf(SLOG_ERROR, TRACE_ERROR, "%s flashio_err in DevAdj_GetFile [%s:%d] ", progname, fileName, 1037);
                return -1;
            } else {
                info->error = 2;
                slogf(SLOG_ERROR, TRACE_ERROR, "%s DevAdj_GetFile: no valid adj data found [%s:%d] ", progname,
                      fileName, 1043);
                return -1;
            }
        }
        hdrAddr = start - 12;
        if (flashRawIo(0, FLASH_READ, hdrAddr, 4, (unsigned)&flags) != 0) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s flashrd_err in DevAdj_GetFile [%s:%d] ", progname, fileName, 1058);
            return -1;
        }
        flags = readLong(&flags);
        if (verbose > 0)
            printf("** DevAdj_GetFile: flags read from actual block 0x%08X\n", flags);
        if (info->param != 1 && (flags & 0x01000000) != 0x01000000) {
            info->error = 1;
            if (verbose > 0)
                printf("** DevAdj_GetFile: adj data were already copied to ffs before \n");
            return 0;
        }
        buf = malloc(length);
        if (buf == NULL) {
            info->error = 4;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s DevAdj_GetFile malloc err [%s:%d] ", progname, fileName, 1085);
            return -1;
        }
        if (flashRawIo(0, FLASH_READ, start, length, (unsigned)buf) != 0) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s DevAdj_GetFile flashrd_err [%s:%d] ", progname, fileName, 1093);
            return -1;
        }
        if (verbose > 0)
            printf("** DevAdj_GetFile: Open file %s\n", info->filename);
        fp = fopen(info->filename, "wb+");
        if (fp == NULL) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s error fopen... [%s:%d] ", progname, fileName, 1108);
            return -1;
        }
        if (fseek(fp, 0, SEEK_SET) != 0) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s error fseek... [%s:%d] ", progname, fileName, 1116);
            return -1;
        }
        if (fseek(fp, 0, SEEK_CUR) != 0) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s error fseek... [%s:%d] ", progname, fileName, 1124);
            return -1;
        }
        if (fwrite(buf, 1, length, fp) != length) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s error fwrite... [%s:%d] ", progname, fileName, 1131);
            free(buf);
            return -1;
        }
        free(buf);
        if (fclose(fp) != 0) {
            info->error = 3;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s error fclose... [%s:%d] ", progname, fileName, 1141);
            return -1;
        }
        if ((flags & 0x01000000) != 0x01000000) {
            if (verbose > 0)
                printf("** DevAdj_GetFile: transfer mode forced was called \n");
            if (verbose > 0)
                printf("                   adjust data copied successful\n");
        } else {
            origFlags = flags;
            if (verbose > 0)
                printf("** DevAdj_GetFile: actual AdjDataFlags        0x%08X\n", flags);
            flags &= 0xfeffffff;
            if (origFlags != flags) {
                if (verbose > 0)
                    printf("** DevAdj_GetFile: AdjDataFlags after change  0x%08X\n", flags);
                flags = readLong(&flags);
                if (flashRawIo(0, FLASH_WRITE, hdrAddr, 4, (unsigned)&flags) != 0) {
                    info->error = 3;
                    slogf(SLOG_ERROR, TRACE_ERROR, "%s err wr adj hdr flags to flash [%s:%d] ", progname, fileName,
                          1175);
                    return -1;
                }
            }
        }
        return 0;
    }
}

static int devAdjSetStart(adj_start_t *info)
{
    if (info == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s input parameter info given as null pointer [%s:%d] ", progname,
              fileName, 1206);
        return -1;
    }
    setAccessMode(&accessMode, info->accessMode);
    if (verbose > 0)
        printf("** DevAdj_bcSetStart: executing bcSetStart\n");
    info->error = bcSetStart();
    if (info->error != 0) {
        if (flashError != 0) {
            info->error = flashError;
            slogf(SLOG_ERROR, TRACE_ERROR, "%s flashio_err in DevAdj_bcSetStart [%s:%d] ", progname, fileName, 1228);
        } else {
            slogf(SLOG_ERROR, TRACE_ERROR, "%s change of pattern failed in DevAdj_bcSetStart [%s:%d] ", progname,
                  fileName, 1233);
        }
        return -1;
    }
    return 0;
}

static int devAdjGetPacketInfo(adj_packet_info_t *info)
{
    if (info == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s input parameter info given as null pointer [%s:%d] ", progname,
              fileName, 1266);
        return -1;
    }
    setAccessMode(&accessMode, info->accessMode);
    info->error = 0;
    if (verbose > 0)
        printf("** DevAdj_GetPacketInfo: executing bcGetPacketInfo\n");
    if (bcGetBiosPacketInfo(info->info) != 0) {
        printf(" error in bcGetBiosPacketInfo [%s:%d]", fileName, 1283);
        if (flashError != 0) {
            info->error = flashError;
            slogf(SLOG_ERROR, 2, "%s: flashio_err in DevAdj_GetPacketInfo", progname);
            fprintf(stderr, "** DevAdj_bcGetPacketInfo: error with flash_io function \n");
        } else {
            info->error = 5;
            slogf(SLOG_ERROR, 2, "%s: no PacketInfo found in DevAdj_GetPacketInfo", progname);
            fprintf(stderr, "** DevAdj_bcGetPacketInfo: no valid BiosPacketInfo found\n");
        }
        return -1;
    }
    fprintf(stderr, "** DevAdj_GetPacketInfo:\n");
    fprintf(stderr, "      BiosPacketInfo: %s \n", info->info);
    return 0;
}

int ioDevctl(resmgr_context_t *ctp, io_devctl_t *msg, RESMGR_OCB_T *ocb)
{
    int status, nbytes;
    void *data;

    if (msg == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s input parameter msg given as null pointer [%s:%d] ", progname,
              fileName, 289);
        return 1;
    }
    if (ctp == NULL) {
        slogf(SLOG_ERROR, TRACE_ERROR, "%s input parameter ctp given as null pointer [%s:%d] ", progname,
              fileName, 295);
        return 1;
    }
    if ((status = iofunc_devctl_default(ctp, msg, ocb)) != _RESMGR_DEFAULT)
        return status;
    nbytes = 0;
    status = 0;
    data = _DEVCTL_DATA(msg->i);
    switch (msg->i.dcmd) {
    case DCMD_ADJ_GET_INFO:
        devAdjGetInfo(data, 1);
        nbytes = sizeof(adj_info_t);
        break;
    case DCMD_ADJ_RESTORE:
        devAdjRestore(data);
        nbytes = sizeof(adj_restore_t);
        break;
    case DCMD_ADJ_GET_FILE:
        devAdjGetFile(data);
        nbytes = sizeof(adj_file_t);
        break;
    case DCMD_ADJ_RESTORE_FILE:
        devAdjRestoreFile(data);
        nbytes = sizeof(adj_file_t);
        break;
    case DCMD_ADJ_SET_START:
        devAdjSetStart(data);
        nbytes = sizeof(adj_start_t);
        break;
    case DCMD_ADJ_GET_PACKET:
        devAdjGetPacketInfo(data);
        nbytes = sizeof(adj_packet_info_t);
        break;
    default:
        return ENOSYS;
    }
    memset(&msg->o, 0, sizeof(msg->o));
    msg->o.ret_val = status;
    msg->o.nbytes = nbytes;
    SETIOV(ctp->iov, &msg->o, sizeof(msg->o) + nbytes);
    return _RESMGR_NPARTS(1);
}
