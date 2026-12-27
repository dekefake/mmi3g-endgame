#include <stdio.h>
#include <string.h>
#include "version.h"

const char versionInfo[256] =
    "NAME=dev-adjmanager\0"
    "DATE=2008/04/29_12-08-24_UTC\0"
    "HOST=OEKAP727\0"
    "USER=WDoczkal\0"
    "PLABEL=PL_qnx_dev-adjmanager_08182A\0"
    "QNX_VERSION=632\0"
    "QNX_LABEL=RL_qnx_os_632_PSP3_08154A\0"
    "GCC_VERSION=3.4.4\0"
    "CPU=sh";

const char *versionGet(const char *key)
{
    const char *p;
    size_t len;

    if (key == NULL)
        return NULL;
    len = strlen(key);
    p = versionInfo;
    while (p < versionInfo + sizeof(versionInfo) && *p != 0) {
        if (strncmp(p, key, len) == 0 && p[len] == '=')
            return p + len + 1;
        p += strlen(p) + 1;
    }
    return NULL;
}

char *versionString(char *buf, size_t size)
{
    const char *label = versionGet("PLABEL");
    const char *date = versionGet("DATE");
    const char *user = versionGet("USER");
    const char *host = versionGet("HOST");

    if (label != NULL)
        snprintf(buf, size, "%s, built %s", label, date != NULL ? date : "?");
    else
        snprintf(buf, size, "[DATE=%s USER=%s HOST=%s]", date != NULL ? date : "(null)",
                 user != NULL ? user : "(null)", host != NULL ? host : "(null)");
    return buf;
}
