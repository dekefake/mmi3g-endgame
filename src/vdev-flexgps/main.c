#define THREAD_POOL_PARAM_T dispatch_context_t

#include <errno.h>
#include <fcntl.h>
#include <pthread.h>
#include <signal.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/dispatch.h>
#include <sys/iofunc.h>
#include <sys/neutrino.h>
#include <sys/slog.h>
#include <sys/trace.h>
#include "flexgps.h"
#include "flexgps_resmgr.h"
#include "hblog.h"

const char _QNX_info[256] =
    "NAME=vdev-flexgps\0"
    "DATE=2010/07/02_08-41-27_UTC\0"
    "HOST=OEHHOBRUEGGMANN\0"
    "USER=OBrueggmann\0"
    "PLABEL=PL_qnx_vdev-flexgps_10265A\0"
    "QNX_LABEL=RL_qnx_632_PSP3_09452A\0"
    "QNX_VERSION=632\0"
    "GCC_VERSION=3.4.4";

extern iofunc_funcs_t FlexGPS_OcbFuncs;

static char *FlexGPS_DevNames[] = { "/dev/flexgps", "/dev/flexgps_update" };
iofunc_mount_t FlexGPS_Mount = { 0, 0, 0, 0, &FlexGPS_OcbFuncs };
iofunc_funcs_t FlexGPS_OcbFuncs = { _IOFUNC_NFUNCS, flexgps_ocb_calloc, flexgps_ocb_free };

char *FlexGPS_ConfigFile = NULL;
int FlexGPS_AttachId = 0;
static resmgr_connect_funcs_t FlexGPS_ConnectFuncs = { 0 };
static resmgr_io_funcs_t FlexGPS_IoFuncs = { 0 };

int DbgLvl;
int FlexGPS_DbgFd;
char *SioDevName;
char *DbgDevice;
char *CfgFile;
iofunc_attr_t IoAttr[2];

unsigned char hb_slog_level = _SLOG_INFO;

void hb_slogi(int code, int severity, int nargs, ...)
{
    int ret = 0;
    va_list ap;

    if (severity <= hb_slog_level) {
        va_start(ap, nargs);
        ret = slogi(code, severity, nargs, ap);
        if (ret == -1)
            perror("Fatal: Could not write slog event");
    }
    return;
}

void hb_slogb(int code, int severity, void *data, int size)
{
    int ret = 0;

    if (severity <= hb_slog_level) {
        ret = slogb(code, severity, data, size);
        if (ret == -1)
            perror("Fatal: Could not write slog event");
    }
    return;
}

void hb_slogf(int code, int severity, const char *fmt, ...)
{
    int ret = 0;
    va_list ap;
    char *buf;
    int prefixlen;

    prefixlen = strlen(__progname);
    if (severity <= hb_slog_level) {
        if ((buf = malloc(prefixlen + strlen(fmt) + 3)) != NULL) {
            strcpy(buf, __progname);
            buf[prefixlen] = ':';
            buf[prefixlen + 1] = ' ';
            strcpy(&buf[prefixlen + 2], fmt);
            va_start(ap, fmt);
            ret = vslogf(code, severity, buf, ap);
            free(buf);
            if (ret == -1)
                perror("Fatal: Could not write slog event");
        }
    }
    return;
}

void hb_vslogf(int code, int severity, const char *fmt, va_list ap)
{
    int ret = 0;
    char *buf;
    int prefixlen;

    prefixlen = strlen(__progname);
    if (severity <= hb_slog_level) {
        if ((buf = malloc(prefixlen + strlen(fmt) + 3)) != NULL) {
            strcpy(buf, __progname);
            buf[prefixlen] = ':';
            buf[prefixlen + 1] = ' ';
            strcpy(&buf[prefixlen + 2], fmt);
            ret = vslogf(code, severity, buf, ap);
            free(buf);
            if (ret == -1)
                perror("Fatal: Could not write slog event");
        }
    }
    return;
}

void hb_error(const char *fmt, ...)
{
    va_list ap;

    va_start(ap, fmt);
    hb_vslogf(HB_SLOG_CODE(0), _SLOG_ERROR, fmt, ap);
    return;
}

void hb_warning(const char *fmt, ...)
{
    va_list ap;

    va_start(ap, fmt);
    hb_vslogf(HB_SLOG_CODE(0), _SLOG_WARNING, fmt, ap);
    return;
}

void hb_info(const char *fmt, ...)
{
    va_list ap;

    va_start(ap, fmt);
    hb_vslogf(HB_SLOG_CODE(0), _SLOG_INFO, fmt, ap);
    return;
}

void hb_process_started(void)
{
    hb_slogf(HB_SLOG_CODE(1), _SLOG_INFO, "process started PID=0x%08X", getpid());
    return;
}

void hb_process_terminated(void)
{
    hb_slogf(HB_SLOG_CODE(2), _SLOG_INFO, "process terminated PID=0x%08X", getpid());
    return;
}

const char *hb_version(void)
{
    return "V8.16a";
}

void hb_exit(int status)
{
    hb_process_terminated();
    exit(status);
}

void hb_signal_handler(int sig)
{
    hb_slogf(HB_SLOG_CODE(8), _SLOG_INFO, "Got Signal (%d)", sig);
    hb_process_terminated();
    exit(0);
}

static char *FlexGPS_DevPath = "/dev/flexgps";
static int signals[] = { SIGTERM, SIGINT, SIGHUP, SIGALRM, SIGQUIT, SIGABRT, 0 };

int ldc(const char *name)
{
    FILE *f;
    int ret;
    int n;
    long size;
    char *buf = NULL;

    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "ldc: attempting to open %s\n", name);
    f = fopen(FlexGPS_ConfigFile, "rb");
    if (f == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "ldc: could not open %sn\n", name);
        ret = -1;
    } else {
        ret = fseek(f, 0, SEEK_END);
        if (ret != 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "ldc: could not seek to end of %s\n", name);
        } else {
            size = ftell(f);
            if (size == -1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "ldc: could not get file size.\n", name);
                ret = -1;
            } else {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "ldc: will load %d bytes from file %s.\n", size, name);
            }
            fseek(f, 0, SEEK_SET);
            if (ret == 0) {
                buf = calloc(size + 1, 1);
                if (buf == NULL) {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "ldc: could not allocate %d byte for config buffer.\n", size);
                    ret = -1;
                } else {
                    n = fread(buf, 1, size, f);
                    if (n != size) {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                                  "ldc: could not read dynamic configuration from %s, errno %d, ret %d\n", name,
                                  errno, n);
                        ret = -1;
                    } else {
                        ret = FlexGPS_SetConfigBuffer(buf, size);
                    }
                    if (ret != 0) {
                        if (buf != NULL)
                            free(buf);
                    }
                }
            }
        }
        if (f != NULL)
            fclose(f);
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "ldc: completed dynamic configuration with status %d\n", ret);
    return ret;
}

static const char *hb_get_info(const char *key)
{
    size_t len;
    const char *p;
    const char *end;

    if (key != NULL) {
        len = strlen(key);
        p = _QNX_info;
        end = p + sizeof(_QNX_info);
        while (p < end && *p) {
            if (!strncmp(p, key, len) && p[len] == '=')
                return p + len + 1;
            p += strlen(p) + 1;
        }
    }
    return "?";
}

int main(int argc, char *argv[])
{
    thread_pool_attr_t pool_attr;
    resmgr_attr_t resmgr_attr;
    pthread_attr_t attr;
    int dbgLvl;
    dispatch_t *dpp;
    FILE *cfg;
    char **names;
    dispatch_context_t *ctp;
    thread_pool_t *tpp;
    const char **v;
    int i;
    int id;
    int fd;

    hb_process_started();
    hb_info("Label: %s QNX: %s built: %s Version: %s", hb_get_info("PLABEL"), hb_get_info("QNX_LABEL"),
            hb_get_info("DATE"), hb_version());
    cfg = NULL;
    for (i = 0; signals[i]; i++) {
        if (signal(signals[i], hb_signal_handler) == SIG_ERR)
            hb_error(" Could not attach signal %d (entry %d) errno %d <%s>", signals[i], i, errno, strerror(errno));
    }
    if ((SioDevName = calloc(128, 1)) == NULL) {
        hb_error("Cannot allocate memory for GPS sio devicename");
        hb_exit(1);
    }
    if ((DbgDevice = malloc(128)) == NULL) {
        hb_error("Cannot allocate memory for debug channel devicename");
        hb_exit(1);
    }
    if ((CfgFile = calloc(128, 1)) == NULL) {
        hb_error("Cannot allocate memory for gps config file devicename");
        hb_exit(1);
    }
    if ((FlexGPS_ConfigFile = calloc(128, 1)) == NULL) {
        hb_error("Cannot allocate memory for gps dynamic config file devicename");
        hb_exit(1);
    }
    if (FlexGPS_ParseOptions(argc, argv) != 0) {
        hb_error("Error in command line options");
        hb_exit(1);
    }
    if (*CfgFile == 0) {
        hb_error("No GPS config file specified");
    } else {
        TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 0, "vdev-flexgps open GPS config file");
        cfg = fopen(CfgFile, "rb");
        if (cfg != NULL) {
            hb_error("vdev-flexgps GPS config file %s opened handel = %d ", CfgFile, cfg);
            TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 0, "vdev-flexgps GPS config file opened");
        } else {
            hb_error("Cannot open gps configuration file <%s> reason <%s>", CfgFile, strerror(errno));
            hb_exit(1);
        }
    }
    if (DbgLvlInfo + 3 < DbgLvl)
        DbgLvl = DbgLvlInfo + 3;
    DbgLvl = DbgLvlInfo - DbgLvl + 3;
    if (access(FlexGPS_DevPath, F_OK) == 0) {
        hb_error(" unable to start Gps driver - drivers pathname %s still exist", FlexGPS_DevPath);
        printf("vdev-flexpgs: unable to start Gps driver - drivers pathname %s still exist\n", FlexGPS_DevPath);
        hb_exit(1);
    }
    if ((FlexGPS_DbgFd = open(DbgDevice, O_RDWR, 0)) == -1) {
        FlexGPS_DbgFd = stdout->_Handle;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "$ERR open debug device %s errno (%d)", DbgDevice, errno);
        hb_error("ERROR open specified debug device %s - DEBUG MESSAGES WERE DISABLED", DbgDevice);
        dbgLvl = DbgLvl;
        DbgLvl = DbgLvlInfo + 99;
        if (pthread_attr_init(&attr) != 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS $ERR on pthread_attr_init attr_Connect_Debug_Device errno=- %d - %s\n", errno,
                      strerror(errno));
            return 1;
        }
        if (pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED) != 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS $ERR on pthread_attr_setdetachstate attr_Connect_Debug_Device errno=- %d - %s\n",
                      errno, strerror(errno));
            return 1;
        }
        if (pthread_create(NULL, &attr, reopenDebugDevice, &dbgLvl) != 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "vdev-flexpgs: $ERR on pthread_create - %d - %s\n", errno,
                      strerror(errno));
            return 1;
        }
    } else {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "\nFlexGPS opened debug device '%s' as %d\n", DbgDevice, FlexGPS_DbgFd);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Debuglevel verbose %d (default is %d)\n", DbgLvl, 1);
    }
    if (strcmp(DbgDevice, "/dev/null") == 0) {
        DbgLvl = DbgLvlInfo + 99;
        hb_info("No debug channel specified - DEBUG MESSAGES WERE DISABLED");
    } else {
        printf("Debug filehandle = %X\n", FlexGPS_DbgFd);
        printf("For further debug messages have a look at multicore output consoles '%s'\n", DbgDevice);
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Debuglevel LVL_ERR\n");
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 2, "Debuglevel LVL_ERR_LOW\n");
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 2, "Debuglevel LVL_WARN\n");
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Debuglevel LVL_WARN_LOW\n");
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Debuglevel LVL_INFO_HIGH\n");
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Debuglevel LVL_INFO\n");
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "Debuglevel LVL_INFO_LOW\n");
    v = (const char **)FlexGPS_getVersionInfo();
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS_Drv Version = ");
    if (v != NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s  FlexGPS built @ %s, %s\n", v[0], v[1], v[2]);
        hb_info("%s  FlexGPS built @ %s, %s", v[0], v[1], v[2]);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "  Additional: \n");
        for (i = 3; i < 11; i += 2) {
            if (v[i] != NULL && v[i + 1] != NULL) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s %s\n", v[i], v[i + 1]);
                hb_info("Driver uses %s %s", v[i], v[i + 1]);
            }
        }
        for (; v[i] != NULL; i++)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s\n", v[i]);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, " |Ende\n");
    } else {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "$E unbekannt (errno = %d, Strings = %p)", errno, v);
        hb_info("$E unbekannt (errno = %d, Strings = %p)", errno, NULL);
    }
    if (*FlexGPS_ConfigFile != 0 && ldc(FlexGPS_ConfigFile) != 0)
        hb_error("Dynamic configuration specified but couldn't be loaded; proceeding anyway.\n");
    fd = gpsSioOpen(SioDevName);
    if (fd == -1 || fd == 0) {
        hb_error(" Error Unable to open Gps serial port %s", SioDevName);
        hb_exit(1);
    }
    if (gpsDevCreate(fd, FlexGPS_DbgFd) != 0) {
        hb_error(" Error unable to configure Gps serail port");
        hb_exit(1);
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "vdev-flexpgs: Gps sio configured - OK\n");
    if (initFlexGPS(fd, GPS_SetGPSBootMode, GPS_ResetPinActivate, FlexGPS_Settings.resetMode, cfg) != 0) {
        hb_error("Error on initFlexGPS - %d - %s", errno, strerror(errno));
        hb_exit(1);
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "vdev-flexpgs: initFlexGPS - OK\n");
    if ((dpp = dispatch_create()) == NULL) {
        hb_error(" Error unable to allocate dispatch handle");
        hb_process_terminated();
        return 1;
    }
    memset(&resmgr_attr, 0, sizeof(resmgr_attr));
    resmgr_attr.nparts_max = 3;
    resmgr_attr.msg_max_size = 512;
    iofunc_func_init(_RESMGR_CONNECT_NFUNCS, &FlexGPS_ConnectFuncs, _RESMGR_IO_NFUNCS, &FlexGPS_IoFuncs);
    FlexGPS_ConnectFuncs.open = flexgps_io_open;
    FlexGPS_IoFuncs.devctl = flexgps_io_devctl;
    FlexGPS_IoFuncs.close_ocb = flexgps_io_close_ocb;
    FlexGPS_IoFuncs.read = io_read;
    FlexGPS_IoFuncs.write = flexgps_io_write;
    for (i = 0, names = FlexGPS_DevNames; i < 2; i++, names++) {
        iofunc_attr_init(&IoAttr[i], S_IFCHR | 0666, NULL, NULL);
        id = resmgr_attach(dpp, &resmgr_attr, *names, _FTYPE_ANY, 0, &FlexGPS_ConnectFuncs, &FlexGPS_IoFuncs,
                           &IoAttr[i]);
    }
    if (id == -1) {
        hb_error(" Error unable to attach device name");
        hb_process_terminated();
        return 1;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "vdev-flexpgs: Attached device Path =%s\n", FlexGPS_DevPath);
    memset(&pool_attr, 0, sizeof(pool_attr));
    pool_attr.handle = dpp;
    pool_attr.context_alloc = dispatch_context_alloc;
    pool_attr.block_func = dispatch_block;
    pool_attr.unblock_func = dispatch_unblock;
    pool_attr.handler_func = dispatch_handler;
    pool_attr.context_free = dispatch_context_free;
    pool_attr.lo_water = 1;
    pool_attr.hi_water = 6;
    pool_attr.increment = 1;
    pool_attr.maximum = 50;
    if ((tpp = thread_pool_create(&pool_attr, POOL_FLAG_EXIT_SELF)) == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s: Unable to initialize thread pool.", argv[0]);
        return 1;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "initialize thread pool - OK");
    tpp->flags &= ~POOL_FLAG_EXIT_SELF;
    if (thread_pool_start(tpp) == -1) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s: thread_pool_start: ", argv[0]);
        return 1;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "threas pool start - OK");
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "vdev-flexpgs: now running...\n");
    FlexGPS_setTimestampCallback(TimeAccess_GetTime10ms);
    TimeAccess_Info(FlexGPS_DbgFd, "FlexGPS main()");
    free(SioDevName);
    free(DbgDevice);
    free(CfgFile);
    ctp = dispatch_context_alloc(dpp);
    for (;;) {
        if ((ctp = dispatch_block(ctp)) == NULL)
            hb_error("dispatch_block failed: %s", strerror(errno));
        if (dispatch_handler(ctp) != 0) {
            hb_error("dispatch_handler: %s ", strerror(errno));
            break;
        }
    }
    hb_process_terminated();
    return 0;
}
