#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include <sys/slog.h>

#include "hblog.h"
#include "videoctrl.h"

const char versionInfo[256] = "NAME=dev-videoctrl\0"
                              "DATE=2008/04/08_08-14-14_UTC\0"
                              "HOST=OEVSN224\0"
                              "USER=HSaier\0"
                              "PLABEL=PL_qnx_dev-videoctrl_08152A\0"
                              "QNX_VERSION=632\0"
                              "QNX_LABEL=RL_qnx_os_632_PSP3_08134A\0"
                              "GCC_VERSION=3.4.4\0"
                              "CPU=sh";

void logDebug(const char *fmt, ...)
{
    va_list ap;

    if (config.verbose > 0) {
        va_start(ap, fmt);
        hb_vslogf(HB_SLOG_CODE(0), _SLOG_INFO, fmt, ap);
        va_end(ap);
    }
}

void logError(const char *fmt, ...)
{
    va_list ap;

    va_start(ap, fmt);
    hb_vslogf(HB_SLOG_CODE(0), _SLOG_ERROR, fmt, ap);
    va_end(ap);
}

void terminate(int code)
{
    hb_process_terminated();
    exit(code);
}

void signalHandler(int number)
{
    hb_slogf(HB_SLOG_CODE(8), _SLOG_INFO, "Got Signal (%d)", number);
    terminate(0);
}

const char *getVersionInfo(const char *key)
{
    const char *entry;
    int length;

    if (key != NULL) {
        length = strlen(key);
        for (entry = versionInfo; entry < versionInfo + sizeof(versionInfo) && *entry != '\0';
             entry += strlen(entry) + 1) {
            if (strncmp(entry, key, length) == 0 && entry[length] == '=')
                return entry + length + 1;
        }
    }
    return "?";
}
